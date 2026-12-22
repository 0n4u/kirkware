/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd0cbaec
 * RVA: 0x4CBAEC
 * Ghidra symbol: FUN_1e5dd0cbaec
 * Signature: undefined FUN_1e5dd0cbaec(void)
 */

undefined4 FUN_1e5dd0cbaec(longlong param_1,longlong param_2)

{
  undefined4 uVar1;
  
  if (param_1 == 0) {
    *(undefined1 *)(param_2 + 0x30) = 1;
    *(undefined4 *)(param_2 + 0x2c) = 0x16;
    FUN_1e5dd0c1f1c(0,0,0,0,0,param_2);
  }
  else {
    if ((*(uint *)(param_1 + 0x14) >> 0xc & 1) == 0) {
      FUN_1e5dd0cc078();
      uVar1 = FUN_1e5dd0cbb68(param_1,param_2);
      FUN_1e5dd0cc084(param_1);
      return uVar1;
    }
    __acrt_stdio_free_stream();
  }
  return 0xffffffff;
}

