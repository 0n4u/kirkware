/* Ghidra decompilation of payload RVA 0x208010.
   Recorded boundary 2011 bytes; Ghidra body 2011 bytes.
   Raw-binary import at base 0: address == RVA.
   Pseudocode, not evidence. Nothing here is
   established until the oracle replay and the
   mutants agree. */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00208010(ulonglong param_1,ulonglong param_2,ulonglong param_3)

{
  char *pcVar1;
  float fVar2;
  longlong lVar3;
  int iVar4;
  char cVar5;
  longlong lVar6;
  ulonglong uVar7;
  ulonglong uVar8;
  longlong lVar9;
  ulonglong uVar10;
  undefined4 uVar11;
  int iVar12;
  int iVar13;
  float fVar14;
  float fVar15;
  float fVar16;
  float fVar17;
  float fVar18;
  float fVar19;
  float fStackX_20;
  float fStackX_24;
  float fStack_f4;
  float fStack_f0;
  float fStack_ec;
  float fStack_e8;
  float fStack_e4;
  float fStack_e0;
  float fStack_dc;
  
  lVar9 = _DAT_007ea8c8;
  *(undefined1 *)(*(longlong *)(_DAT_007ea8c8 + 0x4048) + 0xb8) = 1;
  uVar11 = _DAT_00683768;
  fVar16 = _DAT_00683744;
  fVar17 = _DAT_006832a8;
  lVar3 = *(longlong *)(lVar9 + 0x4048);
  if (*(char *)(lVar3 + 0xbb) != '\0') {
    return;
  }
  uVar8 = 0x643c45;
  uVar10 = 0x643c45;
  if (param_1 != param_2) {
    uVar8 = param_1;
    uVar10 = param_2;
  }
  if (uVar10 == 0) {
    lVar6 = -1;
    do {
      pcVar1 = (char *)(uVar8 + 1 + lVar6);
      lVar6 = lVar6 + 1;
    } while (*pcVar1 != '\0');
    uVar10 = lVar6 + uVar8;
  }
  fVar18 = *(float *)(lVar3 + 0x1c0);
  fVar19 = *(float *)(lVar3 + 0x138) + *(float *)(lVar3 + 0x104);
  fVar2 = *(float *)(lVar3 + 0x100);
  fStackX_20 = fVar19;
  if ((longlong)(uVar10 - uVar8) < 0x7d1) {
    if (0.0 <= fVar18) goto LAB_002085bd;
  }
  else {
    if (0.0 > fVar18) {
      fVar15 = 0.0;
      fVar18 = *(float *)(lVar9 + 0x3d80);
      fStack_f0 = 0.0;
      iVar13 = 0;
      fStack_f4 = fVar19;
      if ((*(char *)(lVar9 + 0x5fb0) == '\0') &&
         (iVar12 = (int)((*(float *)(lVar3 + 0x23c) - fVar19) / fVar18), iVar4 = iVar13, 0 < iVar12)
         ) {
        for (; (uVar8 < uVar10 && (iVar4 < iVar12)); iVar4 = iVar4 + 1) {
          uVar7 = FUN_0056bb50(uVar8,10,uVar10 - uVar8);
          if (uVar7 == 0) {
            uVar7 = uVar10;
          }
          if ((param_3 & 1) == 0) {
            if (uVar8 == uVar7) {
              fVar14 = 0.0;
            }
            else {
              FUN_001ff070(*(undefined8 *)(lVar9 + 0x3d78),&fStack_e8,
                           *(undefined4 *)(lVar9 + 0x3d80),fVar16,uVar11,uVar8,uVar7,0);
              fVar14 = (float)(int)(fStack_e8 + fVar17);
              fStack_e8 = fVar14;
            }
            fStack_f0 = fVar15;
            if (fVar15 <= fVar14) {
              fVar15 = fVar14;
              fStack_f0 = fVar14;
            }
          }
          uVar8 = uVar7 + 1;
        }
        fStack_f4 = (float)iVar4 * fVar18 + fVar19;
      }
      if (uVar8 < uVar10) {
        fVar19 = fStack_f4;
        fVar17 = fStack_f4;
        do {
          fVar17 = fVar17 + fVar18;
          lVar3 = *(longlong *)(lVar9 + 0x4048);
          if (((((fVar17 < *(float *)(lVar3 + 0x23c) || fVar17 == *(float *)(lVar3 + 0x23c)) ||
                (*(float *)(lVar3 + 0x244) <= fVar19)) ||
               (fVar2 + fVar16 < *(float *)(lVar3 + 0x238) ||
                fVar2 + fVar16 == *(float *)(lVar3 + 0x238))) ||
              (*(float *)(lVar3 + 0x240) <= fVar2)) && (*(char *)(lVar9 + 0x5fb0) == '\0')) break;
          uVar7 = FUN_0056bb50(uVar8,10,uVar10 - uVar8);
          if (uVar7 == 0) {
            uVar7 = uVar10;
          }
          if (uVar8 == uVar7) {
            fVar14 = 0.0;
          }
          else {
            FUN_001ff070(*(undefined8 *)(lVar9 + 0x3d78),&fStack_e8,*(undefined4 *)(lVar9 + 0x3d80),
                         fVar16,uVar11,uVar8,uVar7,0);
            fVar14 = (float)(int)(fStack_e8 + _DAT_006832a8);
            fStack_e8 = fVar14;
          }
          if (fVar15 <= fVar14) {
            fVar15 = fVar14;
          }
          fStack_f0 = fVar15;
          FUN_001c7db0(CONCAT44(fStack_f4,fVar2),uVar8,uVar7,0);
          fStack_f4 = fStack_f4 + fVar18;
          uVar8 = uVar7 + 1;
          fVar19 = fVar19 + fVar18;
          lVar9 = _DAT_007ea8c8;
        } while (uVar8 < uVar10);
        if (uVar8 < uVar10) {
          iVar13 = 0;
          do {
            uVar7 = FUN_0056bb50(uVar8,10,uVar10 - uVar8);
            if (uVar7 == 0) {
              uVar7 = uVar10;
            }
            if ((param_3 & 1) == 0) {
              if (uVar8 == uVar7) {
                fVar17 = 0.0;
              }
              else {
                FUN_001ff070(*(undefined8 *)(lVar9 + 0x3d78),&fStack_e8,
                             *(undefined4 *)(lVar9 + 0x3d80),fVar16,uVar11,uVar8,uVar7,0);
                fVar17 = (float)(int)(fStack_e8 + _DAT_006832a8);
                fStack_e8 = fVar17;
              }
              fStack_f0 = fVar15;
              if (fVar15 <= fVar17) {
                fVar15 = fVar17;
                fStack_f0 = fVar17;
              }
            }
            uVar8 = uVar7 + 1;
            iVar13 = iVar13 + 1;
          } while (uVar8 < uVar10);
        }
        fStack_f4 = fStack_f4 + (float)iVar13 * fVar18;
        fVar19 = fStackX_20;
      }
      fStack_ec = fStack_f4 - fVar19;
      fVar15 = fVar2 + fVar15;
      fVar17 = fVar19 + fStack_ec;
      FUN_001d6540(&fStack_f0);
      lVar9 = _DAT_007ea8c8;
      *(uint *)(_DAT_007ea8c8 + 0x49bc) =
           *(uint *)(_DAT_007ea8c8 + 0x4990) | *(uint *)(_DAT_007ea8c8 + 0x499c);
      lVar3 = *(longlong *)(lVar9 + 0x4048);
      *(undefined4 *)(lVar9 + 0x49b8) = 0;
      *(undefined4 *)(lVar9 + 0x49c0) = 0;
      *(float *)(lVar9 + 0x49c4) = fVar2;
      *(float *)(lVar9 + 0x49c8) = fVar19;
      *(float *)(lVar9 + 0x49cc) = fVar15;
      *(float *)(lVar9 + 0x49d0) = fVar17;
      *(undefined8 *)(lVar9 + 0x4998) = 0;
      *(float *)(lVar9 + 0x49d4) = fVar2;
      *(float *)(lVar9 + 0x49d8) = fVar19;
      *(float *)(lVar9 + 0x49dc) = fVar15;
      *(float *)(lVar9 + 0x49e0) = fVar17;
      if (((fVar17 < *(float *)(lVar3 + 0x23c) || fVar17 == *(float *)(lVar3 + 0x23c)) ||
          (*(float *)(lVar3 + 0x244) <= fVar19)) ||
         ((fVar15 < *(float *)(lVar3 + 0x238) || fVar15 == *(float *)(lVar3 + 0x238) ||
          (*(float *)(lVar3 + 0x240) <= fVar2)))) {
        if (*(char *)(lVar9 + 0x5fb0) == '\0') {
          return;
        }
        uVar11 = 1;
      }
      else {
        *(undefined4 *)(lVar9 + 0x49c0) = 0x200;
        uVar11 = 0x201;
      }
      fStack_e8 = fVar2;
      fStack_e4 = fVar19;
      fStack_e0 = fVar15;
      fStack_dc = fVar17;
      cVar5 = FUN_001d4650(&fStack_e8,&fStack_e0,1);
      if (cVar5 == '\0') {
        return;
      }
      *(undefined4 *)(lVar9 + 0x49c0) = uVar11;
      return;
    }
LAB_002085bd:
    if (0.0 <= fVar18) {
      if (fVar18 == 0.0) {
        fVar17 = *(float *)(lVar3 + 0x220) - fVar2;
        if (fVar17 <= _DAT_006832b0) {
          fVar17 = _DAT_006832b0;
        }
      }
      else {
        if (0.0 < fVar18) {
          fVar18 = (*(float *)(lVar3 + 0x20) - *(float *)(lVar3 + 0x84)) + fVar18;
        }
        fVar17 = fVar18 - fVar2;
        if (fVar18 - fVar2 <= _DAT_006832b0) {
          fVar17 = _DAT_006832b0;
        }
      }
      goto LAB_00208611;
    }
  }
  fVar17 = 0.0;
LAB_00208611:
  if (uVar8 == uVar10) {
    fStackX_20 = 0.0;
    fStack_e4 = *(float *)(lVar9 + 0x3d80);
  }
  else {
    FUN_001ff070(*(undefined8 *)(lVar9 + 0x3d78),&fStack_e8,*(float *)(lVar9 + 0x3d80),_DAT_00683744
                 ,fVar17,uVar8,uVar10,0);
    fStackX_20 = (float)(int)(fStack_e8 + _DAT_006832a8);
  }
  fVar18 = fVar2 + fStackX_20;
  fVar16 = fVar19 + fStack_e4;
  fStackX_24 = fStack_e4;
  FUN_001d6540(&fStackX_20);
  lVar9 = _DAT_007ea8c8;
  *(uint *)(_DAT_007ea8c8 + 0x49bc) =
       *(uint *)(_DAT_007ea8c8 + 0x4990) | *(uint *)(_DAT_007ea8c8 + 0x499c);
  lVar3 = *(longlong *)(lVar9 + 0x4048);
  *(float *)(lVar9 + 0x49c4) = fVar2;
  *(float *)(lVar9 + 0x49c8) = fVar19;
  *(float *)(lVar9 + 0x49cc) = fVar18;
  *(float *)(lVar9 + 0x49d0) = fVar16;
  *(undefined4 *)(lVar9 + 0x49b8) = 0;
  *(float *)(lVar9 + 0x49d4) = fVar2;
  *(float *)(lVar9 + 0x49d8) = fVar19;
  *(float *)(lVar9 + 0x49dc) = fVar18;
  *(float *)(lVar9 + 0x49e0) = fVar16;
  *(undefined4 *)(lVar9 + 0x49c0) = 0;
  *(undefined8 *)(lVar9 + 0x4998) = 0;
  if (((fVar16 < *(float *)(lVar3 + 0x23c) || fVar16 == *(float *)(lVar3 + 0x23c)) ||
      (*(float *)(lVar3 + 0x244) <= fVar19)) ||
     ((fVar18 < *(float *)(lVar3 + 0x238) || fVar18 == *(float *)(lVar3 + 0x238) ||
      (*(float *)(lVar3 + 0x240) <= fVar2)))) {
    if (*(char *)(lVar9 + 0x5fb0) == '\0') {
      return;
    }
    uVar11 = 1;
  }
  else {
    *(undefined4 *)(lVar9 + 0x49c0) = 0x200;
    uVar11 = 0x201;
  }
  fStack_e8 = fVar2;
  fStack_e4 = fVar19;
  fStack_e0 = fVar18;
  fStack_dc = fVar16;
  cVar5 = FUN_001d4650(&fStack_e8,&fStack_e0,1);
  if (cVar5 != '\0') {
    *(undefined4 *)(lVar9 + 0x49c0) = uVar11;
  }
  FUN_001c80e0(CONCAT44(fVar19,fVar2),uVar8,uVar10,fVar17);
  return;
}

