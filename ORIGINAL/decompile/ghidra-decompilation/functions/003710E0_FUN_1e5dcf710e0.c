/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcf710e0
 * RVA: 0x3710E0
 * Ghidra symbol: FUN_1e5dcf710e0
 * Signature: undefined FUN_1e5dcf710e0(void)
 */

int FUN_1e5dcf710e0(longlong *param_1,longlong *param_2,longlong *param_3)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  longlong lVar7;
  int iVar8;
  longlong lVar9;
  ulonglong uVar10;
  uint uVar11;
  uint uVar12;
  int iVar13;
  int iVar14;
  
  iVar6 = (int)param_2[0x15];
  iVar14 = (int)param_2[1] + iVar6;
  iVar1 = (int)param_1[0x15];
  iVar13 = (int)param_1[1] + iVar1;
  iVar2 = (int)param_3[0x15];
  iVar5 = iVar14;
  if (iVar14 < iVar13) {
    iVar5 = iVar13;
  }
  iVar8 = (int)param_3[1] + iVar2;
  if (iVar5 + 1 < iVar8) {
LAB_1e5dcf711ed:
    iVar6 = -1;
  }
  else if (iVar8 < iVar5) {
LAB_1e5dcf711e6:
    iVar6 = 1;
  }
  else {
    lVar9 = 0;
    iVar5 = iVar6;
    if (iVar1 < iVar6) {
      iVar5 = iVar1;
    }
    iVar4 = iVar8;
    iVar3 = iVar2;
    if (iVar5 < iVar2) {
      iVar3 = iVar5;
    }
    while (iVar4 = iVar4 + -1, iVar3 <= iVar4) {
      if ((iVar4 < iVar1) || (iVar13 <= iVar4)) {
        uVar11 = 0;
      }
      else {
        uVar11 = *(uint *)(*param_1 + (ulonglong)(uint)(iVar4 - iVar1) * 4);
      }
      if ((iVar4 < iVar6) || (iVar14 <= iVar4)) {
        uVar10 = 0;
      }
      else {
        uVar10 = (ulonglong)*(uint *)(*param_2 + (ulonglong)(uint)(iVar4 - iVar6) * 4);
      }
      if ((iVar4 < iVar2) || (iVar8 <= iVar4)) {
        uVar12 = 0;
      }
      else {
        uVar12 = *(uint *)(*param_3 + (ulonglong)(uint)(iVar4 - iVar2) * 4);
      }
      if ((ulonglong)uVar12 + lVar9 < uVar10 + uVar11) goto LAB_1e5dcf711e6;
      lVar7 = (ulonglong)uVar12 - (uVar10 + uVar11);
      if (1 < (ulonglong)(lVar9 + lVar7)) goto LAB_1e5dcf711ed;
      lVar9 = lVar7 << 0x20;
    }
    iVar6 = -(uint)(lVar9 != 0);
  }
  return iVar6;
}

