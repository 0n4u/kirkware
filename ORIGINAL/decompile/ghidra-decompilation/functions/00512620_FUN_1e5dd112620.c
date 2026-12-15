/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd112620
 * RVA: 0x512620
 * Ghidra symbol: FUN_1e5dd112620
 * Signature: undefined FUN_1e5dd112620(void)
 */

ulonglong FUN_1e5dd112620(longlong *param_1)

{
  int iVar1;
  int *piVar2;
  undefined8 *puVar3;
  longlong lVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  ulonglong uVar8;
  ulonglong uVar9;
  ulonglong uVar10;
  uint uVar11;
  uint uVar12;
  uint uVar13;
  uint uVar14;
  uint uVar15;
  uint uVar16;
  uint uVar17;
  uint uVar18;
  uint uVar19;
  uint uVar20;
  uint uVar21;
  uint uVar22;
  char cVar23;
  
  uVar10 = 0xd;
  uVar8 = FUN_1e5dd108180(param_1,0xd);
  uVar9 = uVar8;
  if ((int)uVar8 == 0) {
    piVar2 = (int *)*param_1;
    iVar1 = *piVar2;
    uVar5 = (uint)((ulonglong)*(undefined8 *)(piVar2 + 0x14) >> 0x20);
    uVar21 = iVar1 + piVar2[0xc] + uVar5;
    uVar6 = (uint)*(undefined8 *)(piVar2 + 0x14);
    uVar22 = uVar21 + uVar6;
    uVar7 = (uint)((ulonglong)*(undefined8 *)(piVar2 + 0x16) >> 0x20);
    *piVar2 = 0;
    cVar23 = ((uint)(iVar1 + piVar2[0xc]) < (uint)piVar2[0xc]) + (char)uVar8 + (uVar21 < uVar5) +
             ((uVar22 < uVar6) - (uVar22 < uVar7));
    *(ulonglong *)*param_1 = *(ulonglong *)*param_1 | (ulonglong)(uVar22 - uVar7);
    puVar3 = (undefined8 *)*param_1;
    uVar5 = (uint)cVar23;
    uVar7 = (uint)((ulonglong)*puVar3 >> 0x20);
    if (cVar23 < '\0') {
      cVar23 = -(uVar7 < -uVar5);
    }
    else {
      cVar23 = uVar7 + uVar5 < uVar5;
    }
    uVar6 = (uint)((ulonglong)puVar3[6] >> 0x20);
    uVar21 = uVar7 + uVar5 + uVar6;
    uVar22 = uVar21 + *(int *)(puVar3 + 0xb);
    uVar5 = (uint)((ulonglong)puVar3[0xb] >> 0x20);
    uVar11 = uVar22 + uVar5;
    uVar7 = (uint)puVar3[6];
    uVar12 = uVar11 - uVar7;
    *(undefined4 *)((longlong)puVar3 + 4) = 0;
    cVar23 = (cVar23 + (uVar21 < uVar6) + (uVar22 < *(uint *)(puVar3 + 0xb)) +
             ((uVar11 < uVar5) - (uVar11 < uVar7))) - (uVar12 < *(uint *)(puVar3 + 10));
    *(ulonglong *)*param_1 =
         *(ulonglong *)*param_1 | (ulonglong)(uVar12 - *(int *)(puVar3 + 10)) << 0x20;
    lVar4 = *param_1;
    uVar7 = (uint)cVar23;
    uVar5 = *(uint *)(lVar4 + 8);
    if (cVar23 < '\0') {
      cVar23 = -(uVar5 < -uVar7);
    }
    else {
      cVar23 = uVar5 + uVar7 < uVar7;
    }
    uVar21 = uVar5 + uVar7 + *(int *)(lVar4 + 0x38);
    uVar5 = (uint)((ulonglong)*(undefined8 *)(lVar4 + 0x58) >> 0x20);
    uVar22 = uVar21 + uVar5;
    uVar7 = (uint)((ulonglong)*(undefined8 *)(lVar4 + 0x30) >> 0x20);
    uVar11 = uVar22 - uVar7;
    *(undefined4 *)(lVar4 + 8) = 0;
    uVar6 = (uint)((ulonglong)*(undefined8 *)(lVar4 + 0x50) >> 0x20);
    cVar23 = (cVar23 + (uVar21 < *(uint *)(lVar4 + 0x38)) + ((uVar22 < uVar5) - (uVar22 < uVar7))) -
             (uVar11 < uVar6);
    *(ulonglong *)(*param_1 + 8) = *(ulonglong *)(*param_1 + 8) | (ulonglong)(uVar11 - uVar6);
    lVar4 = *param_1;
    uVar5 = (uint)cVar23;
    uVar7 = (uint)((ulonglong)*(undefined8 *)(lVar4 + 8) >> 0x20);
    if (cVar23 < '\0') {
      cVar23 = -(uVar7 < -uVar5);
    }
    else {
      cVar23 = uVar7 + uVar5 < uVar5;
    }
    uVar6 = (uint)((ulonglong)*(undefined8 *)(lVar4 + 0x38) >> 0x20);
    uVar22 = uVar7 + uVar5 + uVar6;
    uVar11 = uVar22 + *(int *)(lVar4 + 0x30);
    uVar12 = uVar11 + *(int *)(lVar4 + 0x50);
    uVar5 = (uint)((ulonglong)*(undefined8 *)(lVar4 + 0x50) >> 0x20);
    uVar13 = uVar12 + uVar5;
    uVar7 = (uint)*(undefined8 *)(lVar4 + 0x38);
    uVar14 = uVar13 - uVar7;
    uVar15 = uVar14 - *(int *)(lVar4 + 0x58);
    *(undefined4 *)(lVar4 + 0xc) = 0;
    uVar21 = (uint)((ulonglong)*(undefined8 *)(lVar4 + 0x58) >> 0x20);
    cVar23 = ((cVar23 + (uVar22 < uVar6) + (uVar11 < *(uint *)(lVar4 + 0x30)) +
               (uVar12 < *(uint *)(lVar4 + 0x50)) + ((uVar13 < uVar5) - (uVar13 < uVar7))) -
             (uVar14 < *(uint *)(lVar4 + 0x58))) - (uVar15 < uVar21);
    *(ulonglong *)(*param_1 + 8) =
         *(ulonglong *)(*param_1 + 8) | (ulonglong)(uVar15 - uVar21) << 0x20;
    lVar4 = *param_1;
    uVar7 = (uint)cVar23;
    uVar5 = *(uint *)(lVar4 + 0x10);
    if (cVar23 < '\0') {
      cVar23 = -(uVar5 < -uVar7);
    }
    else {
      cVar23 = uVar5 + uVar7 < uVar7;
    }
    uVar6 = (uint)((ulonglong)*(undefined8 *)(lVar4 + 0x50) >> 0x20);
    uVar12 = uVar5 + uVar7 + uVar6;
    uVar13 = uVar12 + uVar6;
    uVar14 = uVar13 + *(int *)(lVar4 + 0x40);
    uVar5 = (uint)((ulonglong)*(undefined8 *)(lVar4 + 0x30) >> 0x20);
    uVar15 = uVar14 + uVar5;
    uVar7 = (uint)*(undefined8 *)(lVar4 + 0x30);
    uVar16 = uVar15 + uVar7;
    uVar21 = (uint)*(undefined8 *)(lVar4 + 0x50);
    uVar17 = uVar16 + uVar21;
    uVar18 = uVar17 + *(int *)(lVar4 + 0x58);
    uVar22 = (uint)((ulonglong)*(undefined8 *)(lVar4 + 0x38) >> 0x20);
    uVar19 = uVar18 - uVar22;
    uVar11 = (uint)((ulonglong)*(undefined8 *)(lVar4 + 0x58) >> 0x20);
    *(undefined4 *)(lVar4 + 0x10) = 0;
    uVar20 = uVar19 - uVar11;
    cVar23 = ((cVar23 + (uVar12 < uVar6) + (uVar13 < uVar6) + (uVar14 < *(uint *)(lVar4 + 0x40)) +
               (uVar15 < uVar5) + (uVar16 < uVar7) + (uVar17 < uVar21) +
              ((uVar18 < *(uint *)(lVar4 + 0x58)) - (uVar18 < uVar22))) - (uVar19 < uVar11)) -
             (uVar20 < uVar11);
    *(ulonglong *)(*param_1 + 0x10) = *(ulonglong *)(*param_1 + 0x10) | (ulonglong)(uVar20 - uVar11)
    ;
    lVar4 = *param_1;
    uVar5 = (uint)cVar23;
    uVar7 = (uint)((ulonglong)*(undefined8 *)(lVar4 + 0x10) >> 0x20);
    if (cVar23 < '\0') {
      cVar23 = -(uVar7 < -uVar5);
    }
    else {
      cVar23 = uVar7 + uVar5 < uVar5;
    }
    uVar6 = *(uint *)(lVar4 + 0x58);
    uVar12 = uVar7 + uVar5 + uVar6;
    uVar13 = uVar12 + uVar6;
    uVar5 = (uint)((ulonglong)*(undefined8 *)(lVar4 + 0x40) >> 0x20);
    uVar14 = uVar13 + uVar5;
    uVar15 = uVar14 + *(int *)(lVar4 + 0x38);
    uVar7 = (uint)((ulonglong)*(undefined8 *)(lVar4 + 0x30) >> 0x20);
    uVar16 = uVar15 + uVar7;
    uVar21 = (uint)((ulonglong)*(undefined8 *)(lVar4 + 0x50) >> 0x20);
    uVar17 = uVar16 + uVar21;
    *(undefined4 *)(lVar4 + 0x14) = 0;
    uVar22 = (uint)((ulonglong)*(undefined8 *)(lVar4 + 0x58) >> 0x20);
    uVar18 = uVar17 + uVar22;
    uVar11 = (uint)*(undefined8 *)(lVar4 + 0x40);
    cVar23 = cVar23 + (uVar12 < uVar6) + (uVar13 < uVar6) + (uVar14 < uVar5) +
             (uVar15 < *(uint *)(lVar4 + 0x38)) + (uVar16 < uVar7) + (uVar17 < uVar21) +
             ((uVar18 < uVar22) - (uVar18 < uVar11));
    *(ulonglong *)(*param_1 + 0x10) =
         *(ulonglong *)(*param_1 + 0x10) | (ulonglong)(uVar18 - uVar11) << 0x20;
    lVar4 = *param_1;
    uVar7 = (uint)cVar23;
    uVar5 = *(uint *)(lVar4 + 0x18);
    if (cVar23 < '\0') {
      cVar23 = -(uVar5 < -uVar7);
    }
    else {
      cVar23 = uVar5 + uVar7 < uVar7;
    }
    uVar6 = (uint)((ulonglong)*(undefined8 *)(lVar4 + 0x58) >> 0x20);
    uVar11 = uVar5 + uVar7 + uVar6;
    uVar12 = uVar11 + uVar6;
    uVar13 = uVar12 + *(int *)(lVar4 + 0x48);
    *(undefined4 *)(lVar4 + 0x18) = 0;
    uVar5 = (uint)((ulonglong)*(undefined8 *)(lVar4 + 0x38) >> 0x20);
    uVar14 = uVar13 + uVar5;
    uVar7 = (uint)*(undefined8 *)(lVar4 + 0x38);
    uVar15 = uVar14 + uVar7;
    uVar22 = (uint)*(undefined8 *)(lVar4 + 0x58);
    uVar16 = uVar15 + uVar22;
    uVar21 = (uint)((ulonglong)*(undefined8 *)(lVar4 + 0x40) >> 0x20);
    cVar23 = cVar23 + (uVar11 < uVar6) + (uVar12 < uVar6) + (uVar13 < *(uint *)(lVar4 + 0x48)) +
             (uVar14 < uVar5) + (uVar15 < uVar7) + ((uVar16 < uVar22) - (uVar16 < uVar21));
    *(ulonglong *)(*param_1 + 0x18) = *(ulonglong *)(*param_1 + 0x18) | (ulonglong)(uVar16 - uVar21)
    ;
    lVar4 = *param_1;
    uVar5 = (uint)cVar23;
    uVar7 = (uint)((ulonglong)*(undefined8 *)(lVar4 + 0x18) >> 0x20);
    if (cVar23 < '\0') {
      cVar23 = -(uVar7 < -uVar5);
    }
    else {
      cVar23 = uVar7 + uVar5 < uVar5;
    }
    uVar6 = (uint)((ulonglong)*(undefined8 *)(lVar4 + 0x48) >> 0x20);
    uVar22 = uVar7 + uVar5 + uVar6;
    uVar11 = uVar22 + *(int *)(lVar4 + 0x40);
    uVar5 = (uint)((ulonglong)*(undefined8 *)(lVar4 + 0x38) >> 0x20);
    uVar12 = uVar11 + uVar5;
    *(undefined4 *)(lVar4 + 0x1c) = 0;
    uVar7 = (uint)((ulonglong)*(undefined8 *)(lVar4 + 0x58) >> 0x20);
    uVar13 = uVar12 + uVar7;
    uVar21 = (uint)*(undefined8 *)(lVar4 + 0x48);
    cVar23 = cVar23 + (uVar22 < uVar6) + (uVar11 < *(uint *)(lVar4 + 0x40)) + (uVar12 < uVar5) +
             ((uVar13 < uVar7) - (uVar13 < uVar21));
    *(ulonglong *)(*param_1 + 0x18) =
         *(ulonglong *)(*param_1 + 0x18) | (ulonglong)(uVar13 - uVar21) << 0x20;
    lVar4 = *param_1;
    uVar7 = (uint)cVar23;
    uVar5 = *(uint *)(lVar4 + 0x20);
    if (cVar23 < '\0') {
      cVar23 = -(uVar5 < -uVar7);
    }
    else {
      cVar23 = uVar5 + uVar7 < uVar7;
    }
    uVar21 = uVar5 + uVar7 + *(int *)(lVar4 + 0x50);
    *(undefined4 *)(lVar4 + 0x20) = 0;
    uVar5 = (uint)((ulonglong)*(undefined8 *)(lVar4 + 0x40) >> 0x20);
    uVar22 = uVar21 + uVar5;
    uVar6 = (uint)*(undefined8 *)(lVar4 + 0x40);
    uVar11 = uVar22 + uVar6;
    uVar7 = (uint)((ulonglong)*(undefined8 *)(lVar4 + 0x48) >> 0x20);
    cVar23 = cVar23 + (uVar21 < *(uint *)(lVar4 + 0x50)) + (uVar22 < uVar5) +
             ((uVar11 < uVar6) - (uVar11 < uVar7));
    *(ulonglong *)(*param_1 + 0x20) = *(ulonglong *)(*param_1 + 0x20) | (ulonglong)(uVar11 - uVar7);
    lVar4 = *param_1;
    uVar5 = (uint)cVar23;
    uVar7 = (uint)((ulonglong)*(undefined8 *)(lVar4 + 0x20) >> 0x20);
    if (cVar23 < '\0') {
      cVar23 = -(uVar7 < -uVar5);
    }
    else {
      cVar23 = uVar7 + uVar5 < uVar5;
    }
    uVar6 = (uint)((ulonglong)*(undefined8 *)(lVar4 + 0x50) >> 0x20);
    uVar21 = uVar7 + uVar5 + uVar6;
    uVar22 = uVar21 + *(int *)(lVar4 + 0x48);
    *(undefined4 *)(lVar4 + 0x24) = 0;
    uVar5 = (uint)((ulonglong)*(undefined8 *)(lVar4 + 0x40) >> 0x20);
    uVar11 = uVar22 + uVar5;
    uVar7 = (uint)*(undefined8 *)(lVar4 + 0x50);
    cVar23 = cVar23 + (uVar21 < uVar6) + (uVar22 < *(uint *)(lVar4 + 0x48)) +
             ((uVar11 < uVar5) - (uVar11 < uVar7));
    *(ulonglong *)(*param_1 + 0x20) =
         *(ulonglong *)(*param_1 + 0x20) | (ulonglong)(uVar11 - uVar7) << 0x20;
    lVar4 = *param_1;
    uVar7 = (uint)cVar23;
    uVar5 = *(uint *)(lVar4 + 0x28);
    if (cVar23 < '\0') {
      cVar23 = -(uVar5 < -uVar7);
    }
    else {
      cVar23 = uVar5 + uVar7 < uVar7;
    }
    uVar21 = uVar5 + uVar7 + *(int *)(lVar4 + 0x58);
    *(undefined4 *)(lVar4 + 0x28) = 0;
    uVar5 = (uint)((ulonglong)*(undefined8 *)(lVar4 + 0x48) >> 0x20);
    uVar22 = uVar21 + uVar5;
    uVar6 = (uint)*(undefined8 *)(lVar4 + 0x48);
    uVar11 = uVar22 + uVar6;
    uVar7 = (uint)((ulonglong)*(undefined8 *)(lVar4 + 0x50) >> 0x20);
    cVar23 = cVar23 + (uVar21 < *(uint *)(lVar4 + 0x58)) + (uVar22 < uVar5) +
             ((uVar11 < uVar6) - (uVar11 < uVar7));
    *(ulonglong *)(*param_1 + 0x28) = *(ulonglong *)(*param_1 + 0x28) | (ulonglong)(uVar11 - uVar7);
    lVar4 = *param_1;
    uVar5 = (uint)cVar23;
    uVar7 = (uint)((ulonglong)*(undefined8 *)(lVar4 + 0x28) >> 0x20);
    if (cVar23 < '\0') {
      cVar23 = -(uVar7 < -uVar5);
    }
    else {
      cVar23 = uVar7 + uVar5 < uVar5;
    }
    uVar6 = (uint)((ulonglong)*(undefined8 *)(lVar4 + 0x58) >> 0x20);
    uVar21 = uVar7 + uVar5 + uVar6;
    uVar22 = uVar21 + *(int *)(lVar4 + 0x50);
    *(undefined4 *)(lVar4 + 0x2c) = 0;
    uVar5 = (uint)((ulonglong)*(undefined8 *)(lVar4 + 0x48) >> 0x20);
    uVar11 = uVar22 + uVar5;
    uVar7 = (uint)*(undefined8 *)(lVar4 + 0x58);
    cVar23 = cVar23 + (uVar21 < uVar6) + (uVar22 < *(uint *)(lVar4 + 0x50)) +
             ((uVar11 < uVar5) - (uVar11 < uVar7));
    *(ulonglong *)(*param_1 + 0x28) =
         *(ulonglong *)(*param_1 + 0x28) | (ulonglong)(uVar11 - uVar7) << 0x20;
    *(undefined4 *)(*param_1 + 0x30) = 0;
    uVar5 = (int)cVar23;
    if (cVar23 < '\x01') {
      uVar5 = 0;
    }
    *(ulonglong *)(*param_1 + 0x30) = *(ulonglong *)(*param_1 + 0x30) | (ulonglong)uVar5;
    if (0xd < (ulonglong)*(ushort *)((longlong)param_1 + 10) * 2) {
      do {
        lVar4 = (uVar10 >> 1) * 8;
        if ((uVar10 & 1) == 0) {
          *(undefined4 *)(*param_1 + lVar4) = 0;
        }
        else {
          *(undefined4 *)(*param_1 + 4 + lVar4) = 0;
        }
        uVar10 = uVar10 + 1;
      } while (uVar10 < (ulonglong)*(ushort *)((longlong)param_1 + 10) * 2);
    }
    uVar9 = uVar8 & 0xffffffff;
    if (cVar23 < '\0') {
      FUN_1e5dd113000(param_1,cVar23,0x180);
    }
  }
  return uVar9;
}

