/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcdcb370
 * RVA: 0x1CB370
 * Ghidra symbol: FUN_1e5dcdcb370
 * Signature: undefined FUN_1e5dcdcb370(void)
 */

void FUN_1e5dcdcb370(void)

{
  int *piVar1;
  char *pcVar2;
  float fVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  undefined4 uVar6;
  undefined8 *puVar7;
  longlong lVar8;
  undefined1 uVar9;
  char cVar10;
  int iVar11;
  uint uVar12;
  longlong lVar13;
  longlong *plVar14;
  ulonglong uVar15;
  ulonglong uVar16;
  ulonglong uVar17;
  longlong lVar18;
  int iVar19;
  ulonglong uVar20;
  longlong *plVar21;
  longlong lVar22;
  undefined1 *puVar23;
  ulonglong uVar24;
  ulonglong uVar25;
  bool bVar26;
  float fVar27;
  float fVar28;
  float fVar29;
  float fVar30;
  float fVar31;
  float fVar32;
  float fVar33;
  float fVar34;
  undefined8 local_res8;
  char *local_98 [14];
  
  lVar8 = DAT_1e5dd3ea8c8;
  iVar19 = *(int *)(DAT_1e5dd3ea8c8 + 0x5f58) + -1;
  if (-1 < iVar19) {
    lVar18 = (longlong)iVar19;
    lVar22 = lVar18 << 5;
    do {
      lVar13 = *(longlong *)(lVar8 + 0x5f60) + lVar22;
      if (*(int *)(lVar13 + 4) == 7) {
        FUN_1e5dd16b4d0(lVar13,lVar13 + 0x20,(*(int *)(lVar8 + 0x5f58) - lVar18) * 0x20 + -0x20);
        *(int *)(lVar8 + 0x5f58) = *(int *)(lVar8 + 0x5f58) + -1;
      }
      lVar18 = lVar18 + -1;
      lVar22 = lVar22 + -0x20;
      iVar19 = iVar19 + -1;
    } while (-1 < iVar19);
  }
  lVar18 = *(longlong *)(lVar8 + 0x5f60);
  lVar13 = (longlong)*(int *)(lVar8 + 0x5f58) * 0x20 + lVar18;
  lVar22 = lVar8;
  for (; lVar18 != lVar13; lVar18 = lVar18 + 0x20) {
    if (*(int *)(lVar18 + 4) == 0) {
      (**(code **)(lVar18 + 0x10))(lVar8,lVar18);
    }
    lVar22 = DAT_1e5dd3ea8c8;
  }
  if ((*(char *)(lVar22 + 0x5e) != '\0') && ((*(byte *)(lVar22 + 0xc) & 2) == 0)) {
    *(undefined1 *)(lVar22 + 0x5e) = 0;
  }
  uVar20 = 0;
  if (*(char *)(lVar22 + 0x5f10) == '\0') {
    if (*(longlong *)(lVar22 + 0x20) != 0) {
      local_res8 = 0;
      lVar18 = FUN_1e5dcdc68e0();
      if (lVar18 != 0) {
        if (local_res8 != 0) {
          FUN_1e5dcddda00(lVar18);
        }
        FUN_1e5dcdca910(lVar18);
      }
    }
    *(undefined1 *)(lVar22 + 0x5f10) = 1;
  }
  if ((0.0 < *(float *)(lVar22 + 0x5f14)) &&
     (fVar27 = *(float *)(lVar22 + 0x5f14) - *(float *)(lVar22 + 0x18),
     *(float *)(lVar22 + 0x5f14) = fVar27, fVar27 <= 0.0)) {
    if (*(longlong *)(lVar22 + 0x20) == 0) {
      *(undefined1 *)(lVar22 + 0xce) = 1;
    }
    *(undefined4 *)(lVar22 + 0x5f14) = 0;
  }
  *(int *)(lVar8 + 0x3fa0) = *(int *)(lVar8 + 0x3fa0) + 1;
  *(undefined1 *)(lVar8 + 0x3fac) = 1;
  *(undefined2 *)(lVar8 + 0x5e64) = 0;
  *(undefined4 *)(lVar8 + 0x4038) = 0;
  *(double *)(lVar8 + 0x3f98) = (double)*(float *)(lVar8 + 0x18) + *(double *)(lVar8 + 0x3f98);
  iVar19 = *(int *)(lVar8 + 0x5e7c);
  if (iVar19 < 0) {
    uVar12 = iVar19 + iVar19 / 2;
    uVar16 = uVar20;
    if (0 < (int)uVar12) {
      uVar16 = (ulonglong)uVar12;
    }
    FUN_1e5dcddfd30(lVar8 + 0x5e78,uVar16);
  }
  fVar27 = 3.4028235e+38;
  *(undefined4 *)(lVar8 + 0x5e78) = 0;
  *(float *)(lVar8 + 0x619c) =
       (*(float *)(lVar8 + 0x18) -
       *(float *)(lVar8 + 0x60a4 + (longlong)*(int *)(lVar8 + 0x6194) * 4)) +
       *(float *)(lVar8 + 0x619c);
  *(float *)(lVar8 + 0x60a4 + (longlong)*(int *)(lVar8 + 0x6194) * 4) = *(float *)(lVar8 + 0x18);
  iVar11 = *(int *)(lVar8 + 0x6198) + 1;
  *(int *)(lVar8 + 0x6194) = (*(int *)(lVar8 + 0x6194) + 1) % 0x3c;
  iVar19 = 0x3c;
  if (iVar11 < 0x3c) {
    iVar19 = iVar11;
  }
  *(int *)(lVar8 + 0x6198) = iVar19;
  if (*(float *)(lVar8 + 0x619c) <= 0.0) {
    fVar29 = 3.4028235e+38;
  }
  else {
    fVar29 = 1.0 / (*(float *)(lVar8 + 0x619c) / (float)iVar19);
  }
  *(float *)(lVar8 + 0xd4) = fVar29;
  iVar19 = *(int *)(lVar8 + 0x3fd4);
  if (iVar19 < 0) {
    uVar12 = iVar19 + iVar19 / 2;
    uVar16 = uVar20;
    if (0 < (int)uVar12) {
      uVar16 = (ulonglong)uVar12;
    }
    FUN_1e5dcddfc10(lVar8 + 0x3fd0,uVar16);
  }
  *(undefined4 *)(lVar8 + 0x3fd0) = 0;
  FUN_1e5dcdd5d40(*(undefined1 *)(lVar8 + 0x5a));
  lVar18 = DAT_1e5dd3ea8c8;
  puVar7 = (undefined8 *)**(undefined8 **)(DAT_1e5dd3ea8c8 + 0x4b10);
  *puVar7 = 5;
  *(undefined4 *)(puVar7 + 1) = 0;
  *(undefined8 *)((longlong)puVar7 + 0xc) = *(undefined8 *)(lVar18 + 0x10);
  plVar14 = *(longlong **)(lVar18 + 0x4b10);
  plVar21 = plVar14 + *(int *)(lVar18 + 0x4b08);
  while (plVar14 != plVar21) {
    lVar22 = *plVar14;
    plVar14 = plVar14 + 1;
    uVar4 = *(undefined8 *)(lVar22 + 0xb8);
    fVar29 = (float)((ulonglong)uVar4 >> 0x20);
    uVar5 = *(undefined8 *)(lVar22 + 0xc0);
    *(undefined8 *)(lVar22 + 0xa8) = uVar4;
    *(undefined8 *)(lVar22 + 0xc0) = 0;
    *(float *)(lVar22 + 0x14) = *(float *)(lVar22 + 4) + (float)uVar4;
    *(undefined8 *)(lVar22 + 0xb8) = 0;
    *(undefined8 *)(lVar22 + 0xb0) = uVar5;
    *(float *)(lVar22 + 0x18) = fVar29 + *(float *)(lVar22 + 8);
    fVar31 = (*(float *)(lVar22 + 0x10) - fVar29) + (float)((ulonglong)uVar5 >> 0x20);
    fVar29 = 0.0;
    if (0.0 <= fVar31) {
      fVar29 = fVar31;
    }
    fVar31 = (*(float *)(lVar22 + 0xc) - *(float *)(lVar22 + 0xa8)) + *(float *)(lVar22 + 0xb0);
    *(float *)(lVar22 + 0x20) = fVar29;
    fVar29 = 0.0;
    if (0.0 <= fVar31) {
      fVar29 = fVar31;
    }
    *(float *)(lVar22 + 0x1c) = fVar29;
  }
  *(undefined1 *)(*(longlong *)(lVar8 + 0x38) + 0x18) = 1;
  lVar22 = *(longlong *)(lVar18 + 0x48);
  if (lVar22 == 0) {
    lVar22 = **(longlong **)(*(longlong *)(lVar18 + 0x38) + 0x60);
  }
  plVar21 = *(longlong **)(lVar18 + 0x4048);
  *(longlong *)(lVar18 + 0x3d78) = lVar22;
  fVar31 = *(float *)(lVar18 + 0x40) * *(float *)(lVar22 + 0x14) * *(float *)(lVar22 + 100);
  fVar29 = 1.0;
  if (1.0 <= fVar31) {
    fVar29 = fVar31;
  }
  *(float *)(lVar18 + 0x3d84) = fVar29;
  if (plVar21 == (longlong *)0x0) {
    fVar29 = 0.0;
  }
  else {
    fVar29 = *(float *)(plVar21 + 0x52) * *(float *)(*plVar21 + 0x3d84);
    if (plVar21[0x6d] != 0) {
      fVar29 = fVar29 * *(float *)(plVar21[0x6d] + 0x290);
    }
  }
  fVar32 = -3.4028235e+38;
  fVar33 = -3.4028235e+38;
  fVar31 = 3.4028235e+38;
  *(float *)(lVar18 + 0x3d80) = fVar29;
  fVar34 = 3.4028235e+38;
  uVar4 = *(undefined8 *)(*(longlong *)(lVar22 + 0x40) + 0x50);
  *(longlong *)(lVar18 + 0x3f90) = *(longlong *)(lVar22 + 0x40) + 0x88;
  *(float *)(lVar18 + 0x3d98) = fVar29;
  *(undefined8 *)(lVar18 + 0x3d88) = uVar4;
  *(longlong *)(lVar18 + 0x3d90) = lVar22;
  plVar14 = *(longlong **)(lVar8 + 0x4b10);
  plVar21 = plVar14 + *(int *)(lVar8 + 0x4b08);
  for (; plVar14 != plVar21; plVar14 = plVar14 + 1) {
    lVar22 = *plVar14;
    fVar29 = *(float *)(lVar22 + 4);
    fVar3 = *(float *)(lVar22 + 8);
    fVar28 = fVar29 + *(float *)(lVar22 + 0xc);
    fVar30 = fVar3 + *(float *)(lVar22 + 0x10);
    if (fVar29 < fVar31) {
      fVar31 = fVar29;
    }
    if (fVar3 < fVar34) {
      fVar34 = fVar3;
    }
    if (fVar32 < fVar28) {
      fVar32 = fVar28;
    }
    if (fVar33 < fVar30) {
      fVar33 = fVar30;
    }
  }
  *(float *)(lVar8 + 0x3da4) = fVar31;
  *(float *)(lVar8 + 0x3da8) = fVar34;
  *(float *)(lVar8 + 0x3dac) = fVar32;
  *(float *)(lVar8 + 0x3db0) = fVar33;
  *(undefined4 *)(lVar8 + 0x3d9c) = *(undefined4 *)(lVar8 + 0x39cc);
  if (*(float *)(lVar8 + 0x3da0) != *(float *)(lVar8 + 0x39d0)) {
    puVar23 = (undefined1 *)(lVar8 + 0x3f4c);
    *(float *)(lVar8 + 0x3da0) = *(float *)(lVar8 + 0x39d0);
    uVar16 = uVar20;
    do {
      iVar19 = (int)uVar16;
      if (iVar19 == 0) {
        uVar9 = 0x30;
      }
      else {
        fVar31 = (float)iVar19;
        fVar29 = *(float *)(lVar8 + 0x3da0);
        if (fVar31 <= *(float *)(lVar8 + 0x3da0)) {
          fVar29 = fVar31;
        }
        FUN_1e5dd166180(1.0 - fVar29 / fVar31);
        fVar29 = (float)FUN_1e5dd0d37f0();
        iVar11 = (((int)fVar29 + 1) / 2) * 2;
        if (iVar11 < 4) {
          uVar9 = 4;
        }
        else {
          if (0x200 < iVar11) {
            iVar11 = 0;
          }
          uVar9 = (undefined1)iVar11;
        }
      }
      *puVar23 = uVar9;
      uVar16 = (ulonglong)(iVar19 + 1U);
      puVar23 = puVar23 + 1;
    } while ((int)(iVar19 + 1U) < 0x40);
    fVar29 = (float)FUN_1e5dd166ed0();
    *(float *)(lVar8 + 0x3f48) = *(float *)(lVar8 + 0x3da0) / (1.0 - fVar29);
  }
  *(undefined4 *)(lVar8 + 0x3db4) = 0;
  bVar26 = *(char *)(lVar8 + 0x39c8) != '\0';
  if (bVar26) {
    *(undefined4 *)(lVar8 + 0x3db4) = 1;
  }
  uVar12 = (uint)bVar26;
  if ((*(char *)(lVar8 + 0x39c9) != '\0') &&
     ((**(byte **)(*(longlong *)(lVar8 + 0x3d78) + 0x40) & 4) == 0)) {
    uVar12 = bVar26 | 2;
    *(uint *)(lVar8 + 0x3db4) = uVar12;
  }
  if (*(char *)(lVar8 + 0x39ca) != '\0') {
    uVar12 = uVar12 | 4;
    *(uint *)(lVar8 + 0x3db4) = uVar12;
  }
  if ((*(byte *)(lVar8 + 0xc) & 8) != 0) {
    *(uint *)(lVar8 + 0x3db4) = uVar12 | 8;
  }
  plVar14 = *(longlong **)(lVar8 + 0x4b10);
  plVar21 = plVar14 + *(int *)(lVar8 + 0x4b08);
  for (; plVar14 != plVar21; plVar14 = plVar14 + 1) {
    *(undefined1 *)(*plVar14 + 0x48) = 0;
  }
  if ((*(char *)(lVar8 + 0x4d30) != '\0') &&
     (iVar19 = *(int *)(lVar8 + 0x4d4c), iVar19 == *(int *)(lVar8 + 0x40a8))) {
    if (*(int *)(lVar18 + 0x40a8) == iVar19) {
      *(int *)(lVar18 + 0x40ac) = iVar19;
    }
    if (*(int *)(lVar18 + 0x40d8) == iVar19) {
      *(undefined1 *)(lVar18 + 0x40dc) = 1;
    }
  }
  if (*(int *)(lVar8 + 0x4098) == 0) {
    *(undefined4 *)(lVar8 + 0x40a0) = 0;
LAB_1e5dcdcba36:
    *(undefined4 *)(lVar8 + 0x40a4) = 0;
  }
  else if ((*(int *)(lVar8 + 0x4094) != 0) && (*(int *)(lVar8 + 0x40a8) == *(int *)(lVar8 + 0x4094))
          ) goto LAB_1e5dcdcba36;
  iVar19 = *(int *)(lVar8 + 0x4094);
  if (iVar19 != 0) {
    *(float *)(lVar8 + 0x40a0) = *(float *)(lVar8 + 0x18) + *(float *)(lVar8 + 0x40a0);
    if (*(int *)(lVar8 + 0x40a8) != iVar19) {
      *(float *)(lVar8 + 0x40a4) = *(float *)(lVar8 + 0x18) + *(float *)(lVar8 + 0x40a4);
    }
  }
  *(int *)(lVar8 + 0x4098) = iVar19;
  iVar19 = *(int *)(lVar8 + 0x40a8);
  *(undefined4 *)(lVar8 + 0x4094) = 0;
  *(undefined2 *)(lVar8 + 0x409c) = 0;
  if (((iVar19 != 0) && (*(int *)(lVar8 + 0x40ac) != iVar19)) &&
     (*(int *)(lVar8 + 0x40d8) == iVar19)) {
    if ((*(byte *)(lVar8 + 0x5ff4) & 1) != 0) {
      FUN_1e5dcdde510("NewFrame(): ClearActiveID() because it isn\'t marked alive anymore!\n");
    }
    FUN_1e5dcdca250(0,0);
    lVar18 = DAT_1e5dd3ea8c8;
  }
  iVar19 = *(int *)(lVar8 + 0x40a8);
  if (iVar19 != 0) {
    *(float *)(lVar8 + 0x40b0) = *(float *)(lVar8 + 0x18) + *(float *)(lVar8 + 0x40b0);
  }
  *(undefined8 *)(lVar8 + 0x40e0) = *(undefined8 *)(lVar8 + 0x40c8);
  *(undefined1 *)(lVar8 + 0x40dd) = *(undefined1 *)(lVar8 + 0x40b8);
  *(float *)(lVar8 + 0x40ec) = *(float *)(lVar8 + 0x18) + *(float *)(lVar8 + 0x40ec);
  *(int *)(lVar8 + 0x40d8) = iVar19;
  *(undefined4 *)(lVar8 + 0x40ac) = 0;
  *(undefined1 *)(lVar8 + 0x40b9) = 0;
  *(undefined1 *)(lVar8 + 0x40dc) = 0;
  *(undefined1 *)(lVar8 + 0x40b4) = 0;
  if ((*(int *)(lVar8 + 0x5de8) != 0) && (iVar19 != *(int *)(lVar8 + 0x5de8))) {
    *(undefined4 *)(lVar8 + 0x5de8) = 0;
  }
  if (iVar19 == 0) {
    *(undefined4 *)(lVar8 + 0x4980) = 0;
    *(undefined1 *)(lVar8 + 0x4984) = 0;
    *(undefined4 *)(lVar8 + 0x4988) = 0;
  }
  else if ((*(uint *)(lVar8 + 0x4988) != 0) && ((*(uint *)(lVar8 + 0x4988) & 2) != 0)) {
    uVar6 = *(undefined4 *)(lVar8 + 0x40a8);
    *(undefined4 *)(lVar18 + 0x419c) = uVar6;
    *(undefined4 *)(lVar18 + 0x4198) = uVar6;
    *(undefined2 *)(lVar18 + 0x41a0) = 0;
  }
  iVar19 = *(int *)(lVar8 + 0x4ea0);
  if (iVar19 == 0) {
    *(undefined4 *)(lVar8 + 0x4eb0) = 0;
  }
  else if (*(float *)(lVar8 + 0x3d64) <= *(float *)(lVar8 + 0x4ebc)) {
    *(int *)(lVar8 + 0x4eb0) = iVar19;
  }
  if (*(longlong *)(lVar8 + 0x4050) == 0) {
    *(undefined4 *)(lVar8 + 0x4eb4) = 0;
  }
  else if (*(float *)(lVar8 + 0x3d64) <= *(float *)(lVar8 + 0x4ebc)) {
    *(undefined4 *)(lVar8 + 0x4eb4) = *(undefined4 *)(*(longlong *)(lVar8 + 0x4050) + 0x10);
  }
  *(int *)(lVar8 + 0x4ea4) = iVar19;
  if (iVar19 == 0) {
    if (0.0 < *(float *)(lVar8 + 0x4ea8)) {
      fVar29 = *(float *)(lVar8 + 0x18);
      fVar34 = fVar29 + *(float *)(lVar8 + 0x4eac);
      *(float *)(lVar8 + 0x4eac) = fVar34;
      fVar31 = 0.25;
      if (0.25 <= fVar29 + fVar29) {
        fVar31 = fVar29 + fVar29;
      }
      if (fVar31 <= fVar34) {
        *(undefined8 *)(lVar8 + 0x4ea8) = 0;
      }
    }
  }
  else {
    *(undefined4 *)(lVar8 + 0x4eac) = 0;
    *(undefined4 *)(lVar8 + 0x4ea0) = 0;
    *(float *)(lVar8 + 0x4ea8) = *(float *)(lVar8 + 0x4ea8) + *(float *)(lVar8 + 0x18);
  }
  *(undefined4 *)(lVar8 + 0x4da0) = *(undefined4 *)(lVar8 + 0x4d9c);
  *(undefined8 *)(lVar8 + 0x4d98) = 0x7f7fffff;
  *(undefined2 *)(lVar8 + 0x4d31) = 0;
  *(undefined4 *)(lVar8 + 0x4da8) = 0;
  FUN_1e5dcdd4840();
  FUN_1e5dcdda1d0();
  FUN_1e5dcdd4fb0();
  FUN_1e5dcdcaf30();
  lVar22 = DAT_1e5dd3ea8c8;
  lVar18 = *(longlong *)(DAT_1e5dd3ea8c8 + 0x4060);
  if (lVar18 == 0) {
    if ((*(longlong *)(DAT_1e5dd3ea8c8 + 0x40c8) != 0) &&
       (iVar19 = *(int *)(DAT_1e5dd3ea8c8 + 0x40a8),
       *(int *)(*(longlong *)(DAT_1e5dd3ea8c8 + 0x40c8) + 0x7c) == iVar19)) {
      *(int *)(DAT_1e5dd3ea8c8 + 0x40ac) = iVar19;
      if (*(int *)(lVar22 + 0x40d8) == iVar19) {
        *(undefined1 *)(lVar22 + 0x40dc) = 1;
      }
      if (*(char *)(lVar22 + 0xe50) == '\0') goto LAB_1e5dcdcbd92;
    }
  }
  else {
    piVar1 = (int *)(DAT_1e5dd3ea8c8 + 0x40a8);
    *(int *)(DAT_1e5dd3ea8c8 + 0x40ac) = *piVar1;
    if (*(int *)(lVar22 + 0x40d8) == *piVar1) {
      *(undefined1 *)(lVar22 + 0x40dc) = 1;
    }
    if (*(char *)(lVar22 + 0xe50) != '\0') {
      if ((-256000.0 <= *(float *)(lVar22 + 0xe48)) && (-256000.0 <= *(float *)(lVar22 + 0xe4c))) {
        local_res8 = CONCAT44(*(float *)(lVar22 + 0xe4c) - *(float *)(lVar22 + 0x40c0),
                              *(float *)(lVar22 + 0xe48) - *(float *)(lVar22 + 0x40bc));
        FUN_1e5dcdd35b0(*(undefined8 *)(lVar18 + 0x378),&local_res8,1);
        FUN_1e5dcdd2b30(*(undefined8 *)(lVar22 + 0x4060),0);
        goto LAB_1e5dcdcbd9b;
      }
    }
    *(undefined8 *)(lVar22 + 0x4060) = 0;
LAB_1e5dcdcbd92:
    FUN_1e5dcdca250(0,0);
  }
LAB_1e5dcdcbd9b:
  iVar19 = *(int *)(DAT_1e5dd3ea8c8 + 0x4ad0) + -1;
  if (-1 < iVar19) {
    lVar18 = (longlong)iVar19;
    plVar21 = (longlong *)(*(longlong *)(DAT_1e5dd3ea8c8 + 0x4ad8) + 8 + lVar18 * 0x38);
    do {
      if ((*plVar21 != 0) && ((*(uint *)(*plVar21 + 0x14) & 0x8000000) != 0)) goto LAB_1e5dcdcbdf5;
      plVar21 = plVar21 + -7;
      lVar18 = lVar18 + -1;
    } while (-1 < lVar18);
  }
  if ((*(longlong *)(lVar8 + 0x4cf8) == 0) || (*(float *)(lVar8 + 0x4d14) <= 0.0)) {
    fVar29 = *(float *)(lVar8 + 0x4d2c) - *(float *)(lVar8 + 0x18) * 10.0;
    if (fVar29 <= 0.0) {
      fVar29 = 0.0;
    }
  }
  else {
LAB_1e5dcdcbdf5:
    fVar29 = *(float *)(lVar8 + 0x18) * 6.0 + *(float *)(lVar8 + 0x4d2c);
    if (1.0 <= fVar29) {
      fVar29 = 1.0;
    }
  }
  *(float *)(lVar8 + 0x4d2c) = fVar29;
  *(undefined4 *)(lVar8 + 0x4eb8) = 0;
  *(undefined8 *)(lVar8 + 0x61a4) = 0xffffffffffffffff;
  *(undefined8 *)(lVar8 + 0x5f00) = *(undefined8 *)(lVar8 + 0x5ef0);
  *(undefined8 *)(lVar8 + 0x5f08) = *(undefined8 *)(lVar8 + 0x5ef8);
  *(undefined4 *)(lVar8 + 0x61a0) = 0xffffffff;
  *(undefined1 *)(lVar8 + 0x5ef0) = 0;
  FUN_1e5dcdd54c0();
  if ((*(char *)(lVar8 + 0x3faf) == '\0') && (0.0 <= *(float *)(lVar8 + 0x60))) {
    fVar27 = (float)*(double *)(lVar8 + 0x3f98) - *(float *)(lVar8 + 0x60);
  }
  plVar14 = *(longlong **)(lVar8 + 0x3ff0);
  plVar21 = plVar14 + *(int *)(lVar8 + 0x3fe8);
  for (; plVar14 != plVar21; plVar14 = plVar14 + 1) {
    lVar18 = *plVar14;
    cVar10 = *(char *)(lVar18 + 0xb6);
    *(char *)(lVar18 + 0xb7) = cVar10;
    *(undefined1 *)(lVar18 + 0xb6) = 0;
    *(undefined1 *)(lVar18 + 0xb8) = 0;
    *(undefined2 *)(lVar18 + 0xc4) = *(undefined2 *)(lVar18 + 0xc2);
    *(undefined2 *)(lVar18 + 0xc2) = 0;
    if (((cVar10 == '\0') && (*(char *)(lVar18 + 0x3e4) == '\0')) &&
       (*(float *)(lVar18 + 0x264) <= fVar27 && fVar27 != *(float *)(lVar18 + 0x264))) {
      *(undefined1 *)(lVar18 + 0x3e4) = 1;
      *(undefined4 *)(lVar18 + 0x3dc) = *(undefined4 *)(*(longlong *)(lVar18 + 0x298) + 0x14);
      *(undefined4 *)(lVar18 + 0x3e0) = *(undefined4 *)(*(longlong *)(lVar18 + 0x298) + 0x24);
      if (*(longlong *)(lVar18 + 0xf8) != 0) {
        *(undefined8 *)(lVar18 + 0xf0) = 0;
        FUN_1e5dcdca910();
        *(undefined8 *)(lVar18 + 0xf8) = 0;
      }
      FUN_1e5dcdf72d0(*(undefined8 *)(lVar18 + 0x298));
      if (*(longlong *)(lVar18 + 0x198) != 0) {
        *(undefined8 *)(lVar18 + 400) = 0;
        FUN_1e5dcdca910();
        *(undefined8 *)(lVar18 + 0x198) = 0;
      }
      if (*(longlong *)(lVar18 + 0x1d0) != 0) {
        *(undefined8 *)(lVar18 + 0x1c8) = 0;
        FUN_1e5dcdca910();
        *(undefined8 *)(lVar18 + 0x1d0) = 0;
      }
      if (*(longlong *)(lVar18 + 0x1e0) != 0) {
        *(undefined8 *)(lVar18 + 0x1d8) = 0;
        FUN_1e5dcdca910();
        *(undefined8 *)(lVar18 + 0x1e0) = 0;
      }
    }
  }
  uVar16 = uVar20;
  uVar24 = uVar20;
  uVar25 = uVar20;
  if (0 < *(int *)(lVar8 + 0x4e30)) {
    do {
      lVar18 = DAT_1e5dd3ea8c8;
      fVar29 = *(float *)(uVar24 + *(longlong *)(lVar8 + 0x4e38));
      if ((0.0 <= fVar29) && (fVar29 < fVar27)) {
        lVar22 = *(longlong *)(lVar8 + 0x4e10) + uVar25;
        *(undefined8 *)(lVar22 + 0x1f0) = 0;
        if (*(longlong *)(lVar22 + 0x1e8) != 0) {
          *(undefined8 *)(lVar22 + 0x1e0) = 0;
          FUN_1e5dcdca910();
          *(undefined8 *)(lVar22 + 0x1e8) = 0;
        }
        *(undefined1 *)(lVar22 + 0x239) = 1;
        if (*(longlong *)(lVar22 + 0x198) != 0) {
          *(undefined8 *)(lVar22 + 400) = 0;
          FUN_1e5dcdca910();
          *(undefined8 *)(lVar22 + 0x198) = 0;
        }
        *(undefined1 *)(lVar22 + 0x247) = 1;
        uVar15 = uVar20;
        uVar17 = uVar20;
        if (0 < *(int *)(lVar22 + 0x6c)) {
          do {
            uVar12 = (int)uVar17 + 1;
            *(undefined2 *)(*(longlong *)(lVar22 + 0x18) + -0x20 + uVar15 + 0x70) = 0xffff;
            uVar15 = uVar15 + 0x70;
            uVar17 = (ulonglong)uVar12;
          } while ((int)uVar12 < *(int *)(lVar22 + 0x6c));
        }
        *(undefined4 *)
         (*(longlong *)(lVar18 + 0x4e38) +
         (longlong)(int)((lVar22 - *(longlong *)(lVar18 + 0x4e10)) / 0x250) * 4) = 0xbf800000;
      }
      uVar12 = (int)uVar16 + 1;
      uVar16 = (ulonglong)uVar12;
      uVar24 = uVar24 + 4;
      uVar25 = uVar25 + 0x250;
    } while ((int)uVar12 < *(int *)(lVar8 + 0x4e30));
  }
  lVar18 = *(longlong *)(lVar8 + 0x4e00);
  lVar13 = (longlong)*(int *)(lVar8 + 0x4df8) * 0x78 + lVar18;
  lVar22 = DAT_1e5dd3ea8c8;
  for (; DAT_1e5dd3ea8c8 = lVar22, lVar18 != lVar13; lVar18 = lVar18 + 0x78) {
    if ((0.0 <= *(float *)(lVar18 + 4)) && (*(float *)(lVar18 + 4) < fVar27)) {
      FUN_1e5dcdfbfe0(lVar18 + 0x18);
      *(undefined4 *)(lVar18 + 4) = 0xbf800000;
    }
    lVar22 = DAT_1e5dd3ea8c8;
  }
  if (*(char *)(lVar8 + 0x3faf) != '\0') {
    if (*(longlong *)(lVar22 + 0x4ab8) != 0) {
      *(undefined8 *)(lVar22 + 0x4ab0) = 0;
      FUN_1e5dcdca910();
      *(undefined8 *)(lVar22 + 0x4ab8) = 0;
    }
    if (*(longlong *)(lVar22 + 0x4ac8) != 0) {
      *(undefined8 *)(lVar22 + 0x4ac0) = 0;
      FUN_1e5dcdca910();
      *(undefined8 *)(lVar22 + 0x4ac8) = 0;
    }
    FUN_1e5dce073a0();
  }
  *(undefined1 *)(lVar8 + 0x3faf) = 0;
  if ((*(longlong *)(lVar8 + 0x4b18) != 0) &&
     (*(char *)(*(longlong *)(lVar8 + 0x4b18) + 0xb7) == '\0')) {
    iVar19 = *(int *)(DAT_1e5dd3ea8c8 + 0x3ff8) + -1;
    if (-1 < iVar19) {
      lVar18 = (longlong)iVar19;
      plVar21 = (longlong *)(*(longlong *)(DAT_1e5dd3ea8c8 + 0x4000) + lVar18 * 8);
      do {
        lVar22 = *plVar21;
        if (((lVar22 != 0) && (*(char *)(lVar22 + 0xb7) != '\0')) &&
           ((*(uint *)(lVar22 + 0x14) & 0x40200) != 0x40200)) goto LAB_1e5dcdcc201;
        plVar21 = plVar21 + -1;
        lVar18 = lVar18 + -1;
      } while (-1 < lVar18);
    }
    lVar22 = 0;
LAB_1e5dcdcc201:
    FUN_1e5dcdd2b30(lVar22,1);
  }
  iVar19 = *(int *)(lVar8 + 0x401c);
  if (iVar19 < 0) {
    uVar12 = iVar19 + iVar19 / 2;
    uVar16 = uVar20;
    if (0 < (int)uVar12) {
      uVar16 = (ulonglong)uVar12;
    }
    FUN_1e5dcddfb80(lVar8 + 0x4018,uVar16);
  }
  *(undefined4 *)(lVar8 + 0x4018) = 0;
  iVar19 = *(int *)(lVar8 + 0x4ae4);
  if (iVar19 < 0) {
    uVar12 = iVar19 + iVar19 / 2;
    uVar16 = uVar20;
    if (0 < (int)uVar12) {
      uVar16 = (ulonglong)uVar12;
    }
    FUN_1e5dcddfa50(lVar8 + 0x4ae0,uVar16);
  }
  piVar1 = (int *)(lVar8 + 0x4ab0);
  *(undefined4 *)(lVar8 + 0x4ae0) = 0;
  iVar19 = *(int *)(lVar8 + 0x4ab4);
  if (iVar19 < 0) {
    uVar12 = iVar19 + iVar19 / 2;
    uVar16 = uVar20;
    if (0 < (int)uVar12) {
      uVar16 = (ulonglong)uVar12;
    }
    FUN_1e5dcddfd30(piVar1,uVar16);
  }
  *piVar1 = 0;
  if (*(int *)(lVar8 + 0x4ab4) == 0) {
    FUN_1e5dcddfd30(piVar1,8);
  }
  *(undefined4 *)(*(longlong *)(lVar8 + 0x4ab8) + (longlong)*piVar1 * 4) = 0;
  *piVar1 = *piVar1 + 1;
  FUN_1e5dcddeee0(lVar8 + 0x4ac0,0);
  lVar18 = DAT_1e5dd3ea8c8;
  *(undefined4 *)(DAT_1e5dd3ea8c8 + 0x6028) = 0;
  if (*(char *)(lVar18 + 0x6023) != '\0') {
    iVar19 = *(int *)(lVar18 + 0x4098);
    *(undefined4 *)(lVar18 + 0x4eb8) = 7;
    cVar10 = FUN_1e5dcdd4290(0x20e,0,1);
    if (cVar10 != '\0') {
      *(undefined1 *)(lVar18 + 0x6023) = 0;
    }
    iVar11 = *(int *)(lVar18 + 0xe68);
    if (iVar11 == 0x3000) {
      cVar10 = FUN_1e5dcdd44b0(0,0,0);
      if (cVar10 != '\0') {
        *(undefined1 *)(lVar18 + 0x6024) = 0;
      }
      cVar10 = FUN_1e5dcdd44b0(1,0,0);
      if (cVar10 != '\0') {
        *(undefined1 *)(lVar18 + 0x6024) = 1;
      }
      cVar10 = FUN_1e5dcdd44b0(2,0,0);
      if (cVar10 != '\0') {
        *(undefined1 *)(lVar18 + 0x6024) = 2;
      }
    }
    else {
      cVar10 = FUN_1e5dcdd44b0(*(undefined1 *)(lVar18 + 0x6024),0,0);
      if ((cVar10 != '\0') && (iVar19 != 0)) {
        *(int *)(lVar18 + 0x6028) = iVar19;
        *(undefined1 *)(lVar18 + 0x6023) = 0;
      }
    }
    lVar22 = DAT_1e5dd3ea8c8;
    *(uint *)(DAT_1e5dd3ea8c8 + 0x49f8) = *(uint *)(DAT_1e5dd3ea8c8 + 0x49f8) | 0x40;
    *(undefined4 *)(lVar22 + 0x4a58) = 0x3f333333;
    cVar10 = FUN_1e5dcdd7b70(0);
    if (cVar10 != '\0') {
      FUN_1e5dce08800("HoveredId: 0x%08X",iVar19);
      FUN_1e5dce08800("Press ESC to abort picking.");
      local_98[0] = "Left";
      local_98[1] = "Right";
      local_98[2] = "Middle";
      if (iVar11 == 0x3000) {
        FUN_1e5dce08800("Remap w/ Ctrl+Shift: click anywhere to select new mouse button.");
      }
      else {
        lVar22 = 0x20;
        if (iVar19 != 0) {
          lVar22 = 0x10;
        }
        FUN_1e5dce08930(lVar22 + DAT_1e5dd3ea8c8 + 0x39d4,
                        "Click %s Button to break in debugger! (remap w/ Ctrl+Shift)",
                        local_98[*(byte *)(lVar18 + 0x6024)]);
      }
      FUN_1e5dcdd2910();
    }
  }
  lVar18 = DAT_1e5dd3ea8c8;
  *(undefined4 *)(DAT_1e5dd3ea8c8 + 0x4090) = 0;
  if (*(int *)(lVar18 + 0x3fa0) != *(int *)(lVar18 + 0x6040) + 1) goto LAB_1e5dcdcc51e;
  iVar19 = *(int *)(lVar18 + 0x4098);
  if (iVar19 == 0) {
    iVar19 = *(int *)(lVar18 + 0x40a8);
  }
  if (*(int *)(lVar18 + 0x6048) != iVar19) {
    *(int *)(lVar18 + 0x6048) = iVar19;
    *(undefined4 *)(lVar18 + 0x6044) = 0xffffffff;
    iVar11 = *(int *)(lVar18 + 0x6054);
    if (iVar11 < 0) {
      uVar12 = iVar11 + iVar11 / 2;
      uVar16 = uVar20;
      if (0 < (int)uVar12) {
        uVar16 = (ulonglong)uVar12;
      }
      FUN_1e5dcddf9b0(lVar18 + 0x6050,uVar16);
    }
    *(undefined4 *)(lVar18 + 0x6050) = 0;
  }
  if (iVar19 == 0) goto LAB_1e5dcdcc51e;
  iVar11 = *(int *)(lVar18 + 0x6044);
  if (iVar11 < 0) {
LAB_1e5dcdcc4e2:
    if (iVar11 == -1) {
      *(int *)(lVar18 + 0x4090) = iVar19;
      goto LAB_1e5dcdcc51e;
    }
    if (iVar11 < 0) goto LAB_1e5dcdcc51e;
  }
  else if ((iVar11 < *(int *)(lVar18 + 0x6050)) &&
          ((*(char *)(*(longlong *)(lVar18 + 0x6058) + 5 + (longlong)iVar11 * 0x48) != '\0' ||
           ('\x02' < *(char *)(*(longlong *)(lVar18 + 0x6058) + 4 + (longlong)iVar11 * 0x48))))) {
    iVar11 = iVar11 + 1;
    *(int *)(lVar18 + 0x6044) = iVar11;
    goto LAB_1e5dcdcc4e2;
  }
  if (iVar11 < *(int *)(lVar18 + 0x6050)) {
    *(undefined4 *)(lVar18 + 0x4090) =
         *(undefined4 *)(*(longlong *)(lVar18 + 0x6058) + (longlong)iVar11 * 0x48);
    pcVar2 = (char *)(*(longlong *)(lVar18 + 0x6058) + 4 + (longlong)iVar11 * 0x48);
    *pcVar2 = *pcVar2 + '\x01';
  }
LAB_1e5dcdcc51e:
  if ((*(char *)(lVar8 + 0x6021) != '\0') &&
     (cVar10 = *(char *)(lVar8 + 0x6021) + -1, *(char *)(lVar8 + 0x6021) = cVar10, cVar10 == '\0'))
  {
    *(undefined4 *)(lVar8 + 0x4994) = 0;
  }
  if ((*(char *)(lVar8 + 0x6020) != '\0') &&
     (cVar10 = *(char *)(lVar8 + 0x6020) + -1, *(char *)(lVar8 + 0x6020) = cVar10, cVar10 == '\0'))
  {
    FUN_1e5dcdde510("(Auto-disabled ImGuiDebugLogFlags_EventClipper to avoid spamming)\n");
    *(uint *)(lVar8 + 0x5ff4) = *(uint *)(lVar8 + 0x5ff4) & 0xffffffef;
  }
  lVar18 = DAT_1e5dd3ea8c8;
  *(undefined1 *)(lVar8 + 0x3fad) = 1;
  *(uint *)(lVar18 + 0x49f8) = *(uint *)(lVar18 + 0x49f8) | 2;
  *(undefined4 *)(lVar18 + 0x4a18) = 0x43c80000;
  *(undefined4 *)(lVar18 + 0x4a1c) = 0x43c80000;
  *(undefined4 *)(lVar18 + 0x4a00) = 4;
  FUN_1e5dcdd0520("Debug##Default",0,0x100);
  if (*(char *)(lVar8 + 0x79) == '\0') {
    uVar20 = 0xff;
  }
  else if (*(char *)(lVar8 + 0x6022) != -1) {
    uVar12 = *(uint *)(lVar8 + 0x3fa0) & 0x80000003;
    if ((int)uVar12 < 0) {
      uVar12 = (uVar12 - 1 | 0xfffffffc) + 1;
    }
    uVar20 = (ulonglong)(uint)((int)((uint)(uVar12 == 0) + (int)*(char *)(lVar8 + 0x6022)) % 10);
  }
  *(char *)(lVar8 + 0x6022) = (char)uVar20;
  lVar18 = *(longlong *)(lVar8 + 0x5f60);
  lVar22 = (longlong)*(int *)(lVar8 + 0x5f58) * 0x20 + lVar18;
  for (; lVar18 != lVar22; lVar18 = lVar18 + 0x20) {
    if (*(int *)(lVar18 + 4) == 1) {
      (**(code **)(lVar18 + 0x10))(lVar8,lVar18);
    }
  }
  return;
}

