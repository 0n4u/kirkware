/* Ghidra decompilation of payload RVA 0x208830.
   Recorded boundary 251 bytes; Ghidra body 251 bytes.
   Raw-binary import at base 0: address == RVA.
   Pseudocode, not evidence. Nothing here is
   established until the oracle replay and the
   mutants agree. */


/* WARNING: Removing unreachable block (ram,0x002081ec) */
/* WARNING: Removing unreachable block (ram,0x002081f7) */
/* WARNING: Removing unreachable block (ram,0x002081f1) */
/* WARNING: Removing unreachable block (ram,0x00208246) */
/* WARNING: Removing unreachable block (ram,0x0020824a) */
/* WARNING: Removing unreachable block (ram,0x002083f2) */
/* WARNING: Removing unreachable block (ram,0x002083fd) */
/* WARNING: Removing unreachable block (ram,0x002083f7) */
/* WARNING: Removing unreachable block (ram,0x0020844f) */
/* WARNING: Removing unreachable block (ram,0x00208453) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00208830(char *param_1,ulonglong *param_2)

{
  char *pcVar1;
  float fVar2;
  int iVar3;
  char cVar4;
  longlong lVar5;
  ulonglong uVar6;
  ulonglong uVar7;
  longlong lVar8;
  ulonglong uVar9;
  longlong lVar10;
  ulonglong uVar11;
  undefined4 uVar12;
  int iVar13;
  int iVar14;
  float fVar15;
  float fVar16;
  float fVar17;
  float fVar18;
  float fVar19;
  float fVar20;
  float fVar21;
  float fStackX_20;
  float fStackX_24;
  float fStack_f4;
  float fStack_f0;
  float fStack_ec;
  float fStack_e8;
  float fStack_e4;
  float fStack_e0;
  float fStack_dc;
  
  lVar8 = _DAT_007ea8c8;
  *(undefined1 *)(*(longlong *)(_DAT_007ea8c8 + 0x4048) + 0xb8) = 1;
  if (*(char *)(*(longlong *)(lVar8 + 0x4048) + 0xbb) != '\0') {
    return;
  }
  if (*param_1 == '%') {
    if ((param_1[1] != 's') || (param_1[2] != '\0')) {
      if ((param_1[1] != '.') ||
         (((param_1[2] != '*' || (param_1[3] != 's')) || (param_1[4] != '\0')))) goto LAB_002088be;
      uVar7 = param_2[1];
      iVar14 = (int)*param_2;
      goto LAB_00208912;
    }
    uVar7 = *param_2;
    lVar8 = -1;
    do {
      pcVar1 = (char *)(uVar7 + 1 + lVar8);
      lVar8 = lVar8 + 1;
    } while (*pcVar1 != '\0');
    uVar9 = uVar7 + lVar8;
  }
  else {
LAB_002088be:
    lVar10 = *(longlong *)(lVar8 + 0x61b8);
    iVar3 = *(int *)(lVar8 + 0x61b0);
    iVar14 = FUN_001c4470(lVar10,(longlong)iVar3,param_1,param_2);
    if (lVar10 != 0) {
      if ((iVar14 == -1) || (iVar3 <= iVar14)) {
        iVar14 = iVar3 + -1;
      }
      *(undefined1 *)(iVar14 + lVar10) = 0;
    }
    uVar7 = *(ulonglong *)(lVar8 + 0x61b8);
LAB_00208912:
    uVar9 = (longlong)iVar14 + uVar7;
  }
  lVar10 = _DAT_007ea8c8;
  *(undefined1 *)(*(longlong *)(_DAT_007ea8c8 + 0x4048) + 0xb8) = 1;
  uVar12 = _DAT_00683768;
  fVar16 = _DAT_00683744;
  lVar8 = *(longlong *)(lVar10 + 0x4048);
  if (*(char *)(lVar8 + 0xbb) != '\0') {
    return;
  }
  uVar6 = 0x643c45;
  uVar11 = 0x643c45;
  if (uVar7 != uVar9) {
    uVar6 = uVar7;
    uVar11 = uVar9;
  }
  if (uVar11 == 0) {
    lVar5 = -1;
    do {
      pcVar1 = (char *)(uVar6 + 1 + lVar5);
      lVar5 = lVar5 + 1;
    } while (*pcVar1 != '\0');
    uVar11 = lVar5 + uVar6;
  }
  fVar17 = *(float *)(lVar8 + 0x1c0);
  fVar19 = *(float *)(lVar8 + 0x138) + *(float *)(lVar8 + 0x104);
  fVar2 = *(float *)(lVar8 + 0x100);
  fStackX_20 = fVar19;
  if ((longlong)(uVar11 - uVar6) < 0x7d1) {
    if (0.0 <= fVar17) goto LAB_002085bd;
  }
  else {
    if (0.0 > fVar17) {
      fVar15 = 0.0;
      fVar17 = *(float *)(lVar10 + 0x3d80);
      fStack_f0 = 0.0;
      iVar14 = 0;
      fStack_f4 = fVar19;
      if ((*(char *)(lVar10 + 0x5fb0) == '\0') &&
         (iVar13 = (int)((*(float *)(lVar8 + 0x23c) - fVar19) / fVar17), iVar3 = iVar14, 0 < iVar13)
         ) {
        for (; (uVar6 < uVar11 && (iVar3 < iVar13)); iVar3 = iVar3 + 1) {
          uVar6 = FUN_0056bb50(uVar6,10,uVar11 - uVar6);
          if (uVar6 == 0) {
            uVar6 = uVar11;
          }
          uVar6 = uVar6 + 1;
        }
        fStack_f4 = (float)iVar3 * fVar17 + fVar19;
      }
      if (uVar6 < uVar11) {
        fVar21 = fVar2 + fVar16;
        fVar20 = fStack_f4;
        fVar18 = fStack_f4;
        do {
          fVar18 = fVar18 + fVar17;
          lVar8 = *(longlong *)(lVar10 + 0x4048);
          if (((((fVar18 < *(float *)(lVar8 + 0x23c) || fVar18 == *(float *)(lVar8 + 0x23c)) ||
                (*(float *)(lVar8 + 0x244) <= fVar20)) ||
               (fVar21 < *(float *)(lVar8 + 0x238) || fVar21 == *(float *)(lVar8 + 0x238))) ||
              (*(float *)(lVar8 + 0x240) <= fVar2)) &&
             (fVar19 = fStackX_20, *(char *)(lVar10 + 0x5fb0) == '\0')) break;
          uVar7 = FUN_0056bb50(uVar6,10,uVar11 - uVar6);
          if (uVar7 == 0) {
            uVar7 = uVar11;
          }
          if (uVar6 == uVar7) {
            fVar19 = 0.0;
          }
          else {
            FUN_001ff070(*(undefined8 *)(lVar10 + 0x3d78),&fStack_e8,
                         *(undefined4 *)(lVar10 + 0x3d80),fVar16,uVar12,uVar6,uVar7,0);
            fVar19 = (float)(int)(fStack_e8 + _DAT_006832a8);
            fStack_e8 = fVar19;
          }
          if (fVar15 <= fVar19) {
            fVar15 = fVar19;
          }
          fStack_f0 = fVar15;
          FUN_001c7db0(CONCAT44(fStack_f4,fVar2),uVar6,uVar7,0);
          fStack_f4 = fStack_f4 + fVar17;
          uVar6 = uVar7 + 1;
          fVar20 = fVar20 + fVar17;
          lVar10 = _DAT_007ea8c8;
          fVar19 = fStackX_20;
        } while (uVar6 < uVar11);
        for (; fStackX_20 = fVar19, uVar6 < uVar11; uVar6 = uVar6 + 1) {
          uVar6 = FUN_0056bb50(uVar6,10,uVar11 - uVar6);
          if (uVar6 == 0) {
            uVar6 = uVar11;
          }
          iVar14 = iVar14 + 1;
          fVar19 = fStackX_20;
        }
        fStack_f4 = fStack_f4 + (float)iVar14 * fVar17;
      }
      fStack_ec = fStack_f4 - fVar19;
      fVar15 = fVar2 + fVar15;
      fVar16 = fVar19 + fStack_ec;
      FUN_001d6540(&fStack_f0);
      lVar10 = _DAT_007ea8c8;
      *(uint *)(_DAT_007ea8c8 + 0x49bc) =
           *(uint *)(_DAT_007ea8c8 + 0x4990) | *(uint *)(_DAT_007ea8c8 + 0x499c);
      lVar8 = *(longlong *)(lVar10 + 0x4048);
      *(undefined4 *)(lVar10 + 0x49b8) = 0;
      *(undefined4 *)(lVar10 + 0x49c0) = 0;
      *(float *)(lVar10 + 0x49c4) = fVar2;
      *(float *)(lVar10 + 0x49c8) = fVar19;
      *(float *)(lVar10 + 0x49cc) = fVar15;
      *(float *)(lVar10 + 0x49d0) = fVar16;
      *(undefined8 *)(lVar10 + 0x4998) = 0;
      *(float *)(lVar10 + 0x49d4) = fVar2;
      *(float *)(lVar10 + 0x49d8) = fVar19;
      *(float *)(lVar10 + 0x49dc) = fVar15;
      *(float *)(lVar10 + 0x49e0) = fVar16;
      if (((fVar16 < *(float *)(lVar8 + 0x23c) || fVar16 == *(float *)(lVar8 + 0x23c)) ||
          (*(float *)(lVar8 + 0x244) <= fVar19)) ||
         ((fVar15 < *(float *)(lVar8 + 0x238) || fVar15 == *(float *)(lVar8 + 0x238) ||
          (*(float *)(lVar8 + 0x240) <= fVar2)))) {
        if (*(char *)(lVar10 + 0x5fb0) == '\0') {
          return;
        }
        uVar12 = 1;
      }
      else {
        *(undefined4 *)(lVar10 + 0x49c0) = 0x200;
        uVar12 = 0x201;
      }
      fStack_e8 = fVar2;
      fStack_e4 = fVar19;
      fStack_e0 = fVar15;
      fStack_dc = fVar16;
      cVar4 = FUN_001d4650(&fStack_e8,&fStack_e0,1);
      if (cVar4 == '\0') {
        return;
      }
      *(undefined4 *)(lVar10 + 0x49c0) = uVar12;
      return;
    }
LAB_002085bd:
    if (0.0 <= fVar17) {
      if (fVar17 == 0.0) {
        fVar16 = *(float *)(lVar8 + 0x220) - fVar2;
        if (fVar16 <= _DAT_006832b0) {
          fVar16 = _DAT_006832b0;
        }
      }
      else {
        if (0.0 < fVar17) {
          fVar17 = (*(float *)(lVar8 + 0x20) - *(float *)(lVar8 + 0x84)) + fVar17;
        }
        fVar16 = fVar17 - fVar2;
        if (fVar17 - fVar2 <= _DAT_006832b0) {
          fVar16 = _DAT_006832b0;
        }
      }
      goto LAB_00208611;
    }
  }
  fVar16 = 0.0;
LAB_00208611:
  if (uVar6 == uVar11) {
    fStackX_20 = 0.0;
    fStack_e4 = *(float *)(lVar10 + 0x3d80);
  }
  else {
    FUN_001ff070(*(undefined8 *)(lVar10 + 0x3d78),&fStack_e8,*(float *)(lVar10 + 0x3d80),
                 _DAT_00683744,fVar16,uVar6,uVar11,0);
    fStackX_20 = (float)(int)(fStack_e8 + _DAT_006832a8);
  }
  fVar15 = fVar2 + fStackX_20;
  fVar17 = fVar19 + fStack_e4;
  fStackX_24 = fStack_e4;
  FUN_001d6540(&fStackX_20);
  lVar10 = _DAT_007ea8c8;
  *(uint *)(_DAT_007ea8c8 + 0x49bc) =
       *(uint *)(_DAT_007ea8c8 + 0x4990) | *(uint *)(_DAT_007ea8c8 + 0x499c);
  lVar8 = *(longlong *)(lVar10 + 0x4048);
  *(float *)(lVar10 + 0x49c4) = fVar2;
  *(float *)(lVar10 + 0x49c8) = fVar19;
  *(float *)(lVar10 + 0x49cc) = fVar15;
  *(float *)(lVar10 + 0x49d0) = fVar17;
  *(undefined4 *)(lVar10 + 0x49b8) = 0;
  *(float *)(lVar10 + 0x49d4) = fVar2;
  *(float *)(lVar10 + 0x49d8) = fVar19;
  *(float *)(lVar10 + 0x49dc) = fVar15;
  *(float *)(lVar10 + 0x49e0) = fVar17;
  *(undefined4 *)(lVar10 + 0x49c0) = 0;
  *(undefined8 *)(lVar10 + 0x4998) = 0;
  if (((fVar17 < *(float *)(lVar8 + 0x23c) || fVar17 == *(float *)(lVar8 + 0x23c)) ||
      (*(float *)(lVar8 + 0x244) <= fVar19)) ||
     ((fVar15 < *(float *)(lVar8 + 0x238) || fVar15 == *(float *)(lVar8 + 0x238) ||
      (*(float *)(lVar8 + 0x240) <= fVar2)))) {
    if (*(char *)(lVar10 + 0x5fb0) == '\0') {
      return;
    }
    uVar12 = 1;
  }
  else {
    *(undefined4 *)(lVar10 + 0x49c0) = 0x200;
    uVar12 = 0x201;
  }
  fStack_e8 = fVar2;
  fStack_e4 = fVar19;
  fStack_e0 = fVar15;
  fStack_dc = fVar17;
  cVar4 = FUN_001d4650(&fStack_e8,&fStack_e0,1);
  if (cVar4 != '\0') {
    *(undefined4 *)(lVar10 + 0x49c0) = uVar12;
  }
  FUN_001c80e0(CONCAT44(fVar19,fVar2),uVar6,uVar11,fVar16);
  return;
}

