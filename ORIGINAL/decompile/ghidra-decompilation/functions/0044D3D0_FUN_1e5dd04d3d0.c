/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd04d3d0
 * RVA: 0x44D3D0
 * Ghidra symbol: FUN_1e5dd04d3d0
 * Signature: undefined FUN_1e5dd04d3d0(void)
 */

void FUN_1e5dd04d3d0(longlong param_1)

{
  if (param_1 != 0) {
    if ((*(uint *)(param_1 + 0x168) & 0x40) != 0) {
      FUN_1e5dd044a20(param_1,"invalid after png_start_read_image or png_read_update_info");
      return;
    }
    *(uint *)(param_1 + 0x16c) = *(uint *)(param_1 + 0x16c) | 0x2001000;
    *(uint *)(param_1 + 0x168) = *(uint *)(param_1 + 0x168) | 0x4000;
  }
  return;
}

