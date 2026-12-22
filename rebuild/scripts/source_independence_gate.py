#!/usr/bin/env python3
"""Source Independence Gate - verifies no binary assets in source tree."""
import sys
import os
import argparse

def main():
    parser = argparse.ArgumentParser()
    parser.add_argument("--build-dir", required=True)
    parser.add_argument("--source-dir", required=True)
    args = parser.parse_args()
    
    # Check that no compiled binaries or object archives exist in the source tree
    binary_extensions = {'.dll', '.lib', '.obj', '.o', '.a', '.exe', '.pdb', '.bin', '.dat'}
    violations = []
    
    for root, dirs, files in os.walk(args.source_dir):
        # Skip build directories
        if 'build' in root or '.git' in root:
            continue
        for f in files:
            ext = os.path.splitext(f)[1].lower()
            if ext in binary_extensions:
                violations.append(os.path.join(root, f))
    
    if violations:
        print("FAIL: Binary assets found in source tree:")
        for v in violations:
            print(f"  {v}")
        return 1
    
    print("PASS: No binary assets in source tree")
    return 0

if __name__ == "__main__":
    sys.exit(main())
