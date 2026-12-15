#!/usr/bin/env python3
"""
Visual Regression Capture Pipeline

Captures candidate frames at 1280x720 during trial for frame-by-frame comparison
with reference video frames. Run this during the GUI trial to produce synchronized
candidate frames.

Usage:
  python tools/visual_regression_capture.py --duration 300 --out candidate_frames
  python tools/visual_regression_capture.py --duration 60 --crop 384,152,510,417 --out candidate_mainmenu
"""

import argparse
import cv2
import numpy as np
import time
import json
from pathlib import Path
from PIL import Image

def capture_candidate_frames(duration_seconds, out_dir, fps_target=1, crop=None, window_title="kirkware"):
    """
    Capture frames from the candidate GUI window.
    
    Args:
        duration_seconds: How long to capture
        out_dir: Output directory
        fps_target: Target capture FPS (1 for sync with reference)
        crop: (x, y, w, h) crop region in window coordinates
        window_title: Window title to find (substring match)
    """
    out_dir = Path(out_dir)
    out_dir.mkdir(parents=True, exist_ok=True)
    
    # Try to find the window
    import win32gui
    import win32ui
    import win32con
    import win32api
    
    hwnd = None
    def enum_windows(h, _):
        nonlocal hwnd
        if window_title.lower() in win32gui.GetWindowText(h).lower():
            hwnd = h
            return False
        return True
    
    win32gui.EnumWindows(enum_windows, None)
    
    if hwnd is None:
        print(f"Window with title containing '{window_title}' not found")
        print("Available windows:")
        def list_windows(h, _):
            title = win32gui.GetWindowText(h)
            if title:
                print(f"  HWND={h}: {title}")
            return True
        win32gui.EnumWindows(list_windows, None)
        return
    
    print(f"Found window: HWND={hwnd}, Title='{win32gui.GetWindowText(hwnd)}'")
    
    # Get window rect
    rect = win32gui.GetWindowRect(hwnd)
    w, h = rect[2] - rect[0], rect[3] - rect[1]
    print(f"Window size: {w}x{h}")
    
    # Apply crop if specified
    if crop:
        cx, cy, cw, ch = crop
        capture_rect = (rect[0] + cx, rect[1] + cy, cw, ch)
    else:
        capture_rect = rect
    
    frames_captured = 0
    start_time = time.time()
    frame_interval = 1.0 / fps_target
    next_capture = start_time
    
    manifest = []
    
    try:
        while time.time() - start_time < duration_seconds:
            now = time.time()
            if now >= next_capture:
                # Capture window using PrintWindow
                hwnd_dc = win32gui.GetWindowDC(hwnd)
                mfc_dc = win32ui.CreateDCFromHandle(hwnd_dc)
                save_dc = mfc_dc.CreateCompatibleDC()
                
                if crop:
                    cw, ch = crop[2], crop[3]
                else:
                    cw, ch = w, h
                
                bmp = win32ui.CreateBitmap()
                bmp.CreateCompatibleBitmap(mfc_dc, cw, ch)
                save_dc.SelectObject(bmp)
                
                # Use PrintWindow for proper capture
                result = win32gui.PrintWindow(hwnd, save_dc.GetSafeHdc(), 0x3)
                
                bmp_info = bmp.GetInfo()
                bmp_str = bmp.GetBitmapBits(True)
                
                img = np.frombuffer(bmp_str, dtype=np.uint8).reshape((ch, cw, 4))
                img = cv2.cvtColor(img, cv2.COLOR_BGRA2BGR)
                
                if crop:
                    img = img[cy:cy+ch, cx:cx+cw]
                
                # Resize to 1280x720 if needed
                if img.shape[1] != 1280 or img.shape[0] != 720:
                    img = cv2.resize(img, (1280, 720))
                
                # Save frame
                timestamp = time.time() - start_time
                frame_num = frames_captured
                filename = f"cand_{frame_num:04d}_{timestamp:.3f}s.jpg"
                filepath = out_dir / filename
                cv2.imwrite(str(filepath), img, [int(cv2.IMWRITE_JPEG_QUALITY), 89])
                
                manifest.append({
                    "frame": frame_num,
                    "timestamp_seconds": round(timestamp, 3),
                    "filename": filename,
                    "size_bytes": filepath.stat().st_size
                })
                
                frames_captured += 1
                next_capture += frame_interval
                
                # Cleanup
                win32gui.DeleteObject(bmp.GetHandle())
                save_dc.DeleteDC()
                mfc_dc.DeleteDC()
                win32gui.ReleaseDC(hwnd, hwnd_dc)
                
                print(f"Captured frame {frame_num} at {timestamp:.3f}s")
            else:
                time.sleep(0.001)
    
    except KeyboardInterrupt:
        print("\nCapture interrupted")
    finally:
        # Write manifest
        manifest_path = out_dir / "manifest.json"
        with open(manifest_path, "w") as f:
            json.dump({
                "capture_fps": fps_target,
                "duration_seconds": duration_seconds,
                "window_title": window_title,
                "crop": crop,
                "total_frames": frames_captured,
                "frames": manifest
            }, f, indent=2)
        print(f"\nCapture complete: {frames_captured} frames saved to {out_dir}")
        print(f"Manifest: {manifest_path}")

if __name__ == "__main__":
    parser = argparse.ArgumentParser(description="Visual regression capture for candidate GUI")
    parser.add_argument("--duration", type=int, default=300, help="Capture duration in seconds")
    parser.add_argument("--fps", type=int, default=1, help="Target capture FPS")
    parser.add_argument("--out", default="candidate_frames", help="Output directory")
    parser.add_argument("--crop", type=str, help="Crop x,y,w,h in window coords (e.g., 384,152,510,417)")
    parser.add_argument("--window", default="kirkware", help="Window title substring")
    
    args = parser.parse_args()
    
    crop = None
    if args.crop:
        crop = tuple(map(int, args.crop.split(",")))
    
    capture_candidate_frames(args.duration, args.out, args.fps, crop, args.window)