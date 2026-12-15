/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcfb6c70
 * RVA: 0x3B6C70
 * Ghidra symbol: FUN_1e5dcfb6c70
 * Signature: undefined FUN_1e5dcfb6c70(void)
 */

void FUN_1e5dcfb6c70(int param_1,uint param_2,int param_3,int *param_4,int param_5,char param_6,
                    int *param_7)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  uint uVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  int iVar12;
  int iVar13;
  
  *param_4 = 0;
  if (((param_5 == 0) && (param_6 == '\0')) || (param_1 < 0x28f)) {
    return;
  }
  if (param_6 == '\0') {
    *param_4 = param_5 / 2;
    return;
  }
  iVar11 = *param_7;
  iVar1 = param_7[1];
  iVar10 = param_7[4];
  iVar2 = param_7[7];
  iVar3 = param_7[5];
  iVar13 = param_7[6];
  iVar4 = param_7[2];
  iVar5 = param_7[3];
  uVar7 = FUN_1e5dcf77760(param_5 + param_3);
  iVar9 = 0x1f;
  if (uVar7 != 0) {
    for (; uVar7 >> iVar9 == 0; iVar9 = iVar9 + -1) {
    }
  }
  iVar6 = 0x1f;
  if (param_2 != 0) {
    for (; param_2 >> iVar6 == 0; iVar6 = iVar6 + -1) {
    }
  }
  iVar12 = iVar13 << 0x10;
  iVar8 = iVar12;
  if (iVar6 + iVar9 < 0x2e) {
    iVar8 = FUN_1e5dcf77760(uVar7,param_2);
  }
  iVar9 = iVar11 * 0x10000;
  if (iVar9 <= iVar8) {
    if (iVar8 < iVar4 << 0x10) {
      iVar9 = FUN_1e5dcf753e0(iVar9,param_2);
      if (iVar4 != iVar11) {
        iVar10 = FUN_1e5dcf77650(uVar7 - iVar9,iVar5 - iVar1);
        iVar11 = FUN_1e5dcf753e0(iVar1 << 0x10,param_2);
        iVar10 = iVar10 + iVar11;
        goto LAB_1e5dcfb6e4c;
      }
LAB_1e5dcfb6e04:
      iVar11 = FUN_1e5dcf753e0(iVar4 << 0x10,param_2);
      if (iVar10 - iVar4 != 0) {
        iVar10 = FUN_1e5dcf77650(uVar7 - iVar11,iVar3 - iVar5,iVar10 - iVar4);
        iVar11 = FUN_1e5dcf753e0(iVar5 << 0x10,param_2);
        iVar10 = iVar10 + iVar11;
        goto LAB_1e5dcfb6e4c;
      }
    }
    else {
      if (iVar8 < iVar10 << 0x10) goto LAB_1e5dcfb6e04;
      iVar1 = iVar2;
      if (iVar12 <= iVar8) goto LAB_1e5dcfb6e43;
    }
    iVar13 = iVar13 - iVar10;
    iVar11 = FUN_1e5dcf753e0(iVar10 << 0x10,param_2);
    iVar1 = iVar2;
    if (iVar13 != 0) {
      iVar10 = FUN_1e5dcf77650(uVar7 - iVar11,iVar2 - iVar3,iVar13);
      iVar11 = FUN_1e5dcf753e0(iVar3 << 0x10,param_2);
      iVar10 = iVar10 + iVar11;
      goto LAB_1e5dcfb6e4c;
    }
  }
LAB_1e5dcfb6e43:
  iVar10 = FUN_1e5dcf753e0(iVar1 << 0x10,param_2);
LAB_1e5dcfb6e4c:
  *param_4 = iVar10;
  iVar11 = FUN_1e5dcf753e0(iVar10,param_1 * 2);
  *param_4 = param_5 / 2 + iVar11;
  return;
}

