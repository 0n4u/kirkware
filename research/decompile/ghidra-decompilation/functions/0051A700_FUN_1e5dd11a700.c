/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd11a700
 * RVA: 0x51A700
 * Ghidra symbol: FUN_1e5dd11a700
 * Signature: undefined FUN_1e5dd11a700(void)
 */

ulonglong FUN_1e5dd11a700(longlong param_1)

{
  longlong lVar1;
  longlong lVar2;
  longlong lVar3;
  bool bVar4;
  bool bVar5;
  bool bVar6;
  bool bVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  int iVar12;
  int iVar13;
  int iVar14;
  int iVar15;
  undefined8 uVar16;
  ulonglong uVar17;
  int iVar18;
  
  lVar1 = param_1 + 0x10;
  iVar8 = FUN_1e5dd105390(lVar1,0);
  lVar2 = param_1 + 0x40;
  iVar9 = FUN_1e5dd105390(lVar2,0);
  lVar3 = param_1 + 0x50;
  iVar10 = FUN_1e5dd105390(lVar3,0);
  iVar11 = FUN_1e5dd105390(param_1 + 0x30,0);
  iVar12 = FUN_1e5dd105390(param_1 + 0x20,0);
  iVar13 = FUN_1e5dd105390(param_1 + 0x60,0);
  iVar14 = FUN_1e5dd105390(param_1 + 0x70,0);
  iVar15 = FUN_1e5dd105390(param_1 + 0x80,0);
  iVar18 = 0;
  if ((((iVar9 == 0) || (iVar10 == 0)) || (iVar11 == 0)) || (bVar4 = true, iVar12 == 0)) {
    bVar4 = false;
  }
  if (((iVar8 == 0) || (iVar9 != 0)) || ((iVar10 != 0 || ((iVar11 == 0 || (iVar12 == 0)))))) {
    bVar7 = false;
    if ((iVar9 == 0) ||
       (((iVar10 == 0 || (iVar11 != 0)) || (bVar6 = true, bVar5 = false, iVar12 == 0))))
    goto LAB_1e5dd11a802;
  }
  else {
    bVar7 = true;
LAB_1e5dd11a802:
    bVar5 = bVar7;
    bVar6 = false;
  }
  if (((iVar8 == 0) || (iVar9 != 0)) ||
     ((iVar10 != 0 || ((iVar11 != 0 || (bVar7 = true, iVar12 == 0)))))) {
    bVar7 = false;
  }
  if (((bVar4) || (bVar5)) || (bVar6)) {
    iVar18 = 1;
  }
  else if (!bVar7) {
    return 0xffffbf80;
  }
  if (((iVar8 == 0) && (iVar9 != 0)) && (iVar10 != 0)) {
    iVar8 = FUN_1e5dd10a4d0(lVar1,lVar2,lVar3);
    if (iVar8 != 0) goto LAB_1e5dd11a8af;
    uVar16 = FUN_1e5dd10b1f0(lVar1);
    *(undefined8 *)(param_1 + 8) = uVar16;
  }
  if (bVar5) {
    iVar8 = FUN_1e5dd1302c0(lVar1,param_1 + 0x20,param_1 + 0x30,lVar2,lVar3);
    if (iVar8 != 0) goto LAB_1e5dd11a8af;
  }
  else if ((bVar6) &&
          (iVar8 = FUN_1e5dd130630(lVar2,lVar3,param_1 + 0x20,param_1 + 0x30), iVar8 != 0)) {
    return (ulonglong)(iVar8 - 0x4080);
  }
  if ((iVar18 == 0) ||
     ((((iVar13 != 0 && (iVar14 != 0)) && (iVar15 != 0)) ||
      (iVar8 = FUN_1e5dd1301e0(lVar2,lVar3,param_1 + 0x30,param_1 + 0x60,param_1 + 0x70,
                               param_1 + 0x80), iVar8 == 0)))) {
    uVar17 = FUN_1e5dd11d020(param_1,iVar18,1);
    return uVar17;
  }
LAB_1e5dd11a8af:
  return (ulonglong)(iVar8 - 0x4080);
}

