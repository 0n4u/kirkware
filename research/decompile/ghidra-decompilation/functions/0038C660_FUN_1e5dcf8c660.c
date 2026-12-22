/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcf8c660
 * RVA: 0x38C660
 * Ghidra symbol: FUN_1e5dcf8c660
 * Signature: undefined FUN_1e5dcf8c660(void)
 */

int FUN_1e5dcf8c660(longlong param_1,int param_2,int param_3)

{
  int iVar1;
  int iVar2;
  int iVar3;
  
  iVar1 = *(int *)(param_1 + 0x2ec);
  iVar3 = *(int *)(param_1 + 0x1ac + (longlong)param_3 * 4);
  iVar2 = *(int *)(param_1 + 0x2f0) - iVar1;
  if (-1 < param_2) {
    param_2 = iVar3 + iVar2 + param_2;
    iVar3 = (param_2 - param_2 % *(int *)(param_1 + 0x2e8)) + iVar1;
    if (-1 < iVar3) {
      iVar1 = iVar3;
    }
    return iVar1;
  }
  iVar3 = (iVar2 - param_2) + iVar3;
  iVar3 = (iVar3 % *(int *)(param_1 + 0x2e8) - iVar3) - iVar1;
  if (0 < iVar3) {
    return -iVar1;
  }
  return iVar3;
}

