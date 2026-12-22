/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcddf580
 * RVA: 0x1DF580
 * Ghidra symbol: FUN_1e5dcddf580
 * Signature: undefined FUN_1e5dcddf580(void)
 */

void FUN_1e5dcddf580(int *param_1,int param_2)

{
  int iVar1;
  int iVar2;
  
  iVar2 = param_1[1];
  if (iVar2 < param_2) {
    if (iVar2 == 0) {
      iVar2 = 8;
    }
    else {
      iVar2 = iVar2 / 2 + iVar2;
    }
    iVar1 = param_2;
    if (param_2 < iVar2) {
      iVar1 = iVar2;
    }
    FUN_1e5dcddf4f0(param_1,iVar1);
  }
  *param_1 = param_2;
  return;
}

