/* Ghidra decompilation of payload RVA 0x1FC6E0.
   Recorded boundary 1135 bytes; Ghidra body 1135 bytes.
   Raw-binary import at base 0: address == RVA.
   Pseudocode, not evidence. Nothing here is
   established until the oracle replay and the
   mutants agree. */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_001fc6e0(longlong param_1,int param_2,int param_3,undefined8 param_4,undefined8 param_5,
                 uint param_6,uint param_7)

{
  float *pfVar1;
  float *pfVar2;
  float fVar3;
  float *pfVar4;
  int iVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  int iVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  float fVar13;
  float fVar14;
  float fVar15;
  float fVar16;
  float fVar17;
  float fVar18;
  float fStackX_8;
  float fStackX_c;
  
  fVar3 = _DAT_006832b0;
  fStackX_8 = (float)param_4;
  param_5._0_4_ = (float)param_5 - fStackX_8;
  fStackX_c = (float)((ulonglong)param_4 >> 0x20);
  pfVar2 = (float *)(*(longlong *)(param_1 + 0x28) + (longlong)param_3 * 0x14);
  param_5._4_4_ = param_5._4_4_ - fStackX_c;
  uVar8 = param_6 & 0xff;
  uVar6 = param_6 >> 0x10 & 0xff;
  uVar7 = param_6 >> 8 & 0xff;
  iVar9 = (param_7 & 0xff) - uVar8;
  pfVar4 = (float *)(*(longlong *)(param_1 + 0x28) + (longlong)param_2 * 0x14);
  iVar5 = (param_7 >> 8 & 0xff) - uVar7;
  fVar18 = _DAT_006832b0 / (param_5._4_4_ * param_5._4_4_ + (float)param_5 * (float)param_5);
  if (pfVar4 < pfVar2) {
    fVar12 = (float)(int)((param_7 >> 0x10 & 0xff) - uVar6);
    if (0x4f < (ulonglong)((longlong)pfVar2 + (0x13 - (longlong)pfVar4))) {
      fVar13 = (float)uVar6;
      fVar14 = (float)iVar5;
      fVar15 = (float)uVar7;
      fVar16 = (float)iVar9;
      fVar17 = (float)uVar8;
      do {
        fVar10 = ((pfVar4[1] - fStackX_c) * param_5._4_4_ + (*pfVar4 - fStackX_8) * (float)param_5)
                 * fVar18;
        if (0.0 <= fVar10) {
          fVar11 = fVar3;
          if (fVar10 <= fVar3) {
            fVar11 = fVar10;
          }
        }
        else {
          fVar11 = 0.0;
        }
        pfVar4[4] = (float)((uint)pfVar4[4] & 0xff000000);
        pfVar4[4] = (float)((uint)pfVar4[4] |
                           ((int)(fVar12 * fVar11 + fVar13) << 8 | (int)(fVar14 * fVar11 + fVar15))
                           << 8 | (int)(fVar16 * fVar11 + fVar17));
        fVar10 = ((pfVar4[5] - fStackX_8) * (float)param_5 + (pfVar4[6] - fStackX_c) * param_5._4_4_
                 ) * fVar18;
        if (0.0 <= fVar10) {
          fVar11 = fVar3;
          if (fVar10 <= fVar3) {
            fVar11 = fVar10;
          }
        }
        else {
          fVar11 = 0.0;
        }
        pfVar4[9] = (float)((uint)pfVar4[9] & 0xff000000);
        pfVar4[9] = (float)((uint)pfVar4[9] |
                           ((int)(fVar12 * fVar11 + fVar13) << 8 | (int)(fVar14 * fVar11 + fVar15))
                           << 8 | (int)(fVar16 * fVar11 + fVar17));
        fVar10 = ((pfVar4[10] - fStackX_8) * (float)param_5 +
                 (pfVar4[0xb] - fStackX_c) * param_5._4_4_) * fVar18;
        if (0.0 <= fVar10) {
          fVar11 = fVar3;
          if (fVar10 <= fVar3) {
            fVar11 = fVar10;
          }
        }
        else {
          fVar11 = 0.0;
        }
        pfVar4[0xe] = (float)((uint)pfVar4[0xe] & 0xff000000);
        pfVar4[0xe] = (float)((uint)pfVar4[0xe] |
                             ((int)(fVar12 * fVar11 + fVar13) << 8 | (int)(fVar14 * fVar11 + fVar15)
                             ) << 8 | (int)(fVar16 * fVar11 + fVar17));
        fVar10 = ((pfVar4[0xf] - fStackX_8) * (float)param_5 +
                 (pfVar4[0x10] - fStackX_c) * param_5._4_4_) * fVar18;
        if (0.0 <= fVar10) {
          fVar11 = fVar3;
          if (fVar10 <= fVar3) {
            fVar11 = fVar10;
          }
        }
        else {
          fVar11 = 0.0;
        }
        pfVar4[0x13] = (float)((uint)pfVar4[0x13] & 0xff000000);
        pfVar4[0x13] = (float)((uint)pfVar4[0x13] |
                              ((int)(fVar12 * fVar11 + fVar13) << 8 |
                              (int)(fVar14 * fVar11 + fVar15)) << 8 |
                              (int)(fVar16 * fVar11 + fVar17));
        pfVar4 = pfVar4 + 0x14;
      } while (pfVar4 < pfVar2 + -0xf);
      if (pfVar2 <= pfVar4) {
        return;
      }
    }
    pfVar4 = pfVar4 + 4;
    do {
      fVar13 = ((pfVar4[-4] - fStackX_8) * (float)param_5 + (pfVar4[-3] - fStackX_c) * param_5._4_4_
               ) * fVar18;
      if (0.0 <= fVar13) {
        fVar14 = fVar3;
        if (fVar13 <= fVar3) {
          fVar14 = fVar13;
        }
      }
      else {
        fVar14 = 0.0;
      }
      *pfVar4 = (float)((uint)*pfVar4 & 0xff000000);
      *pfVar4 = (float)((uint)*pfVar4 |
                       ((int)(fVar12 * fVar14 + (float)uVar6) << 8 |
                       (int)((float)iVar5 * fVar14 + (float)uVar7)) << 8 |
                       (int)((float)iVar9 * fVar14 + (float)uVar8));
      pfVar1 = pfVar4 + 1;
      pfVar4 = pfVar4 + 5;
    } while (pfVar1 < pfVar2);
  }
  return;
}

