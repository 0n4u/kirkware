/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcfc7b10
 * RVA: 0x3C7B10
 * Ghidra symbol: FUN_1e5dcfc7b10
 * Signature: undefined FUN_1e5dcfc7b10(void)
 */

undefined8 FUN_1e5dcfc7b10(longlong param_1,uint param_2,ushort *param_3)

{
  byte bVar1;
  byte bVar2;
  char cVar3;
  char cVar4;
  undefined8 uVar5;
  ushort uVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  undefined8 uVar9;
  int iVar10;
  uint uVar11;
  int iVar12;
  longlong lVar13;
  uint uVar14;
  
  if (*(longlong *)(param_1 + 0x488) == 0) {
    if (*(uint *)(param_1 + 0x480) <= param_2) {
      return 6;
    }
  }
  else {
    if (*(uint *)(param_1 + 0x28) <= param_2) {
      return 6;
    }
    param_2 = *(uint *)(*(longlong *)(param_1 + 0x488) + (ulonglong)param_2 * 4);
  }
  iVar10 = *(int *)(param_1 + 0x47c);
  if ((iVar10 != 1) && (iVar10 != 2)) {
    if (iVar10 != 3) {
      return 2;
    }
    lVar13 = (ulonglong)(param_2 * 4) + *(longlong *)(param_1 + 0x470);
    uVar5 = *(undefined8 *)(param_1 + 0xa0);
    iVar10 = CONCAT31(CONCAT21(CONCAT11(*(undefined1 *)(lVar13 + 8),*(undefined1 *)(lVar13 + 9)),
                               *(undefined1 *)(lVar13 + 10)),*(undefined1 *)(lVar13 + 0xb));
    if (*(uint *)(param_1 + 0x4dc) < iVar10 + 4U) {
      uVar9 = 3;
    }
    else {
      uVar9 = FUN_1e5dcf7aad0(uVar5,*(int *)(param_1 + 0x4d8) + iVar10);
      if (((int)uVar9 == 0) && (uVar9 = FUN_1e5dcf79e20(uVar5,4), (int)uVar9 == 0)) {
        uVar6 = FUN_1e5dcf7a100(uVar5);
        FUN_1e5dcf7a100(uVar5);
        FUN_1e5dcf79f60(uVar5);
        *param_3 = uVar6;
        param_3[1] = uVar6;
        uVar7 = FUN_1e5dcf753e0((ulonglong)uVar6 << 6,*(undefined2 *)(param_1 + 0x112));
        uVar8 = FUN_1e5dcf77760((int)*(short *)(param_1 + 0x13c),uVar7);
        *(undefined4 *)(param_3 + 6) = uVar8;
        uVar8 = FUN_1e5dcf77760((int)*(short *)(param_1 + 0x13e),uVar7);
        *(undefined4 *)(param_3 + 8) = uVar8;
        uVar8 = FUN_1e5dcf77760(((int)*(short *)(param_1 + 0x140) - (int)*(short *)(param_1 + 0x13e)
                                ) + (int)*(short *)(param_1 + 0x13c),uVar7);
        *(undefined4 *)(param_3 + 10) = uVar8;
        uVar8 = FUN_1e5dcf77760(*(undefined2 *)(param_1 + 0x142),uVar7);
        *(undefined4 *)(param_3 + 0xc) = uVar8;
        uVar9 = 0;
        *(undefined4 *)(param_3 + 2) = uVar7;
        *(undefined4 *)(param_3 + 4) = uVar7;
      }
    }
    return uVar9;
  }
  lVar13 = (ulonglong)(param_2 * 0x30) + *(longlong *)(param_1 + 0x470);
  bVar1 = *(byte *)(lVar13 + 0x34);
  *param_3 = (ushort)bVar1;
  bVar2 = *(byte *)(lVar13 + 0x35);
  param_3[1] = (ushort)bVar2;
  cVar3 = *(char *)(lVar13 + 0x18);
  iVar10 = (int)cVar3 << 6;
  *(int *)(param_3 + 6) = iVar10;
  uVar11 = (uint)*(char *)(lVar13 + 0x19);
  iVar12 = uVar11 * 0x40;
  *(int *)(param_3 + 8) = iVar12;
  cVar4 = *(char *)(lVar13 + 0x21);
  uVar14 = (uint)bVar2;
  if ((int)(uVar11 << 6) < 1) {
    if (((uVar11 & 0x3ffffff) == 0) && (((int)cVar3 & 0x3ffffffU) == 0)) {
      if ((*(char *)(lVar13 + 0x20) != '\0') || (uVar11 = uVar14, cVar4 != '\0')) {
        iVar12 = (int)cVar4 << 6;
        uVar11 = (int)*(char *)(lVar13 + 0x20);
      }
      iVar10 = uVar11 << 6;
      *(int *)(param_3 + 8) = iVar12;
      *(int *)(param_3 + 6) = iVar10;
    }
  }
  else if (cVar4 < '\0') {
    iVar12 = uVar11 * -0x40;
    *(int *)(param_3 + 8) = iVar12;
  }
  *(int *)(param_3 + 10) = iVar10 - iVar12;
  if (iVar10 - iVar12 == 0) {
    *(uint *)(param_3 + 10) = uVar14 * 0x40;
    *(uint *)(param_3 + 8) = iVar10 + uVar14 * -0x40;
  }
  *(uint *)(param_3 + 0xc) =
       ((int)*(char *)(lVar13 + 0x1e) + (uint)*(byte *)(lVar13 + 0x1a) +
       (int)*(char *)(lVar13 + 0x1f)) * 0x40;
  uVar7 = FUN_1e5dcf753e0((ulonglong)bVar1 << 6,*(undefined2 *)(param_1 + 0x112));
  *(undefined4 *)(param_3 + 2) = uVar7;
  uVar7 = FUN_1e5dcf753e0((ulonglong)param_3[1] << 6,*(undefined2 *)(param_1 + 0x112));
  *(undefined4 *)(param_3 + 4) = uVar7;
  return 0;
}

