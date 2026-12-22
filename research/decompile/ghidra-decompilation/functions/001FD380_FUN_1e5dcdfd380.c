/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcdfd380
 * RVA: 0x1FD380
 * Ghidra symbol: FUN_1e5dcdfd380
 * Signature: undefined FUN_1e5dcdfd380(void)
 */

undefined8 FUN_1e5dcdfd380(longlong param_1,undefined8 *param_2)

{
  int *piVar1;
  int *piVar2;
  undefined4 *puVar3;
  longlong lVar4;
  undefined8 uVar5;
  longlong lVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  undefined4 uVar10;
  undefined8 uVar11;
  undefined8 uVar12;
  undefined8 *puVar13;
  int *piVar14;
  undefined8 uVar15;
  short sVar16;
  int iVar17;
  longlong lVar18;
  longlong lVar19;
  undefined8 *puVar20;
  int iVar21;
  int iVar22;
  longlong lVar23;
  
  puVar20 = (undefined8 *)0x0;
  piVar1 = (int *)(param_1 + 0x58);
  iVar21 = 8;
  if (*(char *)(param_2 + 9) == '\0') {
    puVar13 = (undefined8 *)_malloc_base(0x78);
    lVar4 = DAT_1e5dd3ea8c8;
    if (DAT_1e5dd3ea8c8 != 0) {
      piVar2 = (int *)(DAT_1e5dd3ea8c8 + 0x3fa0);
      piVar14 = (int *)(DAT_1e5dd3ea8c8 + 0x6074 +
                       (longlong)*(short *)(DAT_1e5dd3ea8c8 + 0x6070) * 8);
      if (*piVar14 != *piVar2) {
        iVar17 = *(short *)(DAT_1e5dd3ea8c8 + 0x6070) + 1;
        lVar18 = (longlong)iVar17;
        sVar16 = (short)iVar17 +
                 ((short)((ulonglong)(lVar18 * 0x2aaaaaab) >> 0x20) +
                 (short)((lVar18 / 6 + (lVar18 >> 0x3f) & 0xffffffffU) >> 0x1f)) * -6;
        *(short *)(DAT_1e5dd3ea8c8 + 0x6070) = sVar16;
        piVar14 = (int *)((longlong)sVar16 * 8 + 0x6074 + lVar4);
        *piVar14 = *piVar2;
        piVar14[1] = 0;
      }
      *(short *)(piVar14 + 1) = (short)piVar14[1] + 1;
      piVar2 = (int *)(lVar4 + 0x6068);
      *piVar2 = *piVar2 + 1;
    }
    if (puVar13 != (undefined8 *)0x0) {
      *puVar13 = 0;
      puVar13[1] = 0;
      puVar13[3] = 0;
      puVar13[4] = 0;
      puVar13[5] = 0;
      puVar13[6] = 0;
      puVar13[2] = 0;
      *(undefined4 *)((longlong)puVar13 + 0x52) = 0xffffffff;
      puVar13[0xb] = 0;
      *(undefined2 *)((longlong)puVar13 + 0x56) = 0;
      puVar13[7] = 0;
      puVar13[8] = 0;
      puVar13[9] = 0;
      *(undefined2 *)(puVar13 + 10) = 0;
      *(undefined1 *)(puVar13 + 0xc) = 0;
      *(undefined8 *)((longlong)puVar13 + 100) = 0x3f800000;
      *(undefined8 *)((longlong)puVar13 + 0x6c) = 0;
      *(undefined2 *)((longlong)puVar13 + 0x74) = 0;
      puVar20 = puVar13;
    }
    iVar17 = *(int *)(param_1 + 0x5c);
    if (*piVar1 == iVar17) {
      iVar22 = *piVar1 + 1;
      if (iVar17 == 0) {
        iVar17 = 8;
      }
      else {
        iVar17 = iVar17 / 2 + iVar17;
      }
      if (iVar22 < iVar17) {
        iVar22 = iVar17;
      }
      FUN_1e5dcddf040(piVar1,iVar22);
    }
    *(undefined8 **)(*(longlong *)(param_1 + 0x60) + (longlong)*piVar1 * 8) = puVar20;
    *piVar1 = *piVar1 + 1;
  }
  iVar17 = *(int *)(param_1 + 0x7c);
  if (*(int *)(param_1 + 0x78) == iVar17) {
    iVar22 = *(int *)(param_1 + 0x78) + 1;
    if (iVar17 != 0) {
      iVar21 = iVar17 + iVar17 / 2;
    }
    if (iVar22 < iVar21) {
      iVar22 = iVar21;
    }
    if (iVar17 < iVar22) {
      uVar15 = _malloc_base((longlong)iVar22 * 0x88);
      if (DAT_1e5dd3ea8c8 != 0) {
        FUN_1e5dcdca990(DAT_1e5dd3ea8c8 + 0x6068,*(undefined4 *)(DAT_1e5dd3ea8c8 + 0x3fa0));
      }
      if (*(longlong *)(param_1 + 0x80) != 0) {
        FUN_1e5dd16b4d0(uVar15,*(longlong *)(param_1 + 0x80),
                        (longlong)*(int *)(param_1 + 0x78) * 0x88);
        FUN_1e5dcdca910(*(undefined8 *)(param_1 + 0x80));
      }
      *(undefined8 *)(param_1 + 0x80) = uVar15;
      *(int *)(param_1 + 0x7c) = iVar22;
    }
  }
  uVar15 = param_2[1];
  uVar5 = param_2[2];
  uVar11 = param_2[3];
  lVar18 = (longlong)*(int *)(param_1 + 0x78) * 0x88;
  lVar4 = *(longlong *)(param_1 + 0x80);
  *(undefined8 *)(lVar18 + lVar4) = *param_2;
  ((undefined8 *)(lVar18 + lVar4))[1] = uVar15;
  uVar15 = param_2[4];
  uVar12 = param_2[5];
  puVar20 = (undefined8 *)(lVar18 + 0x10 + lVar4);
  *puVar20 = uVar5;
  puVar20[1] = uVar11;
  uVar5 = param_2[6];
  uVar11 = param_2[7];
  puVar20 = (undefined8 *)(lVar18 + 0x20 + lVar4);
  *puVar20 = uVar15;
  puVar20[1] = uVar12;
  uVar15 = param_2[8];
  uVar12 = param_2[9];
  puVar20 = (undefined8 *)(lVar18 + 0x30 + lVar4);
  *puVar20 = uVar5;
  puVar20[1] = uVar11;
  uVar5 = param_2[10];
  uVar11 = param_2[0xb];
  puVar20 = (undefined8 *)(lVar18 + 0x40 + lVar4);
  *puVar20 = uVar15;
  puVar20[1] = uVar12;
  uVar15 = param_2[0xc];
  uVar12 = param_2[0xd];
  puVar20 = (undefined8 *)(lVar18 + 0x50 + lVar4);
  *puVar20 = uVar5;
  puVar20[1] = uVar11;
  uVar7 = *(undefined4 *)(param_2 + 0xe);
  uVar8 = *(undefined4 *)((longlong)param_2 + 0x74);
  uVar9 = *(undefined4 *)(param_2 + 0xf);
  uVar10 = *(undefined4 *)((longlong)param_2 + 0x7c);
  puVar20 = (undefined8 *)(lVar18 + 0x60 + lVar4);
  *puVar20 = uVar15;
  puVar20[1] = uVar12;
  uVar15 = param_2[0x10];
  puVar3 = (undefined4 *)(lVar18 + 0x70 + lVar4);
  *puVar3 = uVar7;
  puVar3[1] = uVar8;
  puVar3[2] = uVar9;
  puVar3[3] = uVar10;
  *(undefined8 *)(lVar18 + 0x80 + lVar4) = uVar15;
  lVar18 = (longlong)*(int *)(param_1 + 0x78) * 0x88;
  *(int *)(param_1 + 0x78) = *(int *)(param_1 + 0x78) + 1;
  lVar4 = *(longlong *)(param_1 + 0x80);
  if (*(longlong *)(lVar18 + 0x80 + lVar4) == 0) {
    *(undefined8 *)(lVar18 + 0x80 + lVar4) =
         *(undefined8 *)
          (*(longlong *)(param_1 + 0x60) + -8 + (longlong)*(int *)(param_1 + 0x58) * 8);
  }
  if (*(char *)(lVar18 + 0xc + lVar4) == '\0') {
    uVar15 = _malloc_base((longlong)*(int *)(lVar18 + 8 + lVar4));
    if (DAT_1e5dd3ea8c8 != 0) {
      FUN_1e5dcdca990(DAT_1e5dd3ea8c8 + 0x6068,*(undefined4 *)(DAT_1e5dd3ea8c8 + 0x3fa0));
    }
    uVar5 = *param_2;
    *(undefined8 *)(lVar18 + lVar4) = uVar15;
    *(undefined1 *)(lVar18 + 0xc + lVar4) = 1;
    FUN_1e5dd16b4d0(uVar15,uVar5,(longlong)*(int *)(lVar18 + 8 + lVar4));
  }
  lVar19 = *(longlong *)(lVar18 + 0x80 + lVar4);
  if (*(short *)(lVar19 + 0x54) == -1) {
    *(undefined2 *)(lVar19 + 0x54) = *(undefined2 *)((longlong)param_2 + 0x54);
  }
  lVar19 = *(longlong *)(param_1 + 0x80);
  lVar23 = (longlong)*(int *)(param_1 + 0x78) * 0x88 + lVar19;
  for (; lVar19 != lVar23; lVar19 = lVar19 + 0x88) {
    lVar6 = *(longlong *)(lVar19 + 0x80);
    if (*(char *)(lVar19 + 0x48) == '\0') {
      *(longlong *)(lVar6 + 0x48) = lVar19;
      *(undefined2 *)(lVar6 + 0x50) = 0;
    }
    *(short *)(lVar6 + 0x50) = *(short *)(lVar6 + 0x50) + 1;
  }
  *(undefined1 *)(param_1 + 0x28) = 0;
  if (*(longlong *)(param_1 + 0x30) != 0) {
    FUN_1e5dcdca910();
  }
  if (*(longlong *)(param_1 + 0x38) != 0) {
    FUN_1e5dcdca910();
  }
  *(undefined8 *)(param_1 + 0x30) = 0;
  *(undefined8 *)(param_1 + 0x38) = 0;
  *(undefined1 *)(param_1 + 0x29) = 0;
  return *(undefined8 *)(lVar18 + 0x80 + lVar4);
}

