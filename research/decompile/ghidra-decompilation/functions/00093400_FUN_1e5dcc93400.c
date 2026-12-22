/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcc93400
 * RVA: 0x93400
 * Ghidra symbol: FUN_1e5dcc93400
 * Signature: undefined FUN_1e5dcc93400(void)
 */

undefined4 * FUN_1e5dcc93400(undefined4 *param_1,undefined4 param_2,undefined1 param_3,int param_4)

{
  uint uVar1;
  uint uVar2;
  
  *param_1 = param_2;
  *(undefined1 *)((longlong)param_1 + 7) = param_3;
  uVar1 = (param_4 << 0x14 ^ param_1[1]) & 0xf00000U ^ param_1[1];
  uVar2 = uVar1 & 0xfff00000;
  if ((param_4 - 3U & 0xfffffffb) != 0) {
    uVar2 = uVar1 & 0xfff00001 | 1;
  }
  param_1[1] = uVar2;
  return param_1;
}

