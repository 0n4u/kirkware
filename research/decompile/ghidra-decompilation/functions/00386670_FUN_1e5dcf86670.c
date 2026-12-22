/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcf86670
 * RVA: 0x386670
 * Ghidra symbol: FUN_1e5dcf86670
 * Signature: undefined FUN_1e5dcf86670(void)
 */

undefined8 FUN_1e5dcf86670(longlong param_1,longlong param_2,int param_3)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  longlong lVar6;
  int iVar7;
  int iVar8;
  uint uVar9;
  int iVar10;
  int iVar11;
  int iVar12;
  undefined8 uVar13;
  int iVar14;
  uint uVar15;
  int iVar16;
  int iVar17;
  
  lVar6 = *(longlong *)(*(longlong *)(param_1 + 8) + 0x2f0);
  uVar15 = (uint)*(ushort *)(*(longlong *)(param_2 + 0x80) + 0x18) << 0x10;
  if ((int)uVar15 < 0x40000) {
    uVar15 = 0x40000;
  }
  iVar8 = FUN_1e5dcf753e0(0x3e80000,(ulonglong)*(ushort *)(param_2 + 0x68) << 0x10);
  if (iVar8 < 0x28f) {
    return 0;
  }
  iVar17 = *(int *)(lVar6 + 0x24);
  iVar12 = *(int *)(lVar6 + 0x40);
  iVar1 = *(int *)(lVar6 + 0x28);
  iVar2 = *(int *)(lVar6 + 0x38);
  iVar3 = *(int *)(lVar6 + 0x2c);
  iVar4 = *(int *)(lVar6 + 0x34);
  iVar14 = *(int *)(lVar6 + 0x3c);
  iVar5 = *(int *)(lVar6 + 0x30);
  if (param_3 < 1) {
    uVar9 = 0x4b0000;
  }
  else {
    uVar9 = FUN_1e5dcf77760(param_3 << 0x10,iVar8);
  }
  iVar11 = 0x1f;
  if (uVar9 != 0) {
    for (; uVar9 >> iVar11 == 0; iVar11 = iVar11 + -1) {
    }
  }
  iVar7 = 0x1f;
  if (uVar15 != 0) {
    for (; uVar15 >> iVar7 == 0; iVar7 = iVar7 + -1) {
    }
  }
  iVar16 = iVar14 << 0x10;
  iVar10 = iVar16;
  if (iVar7 + iVar11 < 0x2e) {
    iVar10 = FUN_1e5dcf77760(uVar9,uVar15);
  }
  iVar11 = iVar17 * 0x10000;
  if (iVar11 <= iVar10) {
    if (iVar10 < iVar3 * 0x10000) {
      iVar17 = iVar3 - iVar17;
      iVar11 = FUN_1e5dcf753e0(iVar11,uVar15);
      if (iVar17 != 0) {
        iVar12 = FUN_1e5dcf77650(uVar9 - iVar11,iVar5 - iVar1,iVar17);
        iVar17 = FUN_1e5dcf753e0(iVar1 << 0x10,uVar15);
        iVar12 = iVar12 + iVar17;
        goto LAB_1e5dcf8685f;
      }
LAB_1e5dcf86813:
      iVar17 = FUN_1e5dcf753e0(iVar3 * 0x10000,uVar15);
      if (iVar4 - iVar3 != 0) {
        iVar12 = FUN_1e5dcf77650(uVar9 - iVar17,iVar2 - iVar5,iVar4 - iVar3);
        iVar17 = FUN_1e5dcf753e0(iVar5 << 0x10,uVar15);
        iVar12 = iVar12 + iVar17;
        goto LAB_1e5dcf8685f;
      }
    }
    else {
      if (iVar10 < iVar4 << 0x10) goto LAB_1e5dcf86813;
      iVar1 = iVar12;
      if (iVar16 <= iVar10) goto LAB_1e5dcf86856;
    }
    iVar14 = iVar14 - iVar4;
    iVar17 = FUN_1e5dcf753e0(iVar4 << 0x10,uVar15);
    iVar1 = iVar12;
    if (iVar14 != 0) {
      iVar12 = FUN_1e5dcf77650(uVar9 - iVar17,iVar12 - iVar2,iVar14);
      iVar17 = FUN_1e5dcf753e0(iVar2 << 0x10,uVar15);
      iVar12 = iVar12 + iVar17;
      goto LAB_1e5dcf8685f;
    }
  }
LAB_1e5dcf86856:
  iVar12 = FUN_1e5dcf753e0(iVar1 << 0x10,uVar15);
LAB_1e5dcf8685f:
  uVar13 = FUN_1e5dcf753e0(iVar12,iVar8);
  return uVar13;
}

