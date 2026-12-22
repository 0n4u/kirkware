/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd0449d0
 * RVA: 0x4449D0
 * Ghidra symbol: FUN_1e5dd0449d0
 * Signature: undefined FUN_1e5dd0449d0(void)
 */

void FUN_1e5dd0449d0(longlong param_1,undefined8 param_2)

{
  if (param_1 != 0) {
    if ((*(byte *)(param_1 + 0x168) & 0x40) == 0) {
      FUN_1e5dd054470();
      FUN_1e5dd04d0e0(param_1,param_2);
      return;
    }
    FUN_1e5dd044a20(param_1,"png_read_update_info/png_start_read_image: duplicate call");
  }
  return;
}

