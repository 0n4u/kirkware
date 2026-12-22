/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcddc1c0
 * RVA: 0x1DC1C0
 * Ghidra symbol: FUN_1e5dcddc1c0
 * Signature: undefined FUN_1e5dcddc1c0(void)
 */

void FUN_1e5dcddc1c0(void)

{
  byte *pbVar1;
  uint uVar2;
  longlong lVar3;
  undefined8 uVar4;
  bool bVar5;
  bool bVar6;
  bool bVar7;
  longlong lVar8;
  char cVar9;
  char cVar10;
  int iVar11;
  uint uVar12;
  longlong lVar13;
  float *pfVar14;
  longlong lVar15;
  char *pcVar16;
  uint uVar17;
  byte bVar18;
  longlong *plVar19;
  ulonglong uVar20;
  float fVar21;
  float fVar22;
  float fVar23;
  float local_res8;
  float local_resc;
  uint local_res10;
  longlong local_res18;
  
  lVar8 = DAT_1e5dd3ea8c8;
  lVar13 = 0;
  iVar11 = *(int *)(DAT_1e5dd3ea8c8 + 0x4ad0) + -1;
  local_res18 = 0;
  local_res10 = local_res10 & 0xffffff00;
  if (-1 < iVar11) {
    lVar15 = (longlong)iVar11;
    plVar19 = (longlong *)(lVar15 * 0x38 + *(longlong *)(DAT_1e5dd3ea8c8 + 0x4ad8) + 8);
    do {
      lVar3 = *plVar19;
      if ((lVar3 != 0) && ((*(uint *)(lVar3 + 0x14) & 0x8000000) != 0)) {
        *(undefined8 *)(DAT_1e5dd3ea8c8 + 0x4cf8) = 0;
        lVar13 = lVar3;
        break;
      }
      plVar19 = plVar19 + -7;
      lVar15 = lVar15 + -1;
    } while (-1 < lVar15);
  }
  if ((*(longlong *)(lVar8 + 0x4d00) != 0) && (*(longlong *)(lVar8 + 0x4cf8) == 0)) {
    fVar22 = *(float *)(lVar8 + 0x4d14) - *(float *)(lVar8 + 0x18) * 10.0;
    if (fVar22 <= 0.0) {
      fVar22 = 0.0;
    }
    *(float *)(lVar8 + 0x4d14) = fVar22;
    if ((*(float *)(lVar8 + 0x4d2c) <= 0.0) && (fVar22 <= 0.0)) {
      *(undefined8 *)(lVar8 + 0x4d00) = 0;
    }
  }
  pcVar16 = "###NavUpdateWindowing";
  uVar17 = 0xffffffff;
  uVar20 = 0x23;
  do {
    pcVar16 = pcVar16 + 1;
    if ((((char)uVar20 == '#') && (*pcVar16 == 0x23)) && (pcVar16[1] == 0x23)) {
      uVar17 = 0xffffffff;
    }
    uVar17 = uVar17 >> 8 ^ *(uint *)(&DAT_1e5dd256440 + (uVar17 & 0xff ^ uVar20) * 4);
    uVar20 = (ulonglong)(byte)*pcVar16;
  } while (*pcVar16 != 0);
  uVar2 = *(uint *)(lVar8 + 8);
  uVar17 = ~uVar17;
  if (((uVar2 & 2) == 0) || ((*(byte *)(lVar8 + 0xc) & 1) == 0)) {
    bVar5 = false;
  }
  else {
    bVar5 = true;
  }
  if (((lVar13 == 0) && (*(int *)(lVar8 + 0x4cf0) != 0)) &&
     (cVar9 = FUN_1e5dcdd6480(*(int *)(lVar8 + 0x4cf0),uVar17,0x1001), cVar9 != '\0')) {
    bVar6 = true;
LAB_1e5dcddc33e:
    if ((*(int *)(lVar8 + 0x4cf4) == 0) ||
       (cVar9 = FUN_1e5dcdd6480(*(int *)(lVar8 + 0x4cf4),uVar17,0x1001), cVar9 == '\0'))
    goto LAB_1e5dcddc365;
    bVar7 = true;
LAB_1e5dcddc36d:
    lVar15 = DAT_1e5dd3ea8c8;
    if (((!bVar5) || (*(longlong *)(lVar8 + 0x4cf8) != 0)) ||
       (cVar9 = FUN_1e5dcdd4290(0x279,0,0), cVar9 == '\0')) goto LAB_1e5dcddc394;
    cVar9 = '\x01';
LAB_1e5dcddc39c:
    if ((*(longlong *)(lVar8 + 0x4cf8) == 0) && ((bVar6 || (bVar7)))) {
      bVar18 = 1;
      goto LAB_1e5dcddc3b8;
    }
  }
  else {
    bVar6 = false;
    if (lVar13 == 0) goto LAB_1e5dcddc33e;
LAB_1e5dcddc365:
    bVar7 = false;
    lVar15 = DAT_1e5dd3ea8c8;
    if (lVar13 == 0) goto LAB_1e5dcddc36d;
LAB_1e5dcddc394:
    cVar9 = '\0';
    if (lVar13 == 0) goto LAB_1e5dcddc39c;
  }
  bVar18 = 0;
LAB_1e5dcddc3b8:
  if (((cVar9 != '\0') || (bVar18 != 0)) &&
     ((lVar13 = *(longlong *)(lVar8 + 0x4b18), lVar13 != 0 ||
      (lVar13 = FUN_1e5dcddc040(*(int *)(lVar8 + 0x3ff8) + -1,0x80000001,0xffffffff), lVar13 != 0)))
     ) {
    uVar4 = *(undefined8 *)(lVar13 + 0x378);
    *(undefined8 *)(lVar8 + 0x4d00) = uVar4;
    *(undefined8 *)(lVar8 + 0x4cf8) = uVar4;
    *(undefined8 *)(lVar8 + 0x4d10) = 0;
    *(undefined8 *)(lVar8 + 0x4d24) = 0;
    *(undefined8 *)(lVar8 + 0x4d1c) = 0;
    *(char *)(lVar8 + 0x4d18) = cVar9;
    *(uint *)(lVar8 + 0x4b4c) = (bVar18 ^ 1) + 2;
    if ((bVar6) || (bVar7)) {
      uVar12 = *(uint *)(lVar8 + 0x4cf4) | *(uint *)(lVar8 + 0x4cf0);
      if ((uVar12 >> 0xc & 1) != 0) {
        *(uint *)(lVar15 + 0x47fc) = uVar17;
        *(uint *)(lVar15 + 0x47f8) = uVar17;
        *(undefined2 *)(lVar15 + 0x4800) = 0;
      }
      if ((uVar12 >> 0xd & 1) != 0) {
        *(uint *)(lVar15 + 0x4808) = uVar17;
        *(uint *)(lVar15 + 0x4804) = uVar17;
        *(undefined2 *)(lVar15 + 0x480c) = 0;
      }
      if ((uVar12 >> 0xe & 1) != 0) {
        *(uint *)(lVar15 + 0x4814) = uVar17;
        *(uint *)(lVar15 + 0x4810) = uVar17;
        *(undefined2 *)(lVar15 + 0x4818) = 0;
      }
      if ((uVar12 >> 0xf & 1) != 0) {
        *(uint *)(lVar15 + 0x4820) = uVar17;
        *(uint *)(lVar15 + 0x481c) = uVar17;
        *(undefined2 *)(lVar15 + 0x4824) = 0;
      }
      if ((uVar12 >> 0xb & 1) != 0) {
        lVar13 = 0x47f8;
        if (*(char *)(lVar15 + 0x59) != '\0') {
          lVar13 = 0x481c;
        }
        *(uint *)(lVar13 + 4 + lVar15) = uVar17;
        *(uint *)(lVar13 + lVar15) = uVar17;
        *(undefined2 *)(lVar13 + 8 + lVar15) = 0;
      }
    }
  }
  fVar21 = *(float *)(lVar8 + 0x18) + *(float *)(lVar8 + 0x4d10);
  fVar22 = 1.0;
  *(float *)(lVar8 + 0x4d10) = fVar21;
  lVar13 = local_res18;
  if (*(longlong *)(lVar8 + 0x4cf8) != 0) {
    if (*(int *)(lVar8 + 0x4b4c) == 3) {
      fVar21 = (fVar21 - 0.2) / 0.05;
      if (0.0 <= fVar21) {
        fVar23 = 1.0;
        if (fVar21 <= 1.0) {
          fVar23 = fVar21;
        }
      }
      else {
        fVar23 = 0.0;
      }
      fVar21 = *(float *)(lVar8 + 0x4d14);
      if (*(float *)(lVar8 + 0x4d14) <= fVar23) {
        fVar21 = fVar23;
      }
      *(float *)(lVar8 + 0x4d14) = fVar21;
      cVar9 = FUN_1e5dcdd4290(0x282,0,1);
      cVar10 = FUN_1e5dcdd4290(0x281,0,1);
      if (cVar10 != cVar9) {
        FUN_1e5dcddc0d0();
        *(undefined4 *)(lVar8 + 0x4d14) = 0x3f800000;
        fVar21 = fVar22;
      }
      if ((*(char *)(lVar15 + 0x35fc) == '\0') || (*(char *)(lVar15 + 0x46a4) != '\0')) {
        pbVar1 = (byte *)(lVar8 + 0x4d18);
        *pbVar1 = *pbVar1 & fVar21 < fVar22;
        if (*pbVar1 == 0) {
          local_res18 = *(longlong *)(lVar8 + 0x4cf8);
        }
        else if (*(longlong *)(lVar8 + 0x4b18) != 0) {
          local_res10 = CONCAT31(local_res10._1_3_,1);
        }
        *(undefined8 *)(lVar8 + 0x4cf8) = 0;
      }
    }
    lVar13 = local_res18;
    if ((*(longlong *)(lVar8 + 0x4cf8) != 0) && (*(int *)(lVar8 + 0x4b4c) == 2)) {
      uVar17 = 0xf800;
      if (*(uint *)(lVar8 + 0x4cf0) != 0) {
        uVar17 = *(uint *)(lVar8 + 0x4cf0);
      }
      uVar12 = 0xf800;
      if (*(uint *)(lVar8 + 0x4cf4) != 0) {
        uVar12 = *(uint *)(lVar8 + 0x4cf4);
      }
      fVar21 = (*(float *)(lVar8 + 0x4d10) - 0.2) / 0.05;
      if (0.0 <= fVar21) {
        if (fVar21 <= fVar22) {
          fVar22 = fVar21;
        }
      }
      else {
        fVar22 = 0.0;
      }
      fVar21 = *(float *)(lVar8 + 0x4d14);
      if (*(float *)(lVar8 + 0x4d14) <= fVar22) {
        fVar21 = fVar22;
      }
      *(float *)(lVar8 + 0x4d14) = fVar21;
      if ((bVar6) || (bVar7)) {
        FUN_1e5dcddc0d0();
        lVar13 = local_res18;
      }
      else if ((*(uint *)(lVar8 + 0xe68) & uVar12 & uVar17 & 0xf800) != (uVar12 & uVar17 & 0xf800))
      {
        lVar13 = *(longlong *)(lVar8 + 0x4cf8);
      }
    }
  }
  if (((uVar2 & 1) != 0) && (cVar9 = FUN_1e5dcdd4290(0x4000,0xffffffff,0), cVar9 != '\0')) {
    *(undefined1 *)(lVar8 + 0x4d18) = 1;
    *(undefined4 *)(lVar8 + 0x4b4c) = 2;
  }
  cVar9 = *(char *)(lVar8 + 0x4d18);
  if ((cVar9 != '\0') && (*(int *)(lVar8 + 0x4b4c) == 2)) {
    if ((0 < *(int *)(lVar8 + 0x38e0)) ||
       ((((*(char *)(lVar8 + 0xe64) != '\0' || (*(char *)(lVar8 + 0xe65) != '\0')) ||
         (*(char *)(lVar8 + 0xe67) != '\0')) || (*(int *)(lVar15 + 0x4810) != -1)))) {
      *(undefined1 *)(lVar8 + 0x4d18) = 0;
      cVar9 = '\0';
    }
    cVar10 = FUN_1e5dcdd43a0();
    if (((cVar10 != '\0') && (cVar9 != '\0')) &&
       ((*(int *)(lVar8 + 0x40a8) == 0 || (*(char *)(lVar8 + 0x40b5) != '\0')))) {
      pfVar14 = (float *)(lVar8 + 0x3810);
      if (pfVar14 == (float *)0x0) {
        pfVar14 = (float *)(lVar15 + 0xe48);
      }
      if ((*pfVar14 < -256000.0) || (pfVar14[1] < -256000.0)) {
        cVar9 = '\0';
      }
      else {
        cVar9 = '\x01';
      }
      pfVar14 = (float *)(lVar8 + 0xe48);
      if (pfVar14 == (float *)0x0) {
        pfVar14 = (float *)(lVar15 + 0xe48);
      }
      if ((*pfVar14 < -256000.0) || (pfVar14[1] < -256000.0)) {
        cVar10 = '\0';
      }
      else {
        cVar10 = '\x01';
      }
      local_res10 = local_res10 & 0xff;
      if (cVar10 == cVar9) {
        local_res10 = 1;
      }
    }
    if ((*(char *)(lVar15 + 0x37ec) == '\0') || (*(char *)(lVar15 + 0x4818) != '\0')) {
      *(undefined1 *)(lVar8 + 0x4d18) = 0;
    }
  }
  if ((*(longlong *)(lVar8 + 0x4cf8) != 0) &&
     ((*(byte *)(*(longlong *)(lVar8 + 0x4cf8) + 0x14) & 4) == 0)) {
    fVar22 = 0.0;
    fVar21 = 0.0;
    if (*(int *)(lVar8 + 0x4b4c) == 2) {
      if (*(char *)(lVar8 + 0xe65) == '\0') {
        fVar22 = *(float *)(lVar15 + 0x2e98) - *(float *)(lVar15 + 0x2e88);
        fVar21 = *(float *)(lVar15 + 0x2eb8) - *(float *)(lVar15 + 0x2ea8);
      }
    }
    else if (*(int *)(lVar8 + 0x4b4c) == 3) {
      fVar22 = *(float *)(lVar15 + 0x36f8) - *(float *)(lVar15 + 0x36e8);
      fVar21 = *(float *)(lVar15 + 0x3718) - *(float *)(lVar15 + 0x3708);
    }
    if ((fVar22 != 0.0) || (fVar21 != 0.0)) {
      fVar23 = *(float *)(lVar8 + 0x50);
      if (*(float *)(lVar8 + 0x54) <= *(float *)(lVar8 + 0x50)) {
        fVar23 = *(float *)(lVar8 + 0x54);
      }
      *(undefined1 *)(lVar8 + 0x4b63) = 1;
      fVar23 = fVar23 * *(float *)(lVar8 + 0x18) * 800.0;
      fVar21 = fVar23 * fVar21 + *(float *)(lVar8 + 0x4d20);
      fVar22 = fVar23 * fVar22 + *(float *)(lVar8 + 0x4d1c);
      *(float *)(lVar8 + 0x4d20) = fVar21;
      *(float *)(lVar8 + 0x4d1c) = fVar22;
      fVar23 = (float)(int)fVar22;
      fVar22 = (float)(int)fVar21;
      if ((fVar23 != 0.0) || (fVar22 != 0.0)) {
        lVar15 = *(longlong *)(*(longlong *)(lVar8 + 0x4cf8) + 0x378);
        local_res8 = fVar23 + *(float *)(lVar15 + 0x20);
        local_resc = fVar22 + *(float *)(lVar15 + 0x24);
        FUN_1e5dcdd35b0(lVar15,&local_res8,1);
        *(float *)(lVar8 + 0x4d20) = *(float *)(lVar8 + 0x4d20) - fVar22;
        *(float *)(lVar8 + 0x4d1c) = *(float *)(lVar8 + 0x4d1c) - fVar23;
      }
    }
  }
  if (lVar13 != 0) {
    if ((*(longlong *)(lVar8 + 0x4b18) == 0) ||
       (lVar13 != *(longlong *)(*(longlong *)(lVar8 + 0x4b18) + 0x378))) {
      FUN_1e5dcdca250(0,0);
      lVar15 = DAT_1e5dd3ea8c8;
      *(undefined2 *)(DAT_1e5dd3ea8c8 + 0x4b61) = 1;
      *(undefined1 *)(lVar15 + 0x4b63) = 1;
      FUN_1e5dcdd8180(lVar13,0);
      FUN_1e5dcdd2b30(lVar13,1);
      lVar13 = *(longlong *)(lVar8 + 0x4b18);
      if (*(int *)(lVar13 + 0x3a0) == 0) {
        FUN_1e5dcdd9d20(lVar13,0);
      }
      if (*(short *)(lVar13 + 0x15e) == 2) {
        *(undefined4 *)(lVar8 + 0x4b50) = 1;
      }
    }
    *(undefined8 *)(lVar8 + 0x4cf8) = 0;
  }
  if (((char)local_res10 != '\0') && (*(longlong *)(lVar8 + 0x4b18) != 0)) {
    FUN_1e5dcdca250(0,0);
    lVar13 = *(longlong *)(lVar8 + 0x4b18);
    plVar19 = (longlong *)(lVar13 + 0x368);
    lVar15 = *plVar19;
    while (((lVar15 != 0 && ((*(byte *)(lVar13 + 0x15c) & 2) == 0)) &&
           ((*(uint *)(lVar13 + 0x14) & 0x15000000) == 0x1000000))) {
      lVar13 = *plVar19;
      plVar19 = (longlong *)(lVar13 + 0x368);
      lVar15 = *plVar19;
    }
    lVar15 = *(longlong *)(lVar8 + 0x4b18);
    if (lVar13 != lVar15) {
      FUN_1e5dcdd2b30(lVar13,0);
      *(longlong *)(lVar13 + 0x398) = lVar15;
    }
    if ((*(byte *)(*(longlong *)(lVar8 + 0x4b18) + 0x15c) & 2) == 0) {
      uVar17 = 0;
    }
    else {
      uVar17 = *(uint *)(lVar8 + 0x4b50) ^ 1;
    }
    if (uVar17 != *(uint *)(lVar8 + 0x4b50)) {
      if (uVar17 == 1) {
        *(undefined4 *)(*(longlong *)(lVar8 + 0x4b18) + 0x3a4) = 0;
      }
      FUN_1e5dcdd9bb0();
      lVar8 = DAT_1e5dd3ea8c8;
      *(undefined2 *)(DAT_1e5dd3ea8c8 + 0x4b61) = 1;
      *(undefined1 *)(lVar8 + 0x4b63) = 1;
    }
  }
  return;
}

