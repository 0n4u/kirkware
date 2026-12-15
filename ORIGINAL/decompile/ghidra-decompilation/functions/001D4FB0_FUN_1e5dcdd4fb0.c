/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcdd4fb0
 * RVA: 0x1D4FB0
 * Ghidra symbol: FUN_1e5dcdd4fb0
 * Signature: undefined FUN_1e5dcdd4fb0(void)
 */

void FUN_1e5dcdd4fb0(void)

{
  float *pfVar1;
  longlong lVar2;
  undefined1 uVar3;
  char cVar4;
  int iVar5;
  longlong lVar6;
  int iVar7;
  float *pfVar8;
  char *pcVar9;
  short *psVar10;
  float *pfVar11;
  float fVar12;
  float fVar13;
  float local_res8;
  
  lVar2 = DAT_1e5dd3ea8c8;
  if ((*(char *)(DAT_1e5dd3ea8c8 + 0xe65) == '\0') || (*(char *)(DAT_1e5dd3ea8c8 + 0x59) != '\0')) {
    uVar3 = 0;
  }
  else {
    uVar3 = 1;
  }
  pfVar1 = (float *)(DAT_1e5dd3ea8c8 + 0xe48);
  *(undefined1 *)(DAT_1e5dd3ea8c8 + 0x3895) = uVar3;
  if ((-256000.0 <= *(float *)(lVar2 + 0xe48)) && (-256000.0 <= *(float *)(lVar2 + 0xe4c))) {
    fVar12 = *(float *)(lVar2 + 0xe4c);
    iVar7 = (int)fVar12;
    if ((fVar12 < 0.0) && ((float)iVar7 != fVar12)) {
      iVar7 = iVar7 + -1;
    }
    fVar12 = *pfVar1;
    iVar5 = (int)fVar12;
    if ((fVar12 < 0.0) && ((float)iVar5 != fVar12)) {
      iVar5 = iVar5 + -1;
    }
    *(float *)(lVar2 + 0x4ec0) = (float)iVar5;
    *(float *)(lVar2 + 0x4ec4) = (float)iVar7;
    *pfVar1 = (float)iVar5;
    *(float *)(lVar2 + 0xe4c) = (float)iVar7;
  }
  if ((-256000.0 <= *(float *)(lVar2 + 0xe48)) && (-256000.0 <= *(float *)(lVar2 + 0xe4c))) {
    pfVar11 = (float *)(lVar2 + 0x3810);
    pfVar8 = pfVar11;
    if (pfVar11 == (float *)0x0) {
      pfVar8 = (float *)(lVar2 + 0xe48);
    }
    if ((-256000.0 <= *pfVar8) && (-256000.0 <= pfVar8[1])) {
      local_res8 = *pfVar1 - *pfVar11;
      fVar12 = *(float *)(lVar2 + 0xe4c) - *(float *)(lVar2 + 0x3814);
      goto LAB_1e5dcdd50f5;
    }
  }
  local_res8 = 0.0;
  fVar12 = 0.0;
LAB_1e5dcdd50f5:
  *(float *)(lVar2 + 0xe8) = local_res8;
  *(float *)(lVar2 + 0xec) = fVar12;
  if (*(int *)(lVar2 + 0xe60) == 0) {
    fVar13 = 2.0;
  }
  else {
    fVar13 = 3.0;
  }
  if (fVar13 * fVar13 < fVar12 * fVar12 + local_res8 * local_res8) {
    fVar12 = 0.0;
  }
  else {
    fVar12 = *(float *)(lVar2 + 0x18) + *(float *)(lVar2 + 0x4ebc);
  }
  *(float *)(lVar2 + 0x4ebc) = fVar12;
  if ((*(float *)(lVar2 + 0xe8) != 0.0) || (*(float *)(lVar2 + 0xec) != 0.0)) {
    *(undefined1 *)(lVar2 + 0x4b63) = 0;
  }
  pcVar9 = (char *)(lVar2 + 0xe50);
  lVar6 = 5;
  pfVar11 = (float *)(lVar2 + 0x3818);
  psVar10 = (short *)(lVar2 + 0x387c);
  pfVar8 = (float *)(lVar2 + 0x3898);
  do {
    if ((*pcVar9 == '\0') || (0.0 < *pfVar8 || *pfVar8 == 0.0)) {
      cVar4 = '\0';
    }
    else {
      cVar4 = '\x01';
    }
    pcVar9[0x2a18] = cVar4;
    psVar10[-5] = 0;
    if ((*pcVar9 != '\0') || (*pfVar8 < 0.0)) {
      cVar4 = '\0';
    }
    else {
      cVar4 = '\x01';
    }
    pcVar9[0x2a36] = cVar4;
    fVar12 = *pfVar8;
    pfVar8[5] = fVar12;
    if (*pcVar9 == '\0') {
      fVar12 = -1.0;
    }
    else if (0.0 <= fVar12) {
      fVar12 = fVar12 + *(float *)(lVar2 + 0x18);
    }
    else {
      fVar12 = 0.0;
    }
    *pfVar8 = fVar12;
    if (pcVar9[0x2a18] == '\0') {
      if (*pcVar9 != '\0') {
        if ((*(float *)(lVar2 + 0xe48) < -256000.0) || (*(float *)(lVar2 + 0xe4c) < -256000.0)) {
          fVar12 = 0.0;
        }
        else {
          fVar12 = *(float *)(lVar2 + 0xe4c) - pfVar11[1];
          fVar12 = fVar12 * fVar12 + (*pfVar1 - *pfVar11) * (*pfVar1 - *pfVar11);
        }
        fVar13 = pfVar8[10];
        if (pfVar8[10] <= fVar12) {
          fVar13 = fVar12;
        }
        pfVar8[10] = fVar13;
      }
    }
    else {
      if (*(float *)(lVar2 + 100) <=
          (float)(*(double *)(lVar2 + 0x3f98) - *(double *)(pfVar11 + 10))) {
LAB_1e5dcdd528c:
        *psVar10 = 1;
      }
      else {
        if ((*(float *)(lVar2 + 0xe48) < -256000.0) || (*(float *)(lVar2 + 0xe4c) < -256000.0)) {
          fVar13 = 0.0;
          fVar12 = 0.0;
        }
        else {
          fVar13 = *pfVar1 - *pfVar11;
          fVar12 = *(float *)(lVar2 + 0xe4c) - pfVar11[1];
        }
        if (*(float *)(lVar2 + 0x68) * *(float *)(lVar2 + 0x68) <= fVar12 * fVar12 + fVar13 * fVar13
           ) goto LAB_1e5dcdd528c;
        *psVar10 = *psVar10 + 1;
      }
      *(undefined8 *)(pfVar11 + 10) = *(undefined8 *)(lVar2 + 0x3f98);
      *(undefined8 *)pfVar11 = *(undefined8 *)pfVar1;
      psVar10[-5] = *psVar10;
      pfVar8[10] = 0.0;
    }
    pcVar9[0x2a1d] = psVar10[-5] == 2;
    if (pcVar9[0x2a18] != '\0') {
      *(undefined1 *)(lVar2 + 0x4b63) = 0;
    }
    pfVar8 = pfVar8 + 1;
    psVar10 = psVar10 + 1;
    pfVar11 = pfVar11 + 2;
    pcVar9 = pcVar9 + 1;
    lVar6 = lVar6 + -1;
    if (lVar6 == 0) {
      return;
    }
  } while( true );
}

