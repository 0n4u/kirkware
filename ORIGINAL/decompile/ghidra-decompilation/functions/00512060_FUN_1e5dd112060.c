/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd112060
 * RVA: 0x512060
 * Ghidra symbol: FUN_1e5dd112060
 * Signature: undefined FUN_1e5dd112060(void)
 */

ulonglong FUN_1e5dd112060(longlong *param_1)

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
  char cVar16;
  uint uVar17;
  uint uVar18;
  uint uVar19;
  uint uVar20;
  
  uVar10 = 9;
  uVar8 = FUN_1e5dd108180(param_1,9);
  uVar9 = uVar8;
  if ((int)uVar8 == 0) {
    piVar2 = (int *)*param_1;
    iVar1 = *piVar2;
    uVar5 = (uint)((ulonglong)*(undefined8 *)(piVar2 + 8) >> 0x20);
    uVar17 = iVar1 + piVar2[8] + uVar5;
    uVar6 = (uint)((ulonglong)*(undefined8 *)(piVar2 + 10) >> 0x20);
    uVar18 = uVar17 - uVar6;
    uVar19 = uVar18 - piVar2[0xc];
    uVar7 = (uint)((ulonglong)*(undefined8 *)(piVar2 + 0xc) >> 0x20);
    uVar20 = uVar19 - uVar7;
    *piVar2 = 0;
    cVar16 = (((((uVar17 < uVar5) - (uVar17 < uVar6)) +
               ((uint)(iVar1 + piVar2[8]) < (uint)piVar2[8])) - (uVar18 < (uint)piVar2[0xc])) -
             (uVar19 < uVar7)) - (uVar20 < (uint)piVar2[0xe]);
    *(ulonglong *)*param_1 = *(ulonglong *)*param_1 | (ulonglong)(uVar20 - piVar2[0xe]);
    puVar3 = (undefined8 *)*param_1;
    uVar5 = (uint)cVar16;
    uVar7 = (uint)((ulonglong)*puVar3 >> 0x20);
    if (cVar16 < '\0') {
      cVar16 = -(uVar7 < -uVar5);
    }
    else {
      cVar16 = uVar7 + uVar5 < uVar5;
    }
    uVar6 = (uint)((ulonglong)puVar3[4] >> 0x20);
    uVar17 = uVar7 + uVar5 + uVar6;
    uVar18 = uVar17 + *(int *)(puVar3 + 5);
    uVar5 = (uint)((ulonglong)puVar3[6] >> 0x20);
    uVar19 = (uVar18 - *(int *)(puVar3 + 6)) - uVar5;
    uVar20 = uVar19 - *(int *)(puVar3 + 7);
    *(undefined4 *)((longlong)puVar3 + 4) = 0;
    uVar7 = (uint)((ulonglong)puVar3[7] >> 0x20);
    cVar16 = (((cVar16 + (uVar17 < uVar6) +
               ((uVar18 < *(uint *)(puVar3 + 5)) - (uVar18 < *(uint *)(puVar3 + 6)))) -
              (uVar18 - *(int *)(puVar3 + 6) < uVar5)) - (uVar19 < *(uint *)(puVar3 + 7))) -
             (uVar20 < uVar7);
    *(ulonglong *)*param_1 = *(ulonglong *)*param_1 | (ulonglong)(uVar20 - uVar7) << 0x20;
    lVar4 = *param_1;
    uVar7 = (uint)cVar16;
    uVar5 = *(uint *)(lVar4 + 8);
    if (cVar16 < '\0') {
      cVar16 = -(uVar5 < -uVar7);
    }
    else {
      cVar16 = uVar5 + uVar7 < uVar7;
    }
    uVar17 = uVar5 + uVar7 + *(int *)(lVar4 + 0x28);
    uVar5 = (uint)((ulonglong)*(undefined8 *)(lVar4 + 0x28) >> 0x20);
    uVar18 = uVar17 + uVar5;
    uVar7 = (uint)((ulonglong)*(undefined8 *)(lVar4 + 0x30) >> 0x20);
    uVar19 = uVar18 - uVar7;
    uVar20 = uVar19 - *(int *)(lVar4 + 0x38);
    *(undefined4 *)(lVar4 + 8) = 0;
    uVar6 = (uint)((ulonglong)*(undefined8 *)(lVar4 + 0x38) >> 0x20);
    cVar16 = ((cVar16 + (uVar17 < *(uint *)(lVar4 + 0x28)) + ((uVar18 < uVar5) - (uVar18 < uVar7)))
             - (uVar19 < *(uint *)(lVar4 + 0x38))) - (uVar20 < uVar6);
    *(ulonglong *)(*param_1 + 8) = *(ulonglong *)(*param_1 + 8) | (ulonglong)(uVar20 - uVar6);
    lVar4 = *param_1;
    uVar5 = (uint)cVar16;
    uVar7 = (uint)((ulonglong)*(undefined8 *)(lVar4 + 8) >> 0x20);
    if (cVar16 < '\0') {
      cVar16 = -(uVar7 < -uVar5);
    }
    else {
      cVar16 = uVar7 + uVar5 < uVar5;
    }
    uVar6 = (uint)((ulonglong)*(undefined8 *)(lVar4 + 0x28) >> 0x20);
    uVar19 = uVar7 + uVar5 + uVar6;
    uVar20 = uVar19 + uVar6;
    uVar5 = *(uint *)(lVar4 + 0x30);
    uVar11 = uVar20 + uVar5;
    uVar12 = uVar11 + uVar5;
    uVar7 = (uint)((ulonglong)*(undefined8 *)(lVar4 + 0x30) >> 0x20);
    uVar13 = uVar12 + uVar7;
    uVar17 = (uint)((ulonglong)*(undefined8 *)(lVar4 + 0x38) >> 0x20);
    uVar14 = uVar13 - uVar17;
    uVar15 = uVar14 - *(int *)(lVar4 + 0x20);
    *(undefined4 *)(lVar4 + 0xc) = 0;
    uVar18 = (uint)((ulonglong)*(undefined8 *)(lVar4 + 0x20) >> 0x20);
    cVar16 = ((cVar16 + (uVar19 < uVar6) + (uVar20 < uVar6) + (uVar11 < uVar5) + (uVar12 < uVar5) +
              ((uVar13 < uVar7) - (uVar13 < uVar17))) - (uVar14 < *(uint *)(lVar4 + 0x20))) -
             (uVar15 < uVar18);
    *(ulonglong *)(*param_1 + 8) =
         *(ulonglong *)(*param_1 + 8) | (ulonglong)(uVar15 - uVar18) << 0x20;
    lVar4 = *param_1;
    uVar7 = (uint)cVar16;
    uVar5 = *(uint *)(lVar4 + 0x10);
    if (cVar16 < '\0') {
      cVar16 = -(uVar5 < -uVar7);
    }
    else {
      cVar16 = uVar5 + uVar7 < uVar7;
    }
    uVar6 = *(uint *)(lVar4 + 0x30);
    uVar17 = uVar5 + uVar7 + uVar6;
    uVar18 = uVar17 + uVar6;
    uVar5 = (uint)((ulonglong)*(undefined8 *)(lVar4 + 0x30) >> 0x20);
    uVar19 = uVar18 + uVar5;
    uVar20 = uVar19 + uVar5;
    uVar11 = uVar20 + *(int *)(lVar4 + 0x38);
    uVar7 = (uint)((ulonglong)*(undefined8 *)(lVar4 + 0x20) >> 0x20);
    uVar12 = uVar11 - uVar7;
    *(undefined4 *)(lVar4 + 0x10) = 0;
    cVar16 = (cVar16 + (uVar17 < uVar6) + (uVar18 < uVar6) + (uVar19 < uVar5) + (uVar20 < uVar5) +
             ((uVar11 < *(uint *)(lVar4 + 0x38)) - (uVar11 < uVar7))) -
             (uVar12 < *(uint *)(lVar4 + 0x28));
    *(ulonglong *)(*param_1 + 0x10) =
         *(ulonglong *)(*param_1 + 0x10) | (ulonglong)(uVar12 - *(int *)(lVar4 + 0x28));
    lVar4 = *param_1;
    uVar5 = (uint)cVar16;
    uVar7 = (uint)((ulonglong)*(undefined8 *)(lVar4 + 0x10) >> 0x20);
    if (cVar16 < '\0') {
      cVar16 = -(uVar7 < -uVar5);
    }
    else {
      cVar16 = uVar7 + uVar5 < uVar5;
    }
    uVar6 = (uint)((ulonglong)*(undefined8 *)(lVar4 + 0x30) >> 0x20);
    uVar18 = uVar7 + uVar5 + uVar6;
    uVar19 = uVar18 + uVar6;
    uVar5 = *(uint *)(lVar4 + 0x38);
    uVar20 = uVar19 + uVar5;
    uVar11 = uVar20 + uVar5;
    uVar7 = (uint)((ulonglong)*(undefined8 *)(lVar4 + 0x38) >> 0x20);
    uVar12 = uVar11 + uVar7;
    uVar13 = uVar12 - *(int *)(lVar4 + 0x28);
    *(undefined4 *)(lVar4 + 0x14) = 0;
    uVar17 = (uint)((ulonglong)*(undefined8 *)(lVar4 + 0x28) >> 0x20);
    cVar16 = (cVar16 + (uVar18 < uVar6) + (uVar19 < uVar6) + (uVar20 < uVar5) + (uVar11 < uVar5) +
             ((uVar12 < uVar7) - (uVar12 < *(uint *)(lVar4 + 0x28)))) - (uVar13 < uVar17);
    *(ulonglong *)(*param_1 + 0x10) =
         *(ulonglong *)(*param_1 + 0x10) | (ulonglong)(uVar13 - uVar17) << 0x20;
    lVar4 = *param_1;
    uVar7 = (uint)cVar16;
    uVar5 = *(uint *)(lVar4 + 0x18);
    if (cVar16 < '\0') {
      cVar16 = -(uVar5 < -uVar7);
    }
    else {
      cVar16 = uVar5 + uVar7 < uVar7;
    }
    uVar6 = *(uint *)(lVar4 + 0x38);
    uVar18 = uVar5 + uVar7 + uVar6;
    uVar19 = uVar18 + uVar6;
    uVar5 = (uint)((ulonglong)*(undefined8 *)(lVar4 + 0x38) >> 0x20);
    uVar20 = uVar19 + uVar5;
    uVar11 = uVar20 + uVar5;
    uVar12 = uVar11 + uVar6;
    uVar7 = (uint)((ulonglong)*(undefined8 *)(lVar4 + 0x30) >> 0x20);
    uVar13 = uVar12 + uVar7;
    uVar14 = uVar13 - *(int *)(lVar4 + 0x20);
    *(undefined4 *)(lVar4 + 0x18) = 0;
    uVar17 = (uint)((ulonglong)*(undefined8 *)(lVar4 + 0x20) >> 0x20);
    cVar16 = (cVar16 + (uVar18 < uVar6) + (uVar19 < uVar6) + (uVar20 < uVar5) + (uVar11 < uVar5) +
              (uVar12 < uVar6) + ((uVar13 < uVar7) - (uVar13 < *(uint *)(lVar4 + 0x20)))) -
             (uVar14 < uVar17);
    *(ulonglong *)(*param_1 + 0x18) = *(ulonglong *)(*param_1 + 0x18) | (ulonglong)(uVar14 - uVar17)
    ;
    lVar4 = *param_1;
    uVar5 = (uint)cVar16;
    uVar7 = (uint)((ulonglong)*(undefined8 *)(lVar4 + 0x18) >> 0x20);
    if (cVar16 < '\0') {
      cVar16 = -(uVar7 < -uVar5);
    }
    else {
      cVar16 = uVar7 + uVar5 < uVar5;
    }
    uVar6 = (uint)((ulonglong)*(undefined8 *)(lVar4 + 0x38) >> 0x20);
    uVar17 = uVar7 + uVar5 + uVar6;
    uVar18 = uVar17 + uVar6;
    uVar19 = uVar18 + uVar6;
    uVar20 = uVar19 + *(int *)(lVar4 + 0x20);
    uVar11 = uVar20 - *(int *)(lVar4 + 0x28);
    uVar5 = (uint)((ulonglong)*(undefined8 *)(lVar4 + 0x28) >> 0x20);
    uVar12 = uVar11 - uVar5;
    uVar13 = uVar12 - *(int *)(lVar4 + 0x30);
    *(undefined4 *)(lVar4 + 0x1c) = 0;
    uVar7 = (uint)((ulonglong)*(undefined8 *)(lVar4 + 0x30) >> 0x20);
    cVar16 = (((cVar16 + (uVar17 < uVar6) + (uVar18 < uVar6) + (uVar19 < uVar6) +
               ((uVar20 < *(uint *)(lVar4 + 0x20)) - (uVar20 < *(uint *)(lVar4 + 0x28)))) -
              (uVar11 < uVar5)) - (uVar12 < *(uint *)(lVar4 + 0x30))) - (uVar13 < uVar7);
    *(ulonglong *)(*param_1 + 0x18) =
         *(ulonglong *)(*param_1 + 0x18) | (ulonglong)(uVar13 - uVar7) << 0x20;
    *(undefined4 *)(*param_1 + 0x20) = 0;
    uVar5 = (int)cVar16;
    if (cVar16 < '\x01') {
      uVar5 = 0;
    }
    *(ulonglong *)(*param_1 + 0x20) = *(ulonglong *)(*param_1 + 0x20) | (ulonglong)uVar5;
    if (9 < (ulonglong)*(ushort *)((longlong)param_1 + 10) * 2) {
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
    if (cVar16 < '\0') {
      FUN_1e5dd113000(param_1,cVar16,0x100);
    }
  }
  return uVar9;
}

