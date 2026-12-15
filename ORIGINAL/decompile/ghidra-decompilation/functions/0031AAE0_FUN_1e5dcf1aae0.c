/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcf1aae0
 * RVA: 0x31AAE0
 * Ghidra symbol: FUN_1e5dcf1aae0
 * Signature: undefined FUN_1e5dcf1aae0(void)
 */

void FUN_1e5dcf1aae0(int *param_1,int *param_2,int *param_3)

{
  int iVar1;
  int iVar2;
  longlong lVar3;
  int *piVar4;
  int *piVar5;
  
  iVar1 = *param_1;
  lVar3 = (longlong)param_3 - (longlong)param_1 >> 2;
  if (lVar3 < 0x29) {
    iVar2 = *param_2;
    if (iVar2 < iVar1) {
      *param_2 = iVar1;
      *param_1 = iVar2;
    }
    iVar1 = *param_3;
    if (iVar1 < *param_2) {
      *param_3 = *param_2;
      *param_2 = iVar1;
      if (iVar1 < *param_1) {
        *param_2 = *param_1;
        *param_1 = iVar1;
        return;
      }
    }
  }
  else {
    lVar3 = lVar3 + 1 >> 3;
    iVar2 = param_1[lVar3];
    if (iVar2 < iVar1) {
      param_1[lVar3] = iVar1;
      *param_1 = iVar2;
    }
    iVar1 = param_1[lVar3 * 2];
    if (iVar1 < param_1[lVar3]) {
      param_1[lVar3 * 2] = param_1[lVar3];
      param_1[lVar3] = iVar1;
      if (iVar1 < *param_1) {
        param_1[lVar3] = *param_1;
        *param_1 = iVar1;
      }
    }
    iVar1 = *param_2;
    piVar4 = param_2 + -lVar3;
    if (iVar1 < *piVar4) {
      *param_2 = *piVar4;
      *piVar4 = iVar1;
    }
    iVar1 = param_2[lVar3];
    if (iVar1 < *param_2) {
      param_2[lVar3] = *param_2;
      *param_2 = iVar1;
      if (iVar1 < *piVar4) {
        *param_2 = *piVar4;
        *piVar4 = iVar1;
      }
    }
    piVar5 = param_3 + lVar3 * -2;
    piVar4 = param_3 + -lVar3;
    iVar1 = *piVar4;
    if (iVar1 < *piVar5) {
      *piVar4 = *piVar5;
      *piVar5 = iVar1;
    }
    iVar1 = *param_3;
    if (iVar1 < *piVar4) {
      *param_3 = *piVar4;
      *piVar4 = iVar1;
      if (iVar1 < *piVar5) {
        *piVar4 = *piVar5;
        *piVar5 = iVar1;
      }
    }
    iVar1 = *param_2;
    if (iVar1 < param_1[lVar3]) {
      *param_2 = param_1[lVar3];
      param_1[lVar3] = iVar1;
    }
    iVar1 = *piVar4;
    if (iVar1 < *param_2) {
      *piVar4 = *param_2;
      *param_2 = iVar1;
      if (iVar1 < param_1[lVar3]) {
        *param_2 = param_1[lVar3];
        param_1[lVar3] = iVar1;
      }
    }
  }
  return;
}

