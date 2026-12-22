/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd090da0
 * RVA: 0x490DA0
 * Ghidra symbol: FUN_1e5dd090da0
 * Signature: undefined FUN_1e5dd090da0(void)
 */

bool FUN_1e5dd090da0(longlong param_1,byte param_2)

{
  uint uVar1;
  int iVar2;
  
  if (0xe0 < param_2) {
    return true;
  }
  iVar2 = (int)((ulonglong)param_2 * 0x6c16c16d >> 0x20);
  uVar1 = ((uint)param_2 - iVar2 >> 1) + iVar2 >> 5;
  *(uint *)(param_1 + 0x1c) = uVar1;
  param_2 = param_2 + (char)uVar1 * -0x2d;
  uVar1 = param_2 / 9;
  *(uint *)(param_1 + 0x18) = uVar1;
  iVar2 = (uint)param_2 + uVar1 * -9;
  *(int *)(param_1 + 0x14) = iVar2;
  return 4 < iVar2 + uVar1;
}

