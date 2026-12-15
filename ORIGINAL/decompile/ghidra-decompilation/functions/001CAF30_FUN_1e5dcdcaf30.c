/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcdcaf30
 * RVA: 0x1CAF30
 * Ghidra symbol: FUN_1e5dcdcaf30
 * Signature: undefined FUN_1e5dcdcaf30(void)
 */

void FUN_1e5dcdcaf30(void)

{
  double dVar1;
  char cVar2;
  char cVar3;
  char cVar4;
  char cVar5;
  char cVar6;
  int iVar7;
  bool bVar8;
  bool bVar9;
  bool bVar10;
  longlong lVar11;
  undefined1 uVar12;
  ulonglong uVar13;
  ulonglong uVar14;
  longlong lVar15;
  ulonglong uVar16;
  int iVar17;
  ulonglong *puVar18;
  bool bVar19;
  float fVar20;
  float fVar21;
  
  lVar11 = DAT_1e5dd3ea8c8;
  bVar19 = false;
  fVar21 = *(float *)(DAT_1e5dd3ea8c8 + 0x3958);
  fVar20 = *(float *)(DAT_1e5dd3ea8c8 + 0x3954);
  if (fVar21 <= 4.0) {
    fVar21 = 4.0;
  }
  if (fVar20 <= 4.0) {
    fVar20 = 4.0;
  }
  *(float *)(DAT_1e5dd3ea8c8 + 0x4040) = fVar21;
  *(float *)(lVar11 + 0x403c) = fVar20;
  FUN_1e5dcdcd6d0();
  iVar7 = *(int *)(lVar11 + 0x4ad0);
  uVar16 = 0;
  uVar14 = uVar16;
  if (-1 < iVar7 + -1) {
    lVar15 = (longlong)(iVar7 + -1);
    puVar18 = (ulonglong *)(*(longlong *)(lVar11 + 0x4ad8) + 8 + lVar15 * 0x38);
    do {
      uVar14 = *puVar18;
      if ((uVar14 != 0) && ((*(uint *)(uVar14 + 0x14) & 0x8000000) != 0)) {
        if ((*(longlong *)(lVar11 + 0x4050) != 0) &&
           (uVar13 = *(ulonglong *)(*(longlong *)(lVar11 + 0x4050) + 0x378),
           *(ulonglong *)(uVar13 + 0x378) != uVar14)) goto LAB_1e5dcdcb010;
        break;
      }
      puVar18 = puVar18 + -7;
      lVar15 = lVar15 + -1;
      uVar14 = uVar16;
    } while (-1 < lVar15);
  }
  goto LAB_1e5dcdcafc5;
  while (uVar13 = *(ulonglong *)(uVar13 + 0x370), uVar13 != 0) {
LAB_1e5dcdcb010:
    if (uVar13 == uVar14) goto LAB_1e5dcdcafc5;
  }
  bVar19 = true;
LAB_1e5dcdcafc5:
  if ((*(byte *)(lVar11 + 8) & 0x10) != 0) {
    bVar19 = true;
  }
  if (*(char *)(lVar11 + 0x3868) != '\0') {
    if ((*(longlong *)(lVar11 + 0x4050) == 0) && (iVar7 < 1)) {
      uVar12 = 0;
    }
    else {
      uVar12 = 1;
    }
    *(undefined1 *)(lVar11 + 0x388b) = uVar12;
    if ((*(longlong *)(lVar11 + 0x4050) == 0) && (uVar14 == 0)) {
      uVar12 = 0;
    }
    else {
      uVar12 = 1;
    }
    *(undefined1 *)(lVar11 + 0x3890) = uVar12;
  }
  cVar2 = *(char *)(lVar11 + 0xe50);
  iVar17 = (cVar2 != '\0') - 1;
  if (*(char *)(lVar11 + 0x3869) != '\0') {
    if ((*(longlong *)(lVar11 + 0x4050) == 0) && (iVar7 < 1)) {
      uVar12 = 0;
    }
    else {
      uVar12 = 1;
    }
    *(undefined1 *)(lVar11 + 0x388c) = uVar12;
    if ((*(longlong *)(lVar11 + 0x4050) == 0) && (uVar14 == 0)) {
      uVar12 = 0;
    }
    else {
      uVar12 = 1;
    }
    *(undefined1 *)(lVar11 + 0x3891) = uVar12;
  }
  cVar3 = *(char *)(lVar11 + 0xe51);
  if ((cVar3 != '\0') &&
     ((cVar2 == '\0' ||
      (dVar1 = *(double *)(lVar11 + 0x3840 + (longlong)iVar17 * 8),
      *(double *)(lVar11 + 0x3848) <= dVar1 && dVar1 != *(double *)(lVar11 + 0x3848))))) {
    iVar17 = 1;
  }
  if (*(char *)(lVar11 + 0x386a) != '\0') {
    if ((*(longlong *)(lVar11 + 0x4050) == 0) && (iVar7 < 1)) {
      uVar12 = 0;
    }
    else {
      uVar12 = 1;
    }
    *(undefined1 *)(lVar11 + 0x388d) = uVar12;
    if ((*(longlong *)(lVar11 + 0x4050) == 0) && (uVar14 == 0)) {
      uVar12 = 0;
    }
    else {
      uVar12 = 1;
    }
    *(undefined1 *)(lVar11 + 0x3892) = uVar12;
  }
  cVar4 = *(char *)(lVar11 + 0xe52);
  if ((cVar4 != '\0') &&
     ((iVar17 == -1 ||
      (dVar1 = *(double *)(lVar11 + 0x3840 + (longlong)iVar17 * 8),
      *(double *)(lVar11 + 0x3850) <= dVar1 && dVar1 != *(double *)(lVar11 + 0x3850))))) {
    iVar17 = 2;
  }
  if (*(char *)(lVar11 + 0x386b) != '\0') {
    if ((*(longlong *)(lVar11 + 0x4050) == 0) && (iVar7 < 1)) {
      uVar12 = 0;
    }
    else {
      uVar12 = 1;
    }
    *(undefined1 *)(lVar11 + 0x388e) = uVar12;
    if ((*(longlong *)(lVar11 + 0x4050) == 0) && (uVar14 == 0)) {
      uVar12 = 0;
    }
    else {
      uVar12 = 1;
    }
    *(undefined1 *)(lVar11 + 0x3893) = uVar12;
  }
  cVar5 = *(char *)(lVar11 + 0xe53);
  if ((cVar5 != '\0') &&
     ((iVar17 == -1 ||
      (dVar1 = *(double *)(lVar11 + 0x3840 + (longlong)iVar17 * 8),
      *(double *)(lVar11 + 0x3858) <= dVar1 && dVar1 != *(double *)(lVar11 + 0x3858))))) {
    iVar17 = 3;
  }
  if (*(char *)(lVar11 + 0x386c) != '\0') {
    if ((*(longlong *)(lVar11 + 0x4050) == 0) && (iVar7 < 1)) {
      uVar12 = 0;
    }
    else {
      uVar12 = 1;
    }
    *(undefined1 *)(lVar11 + 0x388f) = uVar12;
    if ((*(longlong *)(lVar11 + 0x4050) == 0) && (uVar14 == 0)) {
      uVar12 = 0;
    }
    else {
      uVar12 = 1;
    }
    *(undefined1 *)(lVar11 + 0x3894) = uVar12;
  }
  cVar6 = *(char *)(lVar11 + 0xe54);
  if (cVar6 == '\0') {
    if (iVar17 != -1) goto LAB_1e5dcdcb226;
    lVar15 = -1;
  }
  else {
    if ((iVar17 == -1) ||
       (dVar1 = *(double *)(lVar11 + 0x3840 + (longlong)iVar17 * 8),
       *(double *)(lVar11 + 0x3860) <= dVar1 && dVar1 != *(double *)(lVar11 + 0x3860))) {
      iVar17 = 4;
    }
LAB_1e5dcdcb226:
    lVar15 = (longlong)iVar17;
    if (*(char *)(lVar15 + 0x388b + lVar11) == '\0') {
      bVar8 = false;
      goto LAB_1e5dcdcb243;
    }
  }
  bVar8 = true;
LAB_1e5dcdcb243:
  if ((iVar17 == -1) || (*(char *)(lVar15 + 0x3890 + lVar11) != '\0')) {
    bVar10 = true;
  }
  else {
    bVar10 = false;
  }
  if ((*(char *)(lVar11 + 0x4d30) == '\0') || ((*(byte *)(lVar11 + 0x4d34) & 0x10) == 0)) {
    bVar9 = false;
  }
  else {
    bVar9 = true;
  }
  if (((!bVar8) && (!bVar9)) || (bVar19)) {
    *(undefined8 *)(lVar11 + 0x4058) = 0;
    *(undefined8 *)(lVar11 + 0x4050) = 0;
  }
  if (*(int *)(lVar11 + 0x61a0) == -1) {
    if (((bVar8) &&
        ((*(longlong *)(lVar11 + 0x4050) != 0 ||
         ((((cVar2 != '\0' || cVar3 != '\0') || cVar4 != '\0') || cVar5 != '\0') || cVar6 != '\0')))
        ) || (0 < iVar7)) {
      uVar12 = 1;
    }
    else {
      uVar12 = 0;
    }
    *(undefined1 *)(lVar11 + 0xca) = uVar12;
    if (((bVar10) &&
        ((*(longlong *)(lVar11 + 0x4050) != 0 ||
         ((((cVar2 != '\0' || cVar3 != '\0') || cVar4 != '\0') || cVar5 != '\0') || cVar6 != '\0')))
        ) || (uVar14 != 0)) {
      bVar19 = true;
    }
    else {
      bVar19 = false;
    }
  }
  else {
    bVar19 = *(int *)(lVar11 + 0x61a0) != 0;
    *(bool *)(lVar11 + 0xca) = bVar19;
  }
  *(bool *)(lVar11 + 0x380c) = bVar19;
  if (*(int *)(lVar11 + 0x61a4) == -1) {
    if ((*(int *)(lVar11 + 0x40a8) == 0) && (uVar14 == 0)) {
      bVar19 = false;
    }
    else {
      bVar19 = true;
    }
  }
  else {
    bVar19 = *(int *)(lVar11 + 0x61a4) != 0;
  }
  *(bool *)(lVar11 + 0xcb) = bVar19;
  if ((*(char *)(lVar11 + 0xcf) != '\0') && (((byte)*(undefined4 *)(lVar11 + 8) & 9) == 1)) {
    *(undefined1 *)(lVar11 + 0xcb) = 1;
  }
  if (*(int *)(lVar11 + 25000) != -1) {
    uVar16 = (ulonglong)(*(int *)(lVar11 + 25000) != 0);
  }
  *(char *)(lVar11 + 0xcc) = (char)uVar16;
  return;
}

