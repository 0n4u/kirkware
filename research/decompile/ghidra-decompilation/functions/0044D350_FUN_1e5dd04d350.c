/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd04d350
 * RVA: 0x44D350
 * Ghidra symbol: FUN_1e5dd04d350
 * Signature: undefined FUN_1e5dd04d350(void)
 */

void FUN_1e5dd04d350(longlong param_1)

{
  uint uVar1;
  
  if (param_1 != 0) {
    uVar1 = *(uint *)(param_1 + 0x168);
    if ((uVar1 & 0x40) != 0) {
      FUN_1e5dd044a20(param_1,"invalid after png_start_read_image or png_read_update_info");
      return;
    }
    *(uint *)(param_1 + 0x168) = uVar1 | 0x4000;
    if ((uVar1 & 0x40) != 0) {
      FUN_1e5dd044a20(param_1,"invalid after png_start_read_image or png_read_update_info");
      *(uint *)(param_1 + 0x16c) = *(uint *)(param_1 + 0x16c) | 0x4000;
      return;
    }
    *(uint *)(param_1 + 0x16c) = *(uint *)(param_1 + 0x16c) | 0x1000;
    *(uint *)(param_1 + 0x16c) = *(uint *)(param_1 + 0x16c) | 0x4000;
    *(uint *)(param_1 + 0x168) = uVar1 | 0x4000;
  }
  return;
}

