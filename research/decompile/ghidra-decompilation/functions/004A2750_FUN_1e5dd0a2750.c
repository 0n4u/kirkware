/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd0a2750
 * RVA: 0x4A2750
 * Ghidra symbol: FUN_1e5dd0a2750
 * Signature: undefined FUN_1e5dd0a2750(void)
 */

int FUN_1e5dd0a2750(longlong *param_1,longlong *param_2)

{
  longlong lVar1;
  uint uVar2;
  uint uVar3;
  longlong lVar4;
  int iVar5;
  
  lVar4 = *param_1;
  uVar3 = *(uint *)(param_1 + 1);
  if ((int)uVar3 < 0) {
    uVar2 = (-uVar3 - 1) / 1000000000 + 1;
    uVar3 = uVar3 + uVar2 * 1000000000;
    lVar4 = lVar4 - (ulonglong)uVar2;
  }
  if (999999999 < (int)uVar3) {
    uVar2 = uVar3 / 1000000000;
    uVar3 = uVar3 % 1000000000;
    lVar4 = lVar4 + (ulonglong)uVar2;
  }
  if ((int)uVar3 < (int)param_2[1]) {
    iVar5 = 1000000000 - (int)param_2[1];
    lVar1 = -1 - *param_2;
  }
  else {
    lVar1 = -*param_2;
    iVar5 = -(int)param_2[1];
  }
  iVar5 = uVar3 + iVar5;
  lVar4 = lVar4 + lVar1;
  if ((lVar4 < 0) || ((lVar4 == 0 && (iVar5 < 1)))) {
    lVar4 = 0;
    iVar5 = 0;
  }
  return (iVar5 + 999999) / 1000000 + (int)lVar4 * 1000;
}

