/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcdd90d0
 * RVA: 0x1D90D0
 * Ghidra symbol: FUN_1e5dcdd90d0
 * Signature: undefined FUN_1e5dcdd90d0(void)
 */

ulonglong FUN_1e5dcdd90d0(longlong param_1)

{
  float fVar1;
  uint uVar2;
  longlong lVar3;
  float fVar4;
  float fVar5;
  longlong lVar6;
  ulonglong uVar7;
  uint uVar8;
  byte bVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  float fVar13;
  float fVar14;
  float fVar15;
  float fVar16;
  float fVar17;
  float fVar18;
  float fVar19;
  
  lVar6 = DAT_1e5dd3ea8c8;
  lVar3 = *(longlong *)(DAT_1e5dd3ea8c8 + 0x4048);
  uVar7 = (ulonglong)*(uint *)(lVar3 + 0x158);
  if (*(uint *)(DAT_1e5dd3ea8c8 + 0x4b50) != *(uint *)(lVar3 + 0x158)) {
LAB_1e5dcdd94f0:
    return uVar7 & 0xffffffffffffff00;
  }
  fVar11 = *(float *)(DAT_1e5dd3ea8c8 + 0x49d4);
  fVar12 = *(float *)(DAT_1e5dd3ea8c8 + 0x49d8);
  fVar17 = *(float *)(DAT_1e5dd3ea8c8 + 0x49dc);
  fVar18 = *(float *)(DAT_1e5dd3ea8c8 + 0x49e0);
  *(int *)(DAT_1e5dd3ea8c8 + 0x4be4) = *(int *)(DAT_1e5dd3ea8c8 + 0x4be4) + 1;
  uVar7 = *(ulonglong *)(lVar6 + 0x4b18);
  fVar16 = *(float *)(lVar6 + 0x4bc4);
  fVar4 = *(float *)(lVar6 + 0x4bc8);
  fVar5 = *(float *)(lVar6 + 0x4bcc);
  fVar10 = fVar17;
  fVar13 = fVar11;
  fVar14 = fVar18;
  fVar15 = fVar12;
  if (*(ulonglong *)(lVar3 + 0x368) == uVar7) {
    if ((((*(float *)(lVar3 + 0x244) <= fVar12) ||
         (fVar14 = *(float *)(lVar3 + 0x23c), fVar18 <= fVar14)) ||
        (fVar19 = *(float *)(lVar3 + 0x240), fVar19 <= fVar11)) ||
       (fVar10 = *(float *)(lVar3 + 0x238), fVar17 <= fVar10)) goto LAB_1e5dcdd94f0;
    fVar1 = *(float *)(lVar3 + 0x244);
    fVar15 = fVar14;
    if ((fVar14 <= fVar12) && (fVar15 = fVar1, fVar12 <= fVar1)) {
      fVar15 = fVar12;
    }
    fVar13 = fVar10;
    if ((fVar10 <= fVar11) && (fVar13 = fVar19, fVar11 <= fVar19)) {
      fVar13 = fVar11;
    }
    if ((fVar14 <= fVar18) && (fVar14 = fVar1, fVar18 <= fVar1)) {
      fVar14 = fVar18;
    }
    if ((fVar10 <= fVar17) && (fVar10 = fVar19, fVar17 <= fVar19)) {
      fVar10 = fVar17;
    }
  }
  if (fVar16 <= fVar10) {
    if (fVar13 <= fVar5) {
      fVar11 = 0.0;
    }
    else {
      fVar11 = fVar13 - fVar5;
    }
  }
  else {
    fVar11 = fVar10 - fVar16;
  }
  fVar18 = *(float *)(lVar6 + 0x4bd0) - fVar4;
  fVar17 = (fVar14 - fVar15) * 0.2 + fVar15;
  fVar19 = fVar18 * 0.2 + fVar4;
  fVar12 = (fVar14 - fVar15) * 0.8 + fVar15;
  fVar18 = fVar18 * 0.8 + fVar4;
  if (fVar19 <= fVar12) {
    if (fVar18 < fVar17) {
      fVar12 = fVar17 - fVar18;
      goto LAB_1e5dcdd92cc;
    }
    fVar12 = 0.0;
  }
  else {
    fVar12 = fVar12 - fVar19;
LAB_1e5dcdd92cc:
    if ((fVar12 != 0.0) && (fVar11 != 0.0)) {
      if (fVar11 <= 0.0) {
        fVar11 = fVar11 / 1000.0 + -1.0;
      }
      else {
        fVar11 = fVar11 / 1000.0 + 1.0;
      }
    }
  }
  fVar18 = ABS(fVar12) + ABS(fVar11);
  fVar17 = (fVar15 + fVar14) - (fVar4 + *(float *)(lVar6 + 0x4bd0));
  fVar14 = (fVar13 + fVar10) - (fVar16 + fVar5);
  fVar10 = ABS(fVar17) + ABS(fVar14);
  if ((fVar11 == 0.0) && (fVar12 == 0.0)) {
    if ((fVar14 == 0.0) && (fVar17 == 0.0)) {
      uVar7 = (ulonglong)*(uint *)(lVar6 + 0x4b20);
      uVar8 = (uint)(*(uint *)(lVar6 + 0x4b20) <= *(uint *)(lVar6 + 0x49b8));
      fVar14 = 0.0;
      fVar17 = 0.0;
      fVar16 = 0.0;
    }
    else {
      fVar16 = fVar10;
      if (ABS(fVar14) <= ABS(fVar17)) goto LAB_1e5dcdd93e9;
      uVar8 = (uint)(0.0 < fVar14);
    }
  }
  else {
    fVar14 = fVar11;
    fVar17 = fVar12;
    fVar16 = fVar18;
    if (ABS(fVar11) <= ABS(fVar12)) {
LAB_1e5dcdd93e9:
      uVar8 = (0.0 < fVar17) + 2;
    }
    else {
      uVar8 = (uint)(0.0 < fVar11);
    }
  }
  uVar2 = *(uint *)(lVar6 + 0x4bb8);
  bVar9 = 0;
  if (uVar8 == uVar2) {
    if (fVar18 < *(float *)(param_1 + 0x30)) {
      *(float *)(param_1 + 0x30) = fVar18;
      *(float *)(param_1 + 0x34) = fVar10;
      return CONCAT71((int7)(uVar7 >> 8),1);
    }
    if (fVar18 == *(float *)(param_1 + 0x30)) {
      if (*(float *)(param_1 + 0x34) <= fVar10) {
        if (fVar10 == *(float *)(param_1 + 0x34)) {
          if (uVar2 - 2 < 2) {
            fVar11 = fVar12;
          }
          bVar9 = 0;
          if (fVar11 < 0.0) {
            bVar9 = 1;
          }
        }
      }
      else {
        *(float *)(param_1 + 0x34) = fVar10;
        bVar9 = 1;
      }
    }
  }
  if ((((*(float *)(param_1 + 0x30) == 3.4028235e+38) && (fVar16 < *(float *)(param_1 + 0x38))) &&
      (*(int *)(lVar6 + 0x4b50) == 1)) &&
     ((*(uint *)(*(longlong *)(lVar6 + 0x4b18) + 0x14) & 0x10000000) == 0)) {
    if (uVar2 == 0) {
      if (0.0 <= fVar14) {
        return (ulonglong)bVar9;
      }
    }
    else if (uVar2 == 1) {
      if (fVar14 <= 0.0) {
        return (ulonglong)bVar9;
      }
    }
    else if (uVar2 == 2) {
      if (0.0 <= fVar17) {
        return (ulonglong)bVar9;
      }
    }
    else if ((uVar2 != 3) || (fVar17 <= 0.0)) goto LAB_1e5dcdd94ea;
    *(float *)(param_1 + 0x38) = fVar16;
    bVar9 = 1;
  }
LAB_1e5dcdd94ea:
  return (ulonglong)bVar9;
}

