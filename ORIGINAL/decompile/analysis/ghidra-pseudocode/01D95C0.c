/* Ghidra decompilation of payload RVA 0x1D95C0.
   Recorded boundary 1025 bytes; Ghidra body 1025 bytes.
   Raw-binary import at base 0: address == RVA.
   Pseudocode, not evidence. Nothing here is
   established until the oracle replay and the
   mutants agree. */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_001d95c0(void)

{
  float fVar1;
  float fVar2;
  int iVar3;
  longlong lVar4;
  float fVar5;
  float fVar6;
  char cVar7;
  int iVar8;
  longlong lVar9;
  longlong lVar10;
  uint uVar11;
  ulonglong uVar12;
  bool bVar13;
  float fVar14;
  float fVar15;
  float fVar16;
  
  lVar9 = _DAT_007ea8c8;
  lVar4 = *(longlong *)(_DAT_007ea8c8 + 0x4048);
  uVar11 = *(uint *)(_DAT_007ea8c8 + 0x49bc);
  uVar12 = (ulonglong)uVar11;
  iVar3 = *(int *)(_DAT_007ea8c8 + 0x49b8);
  if (*(char *)(lVar4 + 0x160) == '\0') {
    fVar1 = *(float *)(_DAT_007ea8c8 + 0x49d4);
    fVar14 = *(float *)(lVar4 + 0x238);
    if ((*(float *)(lVar4 + 0x238) <= fVar1) &&
       (fVar14 = *(float *)(lVar4 + 0x240), fVar1 <= *(float *)(lVar4 + 0x240))) {
      fVar14 = fVar1;
    }
    fVar1 = *(float *)(_DAT_007ea8c8 + 0x49dc);
    *(float *)(_DAT_007ea8c8 + 0x49d4) = fVar14;
    fVar14 = *(float *)(lVar4 + 0x238);
    if ((*(float *)(lVar4 + 0x238) <= fVar1) &&
       (fVar14 = *(float *)(lVar4 + 0x240), fVar1 <= *(float *)(lVar4 + 0x240))) {
      fVar14 = fVar1;
    }
    *(float *)(lVar9 + 0x49dc) = fVar14;
  }
  fVar1 = *(float *)(lVar9 + 0x49d4);
  fVar14 = *(float *)(lVar9 + 0x49d8);
  fVar5 = *(float *)(lVar9 + 0x49dc);
  fVar6 = *(float *)(lVar9 + 0x49e0);
  if (((((*(char *)(lVar9 + 0x4b65) != '\0') &&
        (*(int *)(lVar9 + 0x4b50) == *(int *)(lVar4 + 0x158))) && ((uVar11 & 4) == 0)) &&
      ((uVar11 = uVar11 & 0x10, uVar11 == 0 || (*(int *)(lVar9 + 0x4b70) == 0)))) &&
     (FUN_001d9520(lVar9 + 0x4b68), uVar11 == 0)) {
    *(undefined1 *)(lVar9 + 0x4b65) = 0;
    FUN_001d9cf0();
  }
  if ((*(char *)(lVar9 + 0x4ba9) != '\0') && ((uVar12 & 4) == 0)) {
    uVar11 = *(uint *)(lVar9 + 0x4bac);
    if ((uVar11 >> 10 & 1) == 0) {
      if ((*(int *)(lVar9 + 0x4b20) != iVar3) || ((uVar11 & 0x10) != 0)) {
        lVar10 = lVar9 + 0x4bf0;
        if (lVar4 != *(longlong *)(lVar9 + 0x4b18)) {
          lVar10 = lVar9 + 0x4c70;
        }
        cVar7 = FUN_001d90d0(lVar10);
        if (cVar7 != '\0') {
          FUN_001d9520(lVar10);
        }
        if (((((*(byte *)(lVar9 + 0x4bac) & 0x20) != 0) &&
             (fVar2 = *(float *)(lVar4 + 0x244), fVar14 < fVar2)) &&
            (*(float *)(lVar4 + 0x23c) <= fVar6 && fVar6 != *(float *)(lVar4 + 0x23c))) &&
           ((fVar1 < *(float *)(lVar4 + 0x240) &&
            (*(float *)(lVar4 + 0x238) <= fVar5 && fVar5 != *(float *)(lVar4 + 0x238))))) {
          fVar15 = *(float *)(lVar4 + 0x23c);
          fVar16 = fVar15;
          if ((fVar15 <= fVar6) && (fVar16 = fVar2, fVar6 <= fVar2)) {
            fVar16 = fVar6;
          }
          if ((fVar15 <= fVar14) && (fVar15 = fVar2, fVar14 <= fVar2)) {
            fVar15 = fVar14;
          }
          if (((fVar6 - fVar14) * _DAT_00683254 <= fVar16 - fVar15) &&
             (cVar7 = FUN_001d90d0(lVar9 + 0x4c30), cVar7 != '\0')) {
            FUN_001d9520(lVar9 + 0x4c30);
          }
        }
      }
    }
    else {
      if ((uVar11 >> 9 & 1) == 0) {
        if (*(int *)(lVar9 + 0x4b50) != *(int *)(*(longlong *)(lVar9 + 0x4048) + 0x158))
        goto LAB_001d98ed;
        if (((uVar12 & 1) == 0) &&
           (((*(byte *)(lVar9 + 8) & 1) != 0 || (((uint)uVar12 >> 10 & 1) != 0))))
        goto LAB_001d9727;
        bVar13 = false;
      }
      else {
LAB_001d9727:
        bVar13 = true;
      }
      iVar8 = *(int *)(lVar9 + 0x4be8);
      if (iVar8 == 1) {
        if (bVar13) {
          if (*(int *)(lVar9 + 0x4cb8) == 0) {
            FUN_001d9520();
          }
          if ((0 < *(int *)(lVar9 + 0x4bec)) &&
             (iVar8 = *(int *)(lVar9 + 0x4bec) + -1, *(int *)(lVar9 + 0x4bec) = iVar8, iVar8 == 0))
          {
            FUN_001d9b60(lVar9 + 0x4bf0);
            goto LAB_001d98ed;
          }
        }
        bVar13 = *(int *)(lVar9 + 0x4b20) == iVar3;
        if (!bVar13) goto LAB_001d98f3;
        *(undefined4 *)(lVar9 + 0x4bec) = 1;
      }
      else if (iVar8 == -1) {
        if (*(int *)(lVar9 + 0x4b20) == iVar3) {
          if (*(int *)(lVar9 + 0x4bf8) != 0) {
            *(undefined1 *)(lVar9 + 0x4ba9) = 0;
            FUN_001d9cf0();
          }
        }
        else if (bVar13) {
          FUN_001d9520(lVar9 + 0x4bf0);
        }
      }
      else if ((iVar8 == 0) && (bVar13)) {
        if (*(int *)(lVar9 + 0x4b20) == iVar3) {
          FUN_001d9b60(lVar9 + 0x4bf0);
        }
        if (*(int *)(lVar9 + 0x4cb8) == 0) {
          FUN_001d9520();
        }
      }
    }
  }
LAB_001d98ed:
  bVar13 = *(int *)(lVar9 + 0x4b20) == iVar3;
LAB_001d98f3:
  if (bVar13) {
    if (*(longlong *)(lVar9 + 0x4b18) != lVar4) {
      FUN_001d8e50(lVar4);
    }
    *(undefined4 *)(lVar9 + 0x4b50) = *(undefined4 *)(lVar4 + 0x158);
    *(undefined4 *)(lVar9 + 0x4b24) = *(undefined4 *)(lVar9 + 0x498c);
    *(undefined1 *)(lVar9 + 0x4b60) = 1;
    if ((*(uint *)(lVar9 + 0x49bc) & 0x800) != 0) {
      *(undefined8 *)(lVar9 + 0x4b58) = *(undefined8 *)(lVar9 + 0x49a8);
    }
    fVar2 = *(float *)(lVar4 + 0x110);
    fVar15 = *(float *)(lVar4 + 0x114);
    lVar9 = (longlong)*(int *)(lVar4 + 0x158);
    *(float *)(lVar4 + 0x3a8 + lVar9 * 0x10) = fVar1 - fVar2;
    *(float *)(lVar4 + 0x3ac + lVar9 * 0x10) = fVar14 - fVar15;
    *(float *)(lVar4 + 0x3b0 + lVar9 * 0x10) = fVar5 - fVar2;
    *(float *)(lVar4 + 0x3b4 + lVar9 * 0x10) = fVar6 - fVar15;
  }
  return;
}

