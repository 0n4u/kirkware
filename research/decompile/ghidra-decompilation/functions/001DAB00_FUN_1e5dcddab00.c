/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcddab00
 * RVA: 0x1DAB00
 * Ghidra symbol: FUN_1e5dcddab00
 * Signature: undefined FUN_1e5dcddab00(void)
 */

void FUN_1e5dcddab00(void)

{
  int iVar1;
  longlong lVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  bool bVar5;
  longlong lVar6;
  char cVar7;
  float *pfVar8;
  longlong lVar9;
  char *pcVar10;
  uint uVar11;
  uint uVar12;
  float fVar13;
  float fVar14;
  float fVar15;
  float fVar16;
  float fVar17;
  float fVar18;
  float fVar19;
  float fVar20;
  float fVar21;
  undefined1 local_res8 [8];
  float local_c8;
  float fStack_c4;
  float fStack_c0;
  float fStack_bc;
  
  lVar6 = DAT_1e5dd3ea8c8;
  uVar12 = *(uint *)(DAT_1e5dd3ea8c8 + 8);
  lVar2 = *(longlong *)(DAT_1e5dd3ea8c8 + 0x4b18);
  if (((uVar12 & 2) == 0) || ((*(byte *)(DAT_1e5dd3ea8c8 + 0xc) & 1) == 0)) {
    bVar5 = false;
  }
  else {
    bVar5 = true;
  }
  if ((*(char *)(DAT_1e5dd3ea8c8 + 0x4baa) == '\0') || (lVar2 == 0)) {
    *(undefined4 *)(DAT_1e5dd3ea8c8 + 0x4bb8) = 0xffffffff;
    *(undefined8 *)(lVar6 + 0x4bac) = 0;
    if ((lVar2 != 0) &&
       ((*(longlong *)(lVar6 + 0x4cf8) == 0 && ((*(uint *)(lVar2 + 0x14) & 0x40000) == 0)))) {
      uVar11 = *(uint *)(DAT_1e5dd3ea8c8 + 0x4980);
      if (((uVar11 & 1) == 0) &&
         (((bVar5 && (cVar7 = FUN_1e5dcdd4290(0x27d,0xffffffff,5), cVar7 != '\0')) ||
          (((uVar12 & 1) != 0 && (cVar7 = FUN_1e5dcdd4290(0x201,0xffffffff,5), cVar7 != '\0')))))) {
        *(undefined4 *)(lVar6 + 0x4bb8) = 0;
      }
      if (((uVar11 & 2) == 0) &&
         (((bVar5 && (cVar7 = FUN_1e5dcdd4290(0x27e,0xffffffff,5), cVar7 != '\0')) ||
          (((uVar12 & 1) != 0 && (cVar7 = FUN_1e5dcdd4290(0x202,0xffffffff,5), cVar7 != '\0')))))) {
        *(undefined4 *)(lVar6 + 0x4bb8) = 1;
      }
      if (((uVar11 & 4) == 0) &&
         (((bVar5 && (cVar7 = FUN_1e5dcdd4290(0x27f,0xffffffff,5), cVar7 != '\0')) ||
          (((uVar12 & 1) != 0 && (cVar7 = FUN_1e5dcdd4290(0x203,0xffffffff,5), cVar7 != '\0')))))) {
        *(undefined4 *)(lVar6 + 0x4bb8) = 2;
      }
      if (((uVar11 & 8) == 0) &&
         (((bVar5 && (cVar7 = FUN_1e5dcdd4290(0x280,0xffffffff,5), cVar7 != '\0')) ||
          (((uVar12 & 1) != 0 && (cVar7 = FUN_1e5dcdd4290(0x204,0xffffffff,5), cVar7 != '\0')))))) {
        *(undefined4 *)(lVar6 + 0x4bb8) = 3;
      }
    }
    *(undefined4 *)(lVar6 + 0x4bc0) = *(undefined4 *)(lVar6 + 0x4bb8);
    fVar13 = 0.0;
    *(undefined4 *)(lVar6 + 0x4bd4) = 0x7f7fffff;
    *(undefined4 *)(lVar6 + 0x4bd8) = 0x7f7fffff;
    *(undefined4 *)(lVar6 + 0x4bdc) = 0xff7fffff;
    *(undefined4 *)(lVar6 + 0x4be0) = 0xff7fffff;
    if (lVar2 != 0) goto LAB_1e5dcddad54;
  }
  else {
    if ((*(byte *)(DAT_1e5dd3ea8c8 + 0x5ff4) & 8) != 0) {
      FUN_1e5dcdde510("[nav] NavMoveRequestForward %d\n",*(undefined4 *)(DAT_1e5dd3ea8c8 + 0x4bb8));
    }
LAB_1e5dcddad54:
    fVar13 = 0.0;
    if (((*(int *)(lVar6 + 0x4bb8) == -1) && ((uVar12 & 1) != 0)) &&
       (fVar13 = (float)FUN_1e5dcddba80(), fVar13 != 0.0)) {
      fVar19 = *(float *)(lVar2 + 0x1fc);
      uVar3 = *(undefined4 *)(lVar2 + 0x200);
      uVar4 = *(undefined4 *)(lVar2 + 0x204);
      *(undefined4 *)(lVar6 + 0x4bd4) = *(undefined4 *)(lVar2 + 0x1f8);
      *(float *)(lVar6 + 0x4bd8) = fVar19;
      *(undefined4 *)(lVar6 + 0x4bdc) = uVar3;
      *(undefined4 *)(lVar6 + 0x4be0) = uVar4;
      *(float *)(lVar6 + 0x4be0) = fVar13 + *(float *)(lVar6 + 0x4be0);
      *(float *)(lVar6 + 0x4bd8) = fVar13 + fVar19;
    }
  }
  *(undefined1 *)(lVar6 + 0x4baa) = 0;
  if (*(int *)(lVar6 + 0x4bb8) != -1) {
    FUN_1e5dcdd99d0(*(int *)(lVar6 + 0x4bb8),*(undefined4 *)(lVar6 + 0x4bc0),
                    *(undefined4 *)(lVar6 + 0x4bac),*(undefined4 *)(lVar6 + 0x4bb0));
  }
  if ((*(char *)(lVar6 + 0x4ba8) != '\0') && (*(int *)(lVar6 + 0x4b20) == 0)) {
    if ((*(byte *)(lVar6 + 0x5ff4) & 8) != 0) {
      if (lVar2 == 0) {
        pcVar10 = "<NULL>";
      }
      else {
        pcVar10 = *(char **)(lVar2 + 8);
      }
      FUN_1e5dcdde510("[nav] NavInitRequest: from move, window \"%s\", layer=%d\n",pcVar10,
                      *(undefined4 *)(lVar6 + 0x4b50));
    }
    *(undefined2 *)(lVar6 + 0x4b65) = 0x101;
    *(undefined4 *)(lVar6 + 0x4b70) = 0;
    *(undefined1 *)(lVar6 + 0x4b62) = 0;
  }
  if (((*(char *)(lVar6 + 0x4ba8) == '\0') || (*(int *)(lVar6 + 0x4b4c) != 3)) ||
     ((*(int *)(lVar6 + 0x4b50) != 0 || (lVar2 == 0)))) {
LAB_1e5dcddb064:
    if (lVar2 == 0) {
      fVar13 = 0.0;
      fVar16 = 0.0;
      fVar19 = 0.0;
      fVar17 = 0.0;
      goto LAB_1e5dcddb27e;
    }
  }
  else {
    uVar12 = *(uint *)(lVar6 + 0x4bac);
    fVar19 = *(float *)(lVar2 + 0x110);
    fVar16 = *(float *)(lVar2 + 0x114);
    fVar17 = *(float *)(lVar2 + 0x1f8);
    uVar11 = uVar12 & 10;
    fVar15 = *(float *)(lVar2 + 0x1fc);
    fVar21 = *(float *)(lVar2 + 0x200);
    fVar14 = *(float *)(lVar2 + 0x204);
    pfVar8 = (float *)FUN_1e5dcdd7560(local_res8,lVar2);
    fVar20 = *pfVar8 - *(float *)(lVar2 + 0x84);
    fVar18 = pfVar8[1] - *(float *)(lVar2 + 0x88);
    fVar21 = fVar20 + ((fVar21 + 1.0) - fVar19);
    fVar20 = fVar20 + ((fVar17 - 1.0) - fVar19);
    fVar19 = fVar18 + ((fVar14 + 1.0) - fVar16);
    fVar18 = fVar18 + ((fVar15 - 1.0) - fVar16);
    uVar12 = uVar12 & 5;
    if ((uVar12 != 0) && (uVar11 != 0)) goto LAB_1e5dcddb064;
    lVar9 = (longlong)*(int *)(lVar6 + 0x4b50);
    if ((((*(float *)(lVar2 + 0x3a8 + lVar9 * 0x10) < fVar20) ||
         (*(float *)(lVar2 + 0x3ac + lVar9 * 0x10) < fVar18)) ||
        (fVar21 < *(float *)(lVar2 + 0x3b0 + lVar9 * 0x10))) ||
       (fVar19 < *(float *)(lVar2 + 0x3b4 + lVar9 * 0x10))) {
      if ((*(byte *)(lVar6 + 0x5ff4) & 8) != 0) {
        FUN_1e5dcdde510("[nav] NavMoveRequest: clamp NavRectRel for gamepad move\n");
      }
      fVar16 = fVar21 - fVar20;
      fVar15 = (float)FUN_1e5dcdc58c0(lVar2);
      fVar17 = fVar19 - fVar18;
      if (fVar15 * 0.5 <= fVar16) {
        fVar16 = fVar15 * 0.5;
      }
      fVar15 = (float)FUN_1e5dcdc58c0();
      if (fVar15 * 0.5 <= fVar17) {
        fVar17 = fVar15 * 0.5;
      }
      if (uVar12 == 0) {
        fVar21 = fVar21 - fVar16;
        fVar16 = fVar16 + fVar20;
      }
      else {
        fVar16 = -3.4028235e+38;
        fVar21 = 3.4028235e+38;
      }
      if (uVar11 == 0) {
        _fStack_c0 = CONCAT44(fVar19 - fVar17,fVar21);
        _local_c8 = CONCAT44(fVar17 + fVar18,fVar16);
      }
      else {
        _local_c8 = CONCAT44(0xff7fffff,fVar16);
        _fStack_c0 = CONCAT44(0x7f7fffff,fVar21);
      }
      FUN_1e5dcdc47c0((longlong)*(int *)(lVar6 + 0x4b50) * 0x10 + 0x3a8 + lVar2,&local_c8);
      *(undefined4 *)(lVar6 + 0x4b20) = 0;
    }
  }
  lVar9 = (longlong)*(int *)(lVar6 + 0x4b50);
  fVar19 = *(float *)(lVar2 + 0x3a8 + lVar9 * 0x10);
  pfVar8 = (float *)(lVar2 + 0x3b0 + lVar9 * 0x10);
  if ((*pfVar8 <= fVar19 && fVar19 != *pfVar8) ||
     (fVar19 = *(float *)(lVar2 + 0x3ac + lVar9 * 0x10),
     pfVar8 = (float *)(lVar2 + 0x3b4 + lVar9 * 0x10), *pfVar8 <= fVar19 && fVar19 != *pfVar8)) {
    fVar19 = 0.0;
    fVar17 = 0.0;
    fVar16 = 0.0;
    fVar15 = 0.0;
  }
  else {
    pfVar8 = (float *)(lVar2 + 0x3a8 + lVar9 * 0x10);
    fVar19 = *pfVar8;
    fVar17 = pfVar8[1];
    fVar16 = pfVar8[2];
    fVar15 = pfVar8[3];
  }
  fVar19 = *(float *)(lVar2 + 0x110) + fVar19;
  fVar16 = *(float *)(lVar2 + 0x110) + fVar16;
  fVar17 = *(float *)(lVar2 + 0x114) + fVar17 + fVar13;
  fVar13 = *(float *)(lVar2 + 0x114) + fVar15 + fVar13;
  if (*(char *)(lVar6 + 0x4ba8) != '\0') {
    iVar1 = *(int *)(lVar6 + 0x4bb8);
    lVar2 = *(longlong *)(lVar2 + 0x390);
    fVar15 = *(float *)(*(longlong *)(DAT_1e5dd3ea8c8 + 0x4b18) + 0x110);
    fVar21 = *(float *)(*(longlong *)(DAT_1e5dd3ea8c8 + 0x4b18) + 0x114);
    if ((*(byte *)(lVar6 + 0x4bac) & 0x80) == 0) {
      if (*(float *)(lVar2 + 0x3c8 + lVar9 * 8) == 3.4028235e+38) {
        fVar14 = fVar19 + 1.0;
        if (fVar16 <= fVar19 + 1.0) {
          fVar14 = fVar16;
        }
        *(float *)(lVar2 + 0x3c8 + lVar9 * 8) = fVar14 - fVar15;
      }
      if (*(float *)(lVar2 + 0x3cc + lVar9 * 8) == 3.4028235e+38) {
        *(float *)(lVar2 + 0x3cc + lVar9 * 8) = (fVar13 + fVar17) * 0.5 - fVar21;
      }
    }
    if ((iVar1 - 2U < 2) &&
       (fVar14 = *(float *)(lVar2 + 0x3c8 + lVar9 * 8), fVar14 != 3.4028235e+38)) {
      fVar19 = fVar15 + fVar14;
      fVar16 = fVar19;
    }
    else if (((iVar1 == 0) || (iVar1 == 1)) &&
            (fVar15 = *(float *)(lVar2 + 0x3cc + lVar9 * 8), fVar15 != 3.4028235e+38)) {
      fVar17 = fVar21 + fVar15;
      fVar13 = fVar17;
    }
  }
LAB_1e5dcddb27e:
  *(float *)(lVar6 + 0x4bc4) = fVar19;
  *(float *)(lVar6 + 0x4bc8) = fVar17;
  *(float *)(lVar6 + 0x4bcc) = fVar16;
  *(float *)(lVar6 + 0x4bd0) = fVar13;
  if (fVar19 < *(float *)(lVar6 + 0x4bd4)) {
    *(float *)(lVar6 + 0x4bd4) = fVar19;
  }
  if (fVar17 < *(float *)(lVar6 + 0x4bd8)) {
    *(float *)(lVar6 + 0x4bd8) = fVar17;
  }
  if (*(float *)(lVar6 + 0x4bdc) <= fVar16 && fVar16 != *(float *)(lVar6 + 0x4bdc)) {
    *(float *)(lVar6 + 0x4bdc) = fVar16;
  }
  if (*(float *)(lVar6 + 0x4be0) <= fVar13 && fVar13 != *(float *)(lVar6 + 0x4be0)) {
    *(float *)(lVar6 + 0x4be0) = fVar13;
  }
  return;
}

