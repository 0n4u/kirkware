/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcfb7c90
 * RVA: 0x3B7C90
 * Ghidra symbol: FUN_1e5dcfb7c90
 * Signature: undefined FUN_1e5dcfb7c90(void)
 */

ulonglong FUN_1e5dcfb7c90(longlong param_1,int *param_2,int *param_3,int *param_4,int *param_5,
                         int *param_6)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  undefined4 uVar7;
  ulonglong uVar8;
  uint uVar9;
  int iVar10;
  int iVar11;
  int iVar12;
  
  iVar6 = param_4[1];
  iVar5 = param_3[1];
  iVar10 = param_2[1];
  iVar1 = *param_2;
  iVar2 = *param_4;
  iVar11 = (param_5[1] - iVar6) + 0x10 >> 5;
  iVar12 = (*param_5 - iVar2) + 0x10 >> 5;
  iVar4 = FUN_1e5dcf77760(*param_3 + (0x10 - iVar1) >> 5,iVar11);
  uVar8 = FUN_1e5dcf77760(iVar5 + (0x10 - iVar10) >> 5,iVar12);
  iVar4 = iVar4 - (int)uVar8;
  if (iVar4 != 0) {
    iVar5 = FUN_1e5dcf77760(iVar2 + (0x10 - iVar1) >> 5,iVar11);
    iVar6 = FUN_1e5dcf77760(iVar6 + (0x10 - iVar10) >> 5,iVar12);
    uVar7 = FUN_1e5dcf753e0(iVar5 - iVar6,iVar4);
    iVar4 = *param_2;
    iVar6 = FUN_1e5dcf77760(uVar7,*param_3 - iVar4);
    *param_6 = iVar6 + iVar4;
    iVar4 = param_2[1];
    iVar6 = FUN_1e5dcf77760(uVar7,param_3[1] - iVar4);
    iVar6 = iVar6 + iVar4;
    param_6[1] = iVar6;
    iVar4 = *param_2;
    if (iVar4 == *param_3) {
      iVar10 = *param_6 - iVar4;
      iVar5 = iVar4 - *param_6;
      if (-1 < iVar10) {
        iVar5 = iVar10;
      }
      if (iVar5 < *(int *)(param_1 + 0x490c)) {
        *param_6 = iVar4;
      }
    }
    iVar4 = param_2[1];
    if (iVar4 == param_3[1]) {
      iVar5 = iVar4 - iVar6;
      if (-1 < iVar6 - iVar4) {
        iVar5 = iVar6 - iVar4;
      }
      if (iVar5 < *(int *)(param_1 + 0x490c)) {
        param_6[1] = iVar4;
        iVar6 = iVar4;
      }
    }
    iVar4 = *param_4;
    if (iVar4 == *param_5) {
      iVar10 = *param_6 - iVar4;
      iVar5 = iVar4 - *param_6;
      if (-1 < iVar10) {
        iVar5 = iVar10;
      }
      if (iVar5 < *(int *)(param_1 + 0x490c)) {
        *param_6 = iVar4;
      }
    }
    iVar4 = param_4[1];
    if (iVar4 == param_5[1]) {
      iVar5 = iVar4 - iVar6;
      if (-1 < iVar6 - iVar4) {
        iVar5 = iVar6 - iVar4;
      }
      if (iVar5 < *(int *)(param_1 + 0x490c)) {
        param_6[1] = iVar4;
        iVar6 = iVar4;
      }
    }
    iVar4 = (*param_3 + *param_4) / 2;
    uVar9 = *param_6 - iVar4;
    uVar3 = iVar4 - *param_6;
    if (-1 < (int)uVar9) {
      uVar3 = uVar9;
    }
    uVar8 = (ulonglong)uVar3;
    if ((int)uVar3 <= *(int *)(param_1 + 0x4908)) {
      iVar4 = (param_4[1] + param_3[1]) / 2;
      iVar5 = iVar6 - iVar4;
      iVar4 = iVar4 - iVar6;
      if (-1 < iVar5) {
        iVar4 = iVar5;
      }
      return (ulonglong)CONCAT31((int3)((uint)iVar4 >> 8),iVar4 <= *(int *)(param_1 + 0x4908));
    }
  }
  return uVar8 & 0xffffffffffffff00;
}

