#!/usr/bin/env python3
"""Read *consecutive source frames* from a user-owned video, extract a chosen range.

Usage:
  python tools/frame_inspector.py "2026-10-30 18-27-58.mp4" --start 28 --end 34 --stride 1 --crop 690,320,580,480
  python tools/frame_inspector.py recording.mp4 --start 142 --end 144 --stride 3
No execution of application code; this is image processing only.
"""
import argparse,cv2,csv
from pathlib import Path
from PIL import Image,ImageDraw,ImageFont

def main():
 p=argparse.ArgumentParser();p.add_argument('video');p.add_argument('--start',type=float,default=0.);p.add_argument('--end',type=float,required=True);p.add_argument('--stride',type=int,default=1,help='Save every Nth decoded frame; 1 saves every frame');p.add_argument('--crop',type=str,help='x,y,w,h in original recorded pixels');p.add_argument('--out',type=Path,default=Path('frame_inspection'));p.add_argument('--width',type=int,default=600);p.add_argument('--max-frames',type=int,default=4000);a=p.parse_args()
 cap=cv2.VideoCapture(a.video)
 if not cap.isOpened():raise SystemExit('Unable to open video')
 fps=cap.get(cv2.CAP_PROP_FPS);n=int(cap.get(cv2.CAP_PROP_FRAME_COUNT))
 st=int(round(a.start*fps));en=min(n,int(round(a.end*fps)))
 if a.stride<1 or en<=st:raise SystemExit('Invalid range or stride')
 if ((en-st+a.stride-1)//a.stride)>a.max_frames:raise SystemExit('Too many output frames. Raise --stride or --max-frames intentionally.')
 rect=[int(x) for x in a.crop.split(',')] if a.crop else None
 if rect is not None and (len(rect)!=4 or min(rect[2:])<=0):raise SystemExit('Crop must be x,y,w,h')
 a.out.mkdir(parents=True,exist_ok=True)
 cap.set(cv2.CAP_PROP_POS_FRAMES,st)
 result=[]
 for i in range(st,en):
  ok,frame=cap.read()
  if not ok:break
  if (i-st)%a.stride:continue
  if rect:
   x,y,w,h=rect;frame=frame[y:y+h,x:x+w]
  h,w=frame.shape[:2];height=round(h*a.width/w)
  dst=a.out/f'frame_{i:06d}_{i/fps:09.3f}s.jpg'
  small=cv2.resize(frame,(a.width,height))
  cv2.imwrite(str(dst),small,[int(cv2.IMWRITE_JPEG_QUALITY),89]);result.append((i,i/fps,dst))
 cap.release()
 with (a.out/'manifest.csv').open('w',newline='') as f:
  writer=csv.writer(f);writer.writerow(['absolute_frame','timestamp_seconds','filename']);writer.writerows((i,round(t,5),str(dst.name)) for i,t,dst in result)
 if not result:return
 font = ImageFont.truetype("C:/Windows/Fonts/arial.ttf", 14)
 ncol=4;nstp=12;tilew=a.width;tileh=height+22
 for k in range(0,len(result),nstp):
  sheet=Image.new('RGB',(ncol*tilew,3*tileh),'#101010');draw=ImageDraw.Draw(sheet)
  for j,(i,t,dst) in enumerate(result[k:k+nstp]):
   x=(j%ncol)*tilew;y=(j//ncol)*tileh
   sheet.paste(Image.open(dst),(x,y+22));draw.text((x+5,y+3),f'frame {i} | {t:.3f}s',font=font,fill='white')
  sheet.save(a.out/f'contact_{k//nstp:03d}.jpg',quality=86)
 print('Decoded frames in range:',en-st,'Saved:',len(result),'Output:',a.out)
if __name__=='__main__':main()
