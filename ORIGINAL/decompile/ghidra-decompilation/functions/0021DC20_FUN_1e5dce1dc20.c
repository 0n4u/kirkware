/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dce1dc20
 * RVA: 0x21DC20
 * Ghidra symbol: FUN_1e5dce1dc20
 * Signature: undefined FUN_1e5dce1dc20(void)
 */

ulonglong FUN_1e5dce1dc20(char *param_1)

{
  char *pcVar1;
  int *piVar2;
  float fVar3;
  undefined8 uVar4;
  ushort uVar5;
  int iVar6;
  ulonglong uVar7;
  longlong lVar8;
  int iVar9;
  bool bVar10;
  undefined8 uVar11;
  undefined8 uVar12;
  undefined8 uVar13;
  undefined8 uVar14;
  undefined8 uVar15;
  undefined8 uVar16;
  bool bVar17;
  bool bVar18;
  bool bVar19;
  longlong lVar20;
  char cVar21;
  char cVar22;
  byte bVar23;
  int iVar24;
  int iVar25;
  uint uVar26;
  longlong lVar27;
  int *piVar28;
  char *pcVar29;
  longlong lVar30;
  char cVar31;
  uint uVar32;
  int iVar33;
  int *piVar34;
  float fVar35;
  undefined4 uVar36;
  float fVar37;
  float fVar38;
  float fVar40;
  float fVar41;
  float fVar42;
  float fVar43;
  undefined4 uVar44;
  float fVar45;
  float fVar46;
  float fVar47;
  float local_res18;
  undefined8 local_e8;
  undefined1 auVar39 [16];
  
  lVar20 = DAT_1e5dd3ea8c8;
  uVar7 = *(ulonglong *)(DAT_1e5dd3ea8c8 + 0x4048);
  *(undefined1 *)(uVar7 + 0xb8) = 1;
  lVar8 = *(longlong *)(lVar20 + 0x4048);
  if (*(char *)(lVar8 + 0xbb) != '\0') {
    return uVar7 & 0xffffffffffffff00;
  }
  iVar24 = FUN_1e5dcdc9e60(lVar8,param_1);
  if ((*(int *)(DAT_1e5dd3ea8c8 + 0x4ae0) < *(int *)(DAT_1e5dd3ea8c8 + 0x4ad0)) &&
     (*(int *)((longlong)*(int *)(DAT_1e5dd3ea8c8 + 0x4ae0) * 0x38 +
              *(longlong *)(DAT_1e5dd3ea8c8 + 0x4ad8)) == iVar24)) {
    cVar31 = '\x01';
  }
  else {
    cVar31 = '\0';
  }
  piVar34 = (int *)(lVar20 + 0x5e78);
  piVar28 = *(int **)(lVar20 + 0x5e80);
  iVar6 = *piVar34;
  uVar32 = *(uint *)(lVar8 + 0x14) >> 4;
  piVar2 = piVar28 + iVar6;
  do {
    if (piVar2 <= piVar28) {
      iVar25 = *(int *)(lVar20 + 0x5e7c);
      iVar33 = 8;
      if (iVar6 == iVar25) {
        if (iVar25 == 0) {
          iVar25 = 8;
        }
        else {
          iVar25 = iVar25 / 2 + iVar25;
        }
        iVar9 = iVar6 + 1;
        if (iVar6 + 1 < iVar25) {
          iVar9 = iVar25;
        }
        FUN_1e5dcddfd30(piVar34,iVar9);
      }
      lVar30 = DAT_1e5dd3ea8c8;
      *(int *)(*(longlong *)(lVar20 + 0x5e80) + (longlong)*piVar34 * 4) = iVar24;
      *piVar34 = *piVar34 + 1;
      pcVar29 = param_1;
      if (param_1 == &DAT_ffffffffffffffff) goto LAB_1e5dce1dded;
      goto LAB_1e5dce1ddd0;
    }
    iVar25 = *piVar28;
    piVar28 = piVar28 + 1;
  } while (iVar25 != iVar24);
  if (cVar31 == '\0') {
    *(undefined4 *)(lVar20 + 0x49f8) = 0;
    bVar23 = 0;
  }
  else {
    bVar23 = FUN_1e5dcdd8440(iVar24,uVar32 & 0x1000000 | 0x10080145);
  }
  goto LAB_1e5dce1e60a;
LAB_1e5dce1ddd0:
  if (*pcVar29 == '\0') goto LAB_1e5dce1dded;
  pcVar1 = pcVar29 + 1;
  if (((*pcVar29 == '#') && (*pcVar1 == '#')) || (pcVar29 = pcVar1, pcVar1 == &DAT_ffffffffffffffff)
     ) goto LAB_1e5dce1dded;
  goto LAB_1e5dce1ddd0;
LAB_1e5dce1dded:
  if (param_1 == pcVar29) {
    fVar40 = 0.0;
    uVar44 = *(undefined4 *)(lVar30 + 0x3d80);
  }
  else {
    FUN_1e5dcdff070(*(undefined8 *)(lVar30 + 0x3d78),&local_e8);
    fVar40 = (float)(int)((float)local_e8 + 0.99999);
    uVar44 = local_e8._4_4_;
  }
  cVar21 = FUN_1e5dce1db90();
  if (cVar21 != '\0') {
    uVar26 = *(uint *)(lVar30 + 0x4990) | 0x100;
    *(uint *)(lVar30 + 0x4990) = uVar26;
    piVar34 = (int *)(lVar30 + 0x4ab0);
    iVar6 = *(int *)(lVar30 + 0x4ab4);
    if (*piVar34 == iVar6) {
      iVar25 = *piVar34 + 1;
      if (iVar6 != 0) {
        iVar33 = iVar6 + iVar6 / 2;
      }
      if (iVar25 < iVar33) {
        iVar25 = iVar33;
      }
      FUN_1e5dcddfd30(piVar34,iVar25);
    }
    *(uint *)(*(longlong *)(lVar30 + 0x4ab8) + (longlong)*piVar34 * 4) = uVar26;
    *piVar34 = *piVar34 + 1;
  }
  fVar47 = *(float *)(lVar8 + 0x100);
  fVar3 = *(float *)(lVar8 + 0x104);
  FUN_1e5dcdd3a50(param_1);
  fVar45 = 1.0;
  if (*(int *)(lVar8 + 0x1b4) == 0) {
    fVar38 = (float)(int)(*(float *)(lVar20 + 0x393c) * 0.5);
    auVar39 = ZEXT416((uint)fVar38);
    fVar47 = (fVar47 - 1.0) - fVar38;
    local_res18 = (float)FUN_1e5dcdc5940(lVar8);
    local_res18 = local_res18 + (fVar3 - *(float *)(lVar20 + 0x3930));
    *(float *)(lVar8 + 0x100) = auVar39._0_4_ + *(float *)(lVar8 + 0x100);
    local_e8 = CONCAT44(*(undefined4 *)(lVar20 + 0x3940),
                        *(float *)(lVar20 + 0x393c) + *(float *)(lVar20 + 0x393c));
    FUN_1e5dcdc7ac0(0xe,&local_e8);
    uVar5 = *(ushort *)(lVar8 + 0x178);
    fVar3 = *(float *)(lVar8 + 0x138);
    fVar38 = *(float *)(lVar8 + 0x104);
    local_e8 = CONCAT44(uVar44,fVar40);
    fVar40 = *(float *)(lVar8 + 0x100);
    cVar22 = FUN_1e5dce1d3c0(&DAT_1e5dd243c45,cVar31,0x8500001,&local_e8);
    FUN_1e5dcdc7db0(CONCAT44(fVar3 + fVar38,(float)uVar5 + fVar40),param_1,0,1);
    FUN_1e5dcdc7b50(1);
    *(float *)(lVar8 + 0x100) =
         *(float *)(lVar8 + 0x100) - (float)(int)(*(float *)(lVar20 + 0x393c) * 0.5);
  }
  else {
    local_res18 = fVar3 - *(float *)(lVar20 + 0x38fc);
    fVar35 = (float)(int)(*(float *)(lVar20 + 0x3d80) * 1.2);
    uVar36 = FUN_1e5dce1dac0(lVar8 + 0x16c);
    uVar5 = *(ushort *)(lVar8 + 0x178);
    fVar40 = *(float *)(lVar8 + 0x138);
    fVar3 = *(float *)(lVar8 + 0x104);
    local_e8 = CONCAT44(uVar44,uVar36);
    fVar38 = *(float *)(lVar8 + 0x100);
    cVar22 = FUN_1e5dce1d3c0(&DAT_1e5dd243c45,cVar31,0x9500001,&local_e8,fVar35);
    FUN_1e5dcdc7db0(CONCAT44(fVar40 + fVar3,(float)uVar5 + fVar38),param_1,0,1);
  }
  lVar30 = DAT_1e5dd3ea8c8;
  if ((*(int *)(lVar20 + 0x4094) == iVar24) && (*(char *)(lVar20 + 0x4b63) == '\0')) {
    bVar19 = true;
  }
  else {
    bVar19 = false;
  }
  if (cVar21 != '\0') {
    iVar6 = *(int *)(DAT_1e5dd3ea8c8 + 0x4ab0);
    *(int *)(DAT_1e5dd3ea8c8 + 0x4ab0) = iVar6 + -1;
    *(undefined4 *)(lVar30 + 0x4990) =
         *(undefined4 *)(*(longlong *)(lVar30 + 0x4ab8) + -8 + (longlong)iVar6 * 4);
  }
  bVar18 = false;
  bVar17 = false;
  if (*(int *)(lVar8 + 0x1b4) == 1) {
    bVar10 = false;
    if ((((*(int *)(lVar20 + 0x4ad0) <= *(int *)(lVar20 + 0x4ae0)) ||
         (lVar27 = (longlong)*(int *)(lVar20 + 0x4ae0) * 0x38 + *(longlong *)(lVar20 + 0x4ad8),
         lVar27 == 0)) || (lVar27 = *(longlong *)(lVar27 + 8), lVar27 == 0)) ||
       (*(longlong *)(lVar27 + 0x368) != lVar8)) {
      lVar27 = 0;
    }
    if ((*(longlong *)(lVar20 + 0x4050) == lVar8) && (lVar27 != 0)) {
      fVar40 = *(float *)(lVar27 + 0x20);
      fVar3 = *(float *)(lVar20 + 0x3d80);
      if (fVar40 < *(float *)(lVar8 + 0x20) || fVar40 == *(float *)(lVar8 + 0x20)) {
        fVar45 = -1.0;
      }
      fVar38 = *(float *)(lVar27 + 0x24);
      fVar35 = *(float *)(lVar20 + 0xe48);
      fVar42 = fVar38 + *(float *)(lVar27 + 0x2c);
      fVar43 = fVar35 - *(float *)(lVar20 + 0xe8);
      fVar41 = fVar40 + *(float *)(lVar27 + 0x28);
      fVar46 = *(float *)(lVar20 + 0xe4c) - *(float *)(lVar20 + 0xec);
      if (fVar45 <= 0.0) {
        local_e8 = CONCAT44(fVar38,fVar41);
      }
      else {
        local_e8 = CONCAT44(fVar42,fVar40);
        fVar41 = fVar40;
      }
      fVar37 = ABS(fVar43 - fVar41) * 0.3;
      fVar40 = fVar3 * 0.5;
      if ((fVar3 * 0.5 <= fVar37) && (fVar40 = fVar3 * 2.5, fVar37 <= fVar3 * 2.5)) {
        fVar40 = fVar37;
      }
      fVar37 = *(float *)(lVar20 + 0xe4c);
      fVar43 = fVar43 - fVar45 * 0.5;
      fVar38 = (fVar38 - fVar40) - fVar46;
      fVar40 = (fVar42 + fVar40) - fVar46;
      fVar42 = fVar41 + fVar45 * fVar3;
      if (fVar38 <= -fVar3 * 8.0) {
        fVar38 = -fVar3 * 8.0;
      }
      fVar41 = fVar41 + fVar45 * fVar3;
      if (fVar3 * 8.0 <= fVar40) {
        fVar40 = fVar3 * 8.0;
      }
      fVar38 = fVar38 + fVar46;
      fVar40 = fVar40 + fVar46;
      bVar10 = (fVar38 - fVar40) * (fVar35 - fVar42) - (fVar41 - fVar42) * (fVar37 - fVar40) < 0.0;
      if (((fVar35 - fVar41) * (fVar46 - fVar38) - (fVar43 - fVar41) * (fVar37 - fVar38) < 0.0 ==
           bVar10) &&
         (bVar10 == (fVar35 - fVar43) * (fVar40 - fVar46) - (fVar37 - fVar46) * (fVar42 - fVar43) <
                    0.0)) {
        bVar10 = true;
      }
      else {
        bVar10 = false;
      }
    }
    if (cVar31 == '\0') {
      if (cVar22 == '\0') {
        if (bVar19) {
          bVar18 = false;
          if (!bVar10) {
            bVar18 = true;
          }
        }
      }
      else {
        bVar18 = true;
      }
    }
    else if ((((!bVar19) && (*(longlong *)(lVar20 + 0x4050) == lVar8)) && (!bVar10)) &&
            ((*(char *)(lVar20 + 0x4b63) == '\0' && (*(int *)(lVar20 + 0x40a8) == 0)))) {
      bVar17 = true;
    }
    if ((*(int *)(lVar20 + 0x4b20) == iVar24) && (*(int *)(lVar20 + 0x4bb8) == 1)) {
      bVar18 = true;
      *(undefined2 *)(lVar30 + 0x4ba8) = 0;
      *(bool *)(lVar30 + 0x4b64) = *(char *)(lVar30 + 0x4b65) != '\0';
    }
    if (bVar17) {
LAB_1e5dce1e42a:
      if ((*(int *)(lVar30 + 0x4ae0) < *(int *)(lVar30 + 0x4ad0)) &&
         (*(int *)((longlong)*(int *)(lVar30 + 0x4ae0) * 0x38 + *(longlong *)(lVar30 + 0x4ad8)) ==
          iVar24)) {
        FUN_1e5dcdd8280(*(undefined4 *)(lVar20 + 0x4ae0),1);
        lVar30 = DAT_1e5dd3ea8c8;
      }
    }
LAB_1e5dce1e3f5:
    piVar34 = (int *)(*(longlong *)(lVar30 + 0x4048) + 0xf0);
    *piVar34 = *piVar34 + -1;
    if (bVar18) goto LAB_1e5dce1e4b0;
    if (cVar31 == '\0') goto LAB_1e5dce1e4cb;
  }
  else {
    if (cVar31 == '\0') {
      if (cVar22 == '\0') goto LAB_1e5dce1e464;
    }
    else if (cVar22 == '\0') {
LAB_1e5dce1e464:
      if (((!bVar19) || (cVar21 == '\0')) || (cVar31 != '\0')) {
        if ((*(int *)(lVar20 + 0x4b20) != iVar24) || (*(int *)(lVar20 + 0x4bb8) != 3))
        goto LAB_1e5dce1e3f5;
        *(undefined2 *)(lVar30 + 0x4ba8) = 0;
        if (*(char *)(lVar30 + 0x4b65) == '\0') {
          *(undefined1 *)(lVar30 + 0x4b64) = 0;
        }
        else {
          *(undefined1 *)(lVar30 + 0x4b64) = 1;
        }
      }
    }
    else if (cVar21 != '\0') {
      cVar31 = '\0';
      goto LAB_1e5dce1e42a;
    }
    piVar34 = (int *)(*(longlong *)(lVar30 + 0x4048) + 0xf0);
    *piVar34 = *piVar34 + -1;
LAB_1e5dce1e4b0:
    if ((cVar31 == '\0') && (*(int *)(lVar20 + 0x4ae0) < *(int *)(lVar20 + 0x4ad0))) {
      FUN_1e5dcdd7e80(param_1);
LAB_1e5dce1e4cb:
      bVar23 = 0;
      *(undefined4 *)(lVar20 + 0x49f8) = 0;
      goto LAB_1e5dce1e60a;
    }
    FUN_1e5dcdd7e80(param_1);
    lVar30 = DAT_1e5dd3ea8c8;
  }
  uVar11 = *(undefined8 *)(lVar20 + 0x49b8);
  uVar12 = *(undefined8 *)(lVar20 + 0x49c0);
  uVar44 = *(undefined4 *)(lVar20 + 0x49f0);
  uVar13 = *(undefined8 *)(lVar20 + 0x49c8);
  uVar14 = *(undefined8 *)(lVar20 + 0x49d0);
  uVar15 = *(undefined8 *)(lVar20 + 0x49d8);
  uVar16 = *(undefined8 *)(lVar20 + 0x49e0);
  uVar4 = *(undefined8 *)(lVar20 + 0x49e8);
  *(uint *)(lVar30 + 0x49f8) = *(uint *)(lVar30 + 0x49f8) | 1;
  *(undefined8 *)(lVar30 + 0x4a10) = 0;
  *(undefined4 *)(lVar30 + 0x49fc) = 1;
  *(float *)(lVar30 + 0x4a08) = fVar47;
  *(float *)(lVar30 + 0x4a0c) = local_res18;
  FUN_1e5dcdc7a40(7);
  bVar23 = FUN_1e5dcdd8440(iVar24,uVar32 & 0x1000000 | 0x10080145);
  FUN_1e5dcdc7b50(1);
  if (bVar23 != 0) {
    *(undefined8 *)(lVar20 + 0x49b8) = uVar11;
    *(undefined8 *)(lVar20 + 0x49c0) = uVar12;
    *(undefined8 *)(lVar20 + 0x49c8) = uVar13;
    *(undefined8 *)(lVar20 + 0x49d0) = uVar14;
    *(undefined8 *)(lVar20 + 0x49d8) = uVar15;
    *(undefined8 *)(lVar20 + 0x49e0) = uVar16;
    *(undefined8 *)(lVar20 + 0x49e8) = uVar4;
    *(undefined4 *)(lVar20 + 0x49f0) = uVar44;
    if (*(longlong *)(lVar20 + 0x4050) == lVar8) {
      *(uint *)(lVar20 + 0x49c0) = *(uint *)(lVar20 + 0x49c0) | 0x80;
    }
  }
LAB_1e5dce1e60a:
  return (ulonglong)bVar23;
}

