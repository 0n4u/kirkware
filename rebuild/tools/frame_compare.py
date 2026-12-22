#!/usr/bin/env python3
"""
Frame Comparison Tool

Compares candidate frames with reference frames for visual regression.
Produces diff images, metrics, and a comparison report.

Usage:
  python tools/frame_compare.py --ref ref_manifest.json --cand cand_manifest.json --out comparison_report
  python tools/frame_compare.py --ref-dir video_frames_ref --cand-dir candidate_frames --out comparison
"""

import argparse
import cv2
import numpy as np
import json
from pathlib import Path
from PIL import Image, ImageDraw, ImageFont
import sys

def load_manifest(path):
    with open(path) as f:
        return json.load(f)

def align_frames(ref_frames, cand_frames, max_time_diff=0.5):
    """
    Align candidate frames to reference frames by timestamp.
    Returns list of (ref_frame, cand_frame, time_diff) tuples.
    """
    aligned = []
    cand_idx = 0
    
    for ref in ref_frames["frames"]:
        ref_time = ref["timestamp_seconds"]
        
        # Find closest candidate frame
        best_cand = None
        best_diff = float('inf')
        
        for i in range(cand_idx, len(cand_frames["frames"])):
            cand = cand_frames["frames"][i]
            diff = abs(cand["timestamp_seconds"] - ref_time)
            if diff < best_diff:
                best_diff = diff
                best_cand = cand
                cand_idx = i
            elif diff > best_diff:
                break  # timestamps are sorted, so we can stop
        
        if best_cand and best_diff <= max_time_diff:
            aligned.append((ref, best_cand, best_diff))
    
    return aligned

def compare_frames(ref_path, cand_path, out_dir=None):
    """
    Compare two frames and return metrics.
    """
    ref_img = cv2.imread(str(ref_path))
    cand_img = cv2.imread(str(cand_path))
    
    if ref_img is None or cand_img is None:
        return {"error": "Failed to load images"}
    
    # Ensure same size
    if ref_img.shape != cand_img.shape:
        cand_img = cv2.resize(cand_img, (ref_img.shape[1], ref_img.shape[0]))
    
    # Compute difference
    diff = cv2.absdiff(ref_img, cand_img)
    diff_gray = cv2.cvtColor(diff, cv2.COLOR_BGR2GRAY)
    
    # Metrics
    total_pixels = ref_img.shape[0] * ref_img.shape[1]
    changed_pixels = np.count_nonzero(diff_gray > 1)  # threshold for noise
    mse = np.mean((ref_img.astype(float) - cand_img.astype(float)) ** 2)
    psnr = 20 * np.log10(255 / np.sqrt(mse)) if mse > 0 else float('inf')
    
    # SSIM-like metric (simplified)
    ref_gray = cv2.cvtColor(ref_img, cv2.COLOR_BGR2GRAY).astype(float)
    cand_gray = cv2.cvtColor(cand_img, cv2.COLOR_BGR2GRAY).astype(float)
    
    mu_ref = cv2.GaussianBlur(ref_gray, (11, 11), 1.5)
    mu_cand = cv2.GaussianBlur(cand_gray, (11, 11), 1.5)
    
    sigma_ref = cv2.GaussianBlur(ref_gray**2, (11, 11), 1.5) - mu_ref**2
    sigma_cand = cv2.GaussianBlur(cand_gray**2, (11, 11), 1.5) - mu_cand**2
    sigma_ref_cand = cv2.GaussianBlur(ref_gray * cand_gray, (11, 11), 1.5) - mu_ref * mu_cand
    
    C1 = (0.01 * 255)**2
    C2 = (0.03 * 255)**2
    
    ssim_map = ((2 * mu_ref * mu_cand + C1) * (2 * sigma_ref_cand + C2)) / \
               ((mu_ref**2 + mu_cand**2 + C1) * (sigma_ref + sigma_cand + C2))
    ssim = np.mean(ssim_map)
    
    result = {
        "ref_frame": ref_path.name,
        "cand_frame": cand_path.name,
        "time_diff_seconds": 0,  # will be filled by caller
        "dimensions": f"{ref_img.shape[1]}x{ref_img.shape[0]}",
        "changed_pixels": int(changed_pixels),
        "total_pixels": total_pixels,
        "change_ratio": changed_pixels / total_pixels,
        "mse": float(mse),
        "psnr": float(psnr),
        "ssim": float(ssim),
        "exact_match": changed_pixels == 0
    }
    
    # Save diff image if requested
    if out_dir:
        out_dir = Path(out_dir)
        out_dir.mkdir(parents=True, exist_ok=True)
        
        # Colorized diff
        diff_color = cv2.applyColorMap(diff_gray, cv2.COLORMAP_JET)
        diff_path = out_dir / f"diff_{ref_path.stem}_vs_{cand_path.stem}.jpg"
        cv2.imwrite(str(diff_path), diff_color)
        result["diff_image"] = diff_path.name
        
        # Side-by-side
        h, w = ref_img.shape[:2]
        combined = np.zeros((h, w * 3, 3), dtype=np.uint8)
        combined[:, :w] = ref_img
        combined[:, w:2*w] = cand_img
        combined[:, 2*w:] = diff_color
        combo_path = out_dir / f"combo_{ref_path.stem}_vs_{cand_path.stem}.jpg"
        cv2.imwrite(str(combo_path), combined)
        result["combo_image"] = combo_path.name
    
    return result

def main():
    parser = argparse.ArgumentParser(description="Compare candidate frames with reference frames")
    parser.add_argument("--ref-manifest", help="Reference manifest.json")
    parser.add_argument("--cand-manifest", help="Candidate manifest.json")
    parser.add_argument("--ref-dir", help="Reference frames directory")
    parser.add_argument("--cand-dir", help="Candidate frames directory")
    parser.add_argument("--out", default="comparison_report", help="Output directory")
    parser.add_argument("--max-time-diff", type=float, default=0.5, help="Max timestamp diff for alignment")
    parser.add_argument("--threshold", type=int, default=1, help="Pixel change threshold (0-255)")
    
    args = parser.parse_args()
    
    out_dir = Path(args.out)
    out_dir.mkdir(parents=True, exist_ok=True)
    
    # Load or build manifests
    if args.ref_manifest:
        ref_data = load_manifest(args.ref_manifest)
        ref_frames_dir = Path(args.ref_manifest).parent
    else:
        ref_frames_dir = Path(args.ref_dir)
        ref_frames = sorted(ref_frames_dir.glob("ref_*.jpg"))
        ref_data = {"frames": []}
        for f in ref_frames:
            frame_num = int(f.stem.split("_")[1])
            ref_data["frames"].append({
                "frame": frame_num,
                "timestamp_seconds": frame_num,
                "filename": f.name
            })
    
    if args.cand_manifest:
        cand_data = load_manifest(args.cand_manifest)
        cand_frames_dir = Path(args.cand_manifest).parent
    else:
        cand_frames_dir = Path(args.cand_dir)
        cand_frames = sorted(cand_frames_dir.glob("cand_*.jpg"))
        cand_data = {"frames": []}
        for f in cand_frames:
            parts = f.stem.split("_")
            frame_num = int(parts[1])
            timestamp = float(parts[2].replace("s", ""))
            cand_data["frames"].append({
                "frame": frame_num,
                "timestamp_seconds": timestamp,
                "filename": f.name
            })
    
    print(f"Reference frames: {len(ref_data['frames'])}")
    print(f"Candidate frames: {len(cand_data['frames'])}")
    
    # Align frames
    aligned = align_frames(ref_data, cand_data, args.max_time_diff)
    print(f"Aligned pairs: {len(aligned)}")
    
    # Compare each pair
    results = []
    diff_dir = out_dir / "diffs"
    diff_dir.mkdir(exist_ok=True)
    
    for ref, cand, time_diff in aligned:
        ref_path = ref_frames_dir / ref["filename"]
        cand_path = cand_frames_dir / cand["filename"]
        
        if not ref_path.exists() or not cand_path.exists():
            print(f"Missing frame: {ref_path} or {cand_path}")
            continue
        
        result = compare_frames(ref_path, cand_path, diff_dir)
        result["time_diff_seconds"] = time_diff
        result["ref_timestamp"] = ref["timestamp_seconds"]
        result["cand_timestamp"] = cand["timestamp_seconds"]
        results.append(result)
        
        status = "MATCH" if result["exact_match"] else f"DIFF: {result['change_ratio']*100:.2f}% changed, SSIM={result['ssim']:.4f}"
        print(f"  T={ref['timestamp_seconds']:.1f}s: {status}")
    
    # Summary
    exact_matches = sum(1 for r in results if r["exact_match"])
    total = len(results)
    avg_ssim = np.mean([r["ssim"] for r in results]) if results else 0
    avg_change = np.mean([r["change_ratio"] for r in results]) if results else 0
    
    summary = {
        "total_compared": total,
        "exact_matches": exact_matches,
        "mismatches": total - exact_matches,
        "avg_ssim": float(avg_ssim),
        "avg_change_ratio": float(avg_change),
        "max_time_diff_threshold": args.max_time_diff,
        "frame_pairs": results
    }
    
    # Write report
    report_path = out_dir / "comparison_report.json"
    with open(report_path, "w") as f:
        json.dump(summary, f, indent=2)
    
    # Write CSV for easy viewing
    csv_path = out_dir / "comparison_report.csv"
    with open(csv_path, "w", newline="") as f:
        if results:
            writer = csv.DictWriter(f, fieldnames=results[0].keys())
            writer.writeheader()
            writer.writerows(results)
    
    print(f"\n=== SUMMARY ===")
    print(f"Total compared: {total}")
    print(f"Exact matches: {exact_matches} ({exact_matches/total*100:.1f}%)")
    print(f"Mismatches: {total - exact_matches}")
    print(f"Average SSIM: {avg_ssim:.4f}")
    print(f"Average change ratio: {avg_change*100:.2f}%")
    print(f"Report: {report_path}")
    print(f"CSV: {csv_path}")
    print(f"Diff images: {diff_dir}")

if __name__ == "__main__":
    import csv
    main()