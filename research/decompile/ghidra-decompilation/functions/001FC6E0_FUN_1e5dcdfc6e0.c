/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcdfc6e0
 * RVA: 0x1FC6E0
 * Ghidra symbol: FUN_1e5dcdfc6e0
 * Signature: undefined FUN_1e5dcdfc6e0(void)
 */

void FUN_1e5dcdfc6e0(longlong param_1,int param_2,int param_3,undefined8 param_4,undefined8 param_5,
                    uint param_6,uint param_7)

{
  float *pfVar1;
  float *pfVar2;
  float *pfVar3;
  int iVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  int iVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  float fVar13;
  float fVar14;
  float fVar15;
  float fVar16;
  float fVar17;
  float local_res8;
  float fStackX_c;
  
  local_res8 = (float)param_4;
  param_5._0_4_ = (float)param_5 - local_res8;
  fStackX_c = (float)((ulonglong)param_4 >> 0x20);
  pfVar2 = (float *)(*(longlong *)(param_1 + 0x28) + (longlong)param_3 * 0x14);
  param_5._4_4_ = param_5._4_4_ - fStackX_c;
  uVar7 = param_6 & 0xff;
  uVar5 = param_6 >> 0x10 & 0xff;
  uVar6 = param_6 >> 8 & 0xff;
  iVar8 = (param_7 & 0xff) - uVar7;
  pfVar3 = (float *)(*(longlong *)(param_1 + 0x28) + (longlong)param_2 * 0x14);
  iVar4 = (param_7 >> 8 & 0xff) - uVar6;
  fVar17 = 1.0 / (param_5._4_4_ * param_5._4_4_ + (float)param_5 * (float)param_5);
  if (pfVar3 < pfVar2) {
    fVar11 = (float)(int)((param_7 >> 0x10 & 0xff) - uVar5);
    if (0x4f < (ulonglong)((longlong)pfVar2 + (0x13 - (longlong)pfVar3))) {
      fVar12 = (float)uVar5;
      fVar13 = (float)iVar4;
      fVar14 = (float)uVar6;
      fVar15 = (float)iVar8;
      fVar16 = (float)uVar7;
      do {
        fVar9 = ((pfVar3[1] - fStackX_c) * param_5._4_4_ + (*pfVar3 - local_res8) * (float)param_5)
                * fVar17;
        if (0.0 <= fVar9) {
          fVar10 = 1.0;
          if (fVar9 <= 1.0) {
            fVar10 = fVar9;
          }
        }
        else {
          fVar10 = 0.0;
        }
        pfVar3[4] = (float)((uint)pfVar3[4] & 0xff000000);
        pfVar3[4] = (float)((uint)pfVar3[4] |
                           ((int)(fVar11 * fVar10 + fVar12) << 8 | (int)(fVar13 * fVar10 + fVar14))
                           << 8 | (int)(fVar15 * fVar10 + fVar16));
        fVar9 = ((pfVar3[5] - local_res8) * (float)param_5 + (pfVar3[6] - fStackX_c) * param_5._4_4_
                ) * fVar17;
        if (0.0 <= fVar9) {
          fVar10 = 1.0;
          if (fVar9 <= 1.0) {
            fVar10 = fVar9;
          }
        }
        else {
          fVar10 = 0.0;
        }
        pfVar3[9] = (float)((uint)pfVar3[9] & 0xff000000);
        pfVar3[9] = (float)((uint)pfVar3[9] |
                           ((int)(fVar11 * fVar10 + fVar12) << 8 | (int)(fVar13 * fVar10 + fVar14))
                           << 8 | (int)(fVar15 * fVar10 + fVar16));
        fVar9 = ((pfVar3[10] - local_res8) * (float)param_5 +
                (pfVar3[0xb] - fStackX_c) * param_5._4_4_) * fVar17;
        if (0.0 <= fVar9) {
          fVar10 = 1.0;
          if (fVar9 <= 1.0) {
            fVar10 = fVar9;
          }
        }
        else {
          fVar10 = 0.0;
        }
        pfVar3[0xe] = (float)((uint)pfVar3[0xe] & 0xff000000);
        pfVar3[0xe] = (float)((uint)pfVar3[0xe] |
                             ((int)(fVar11 * fVar10 + fVar12) << 8 | (int)(fVar13 * fVar10 + fVar14)
                             ) << 8 | (int)(fVar15 * fVar10 + fVar16));
        fVar9 = ((pfVar3[0xf] - local_res8) * (float)param_5 +
                (pfVar3[0x10] - fStackX_c) * param_5._4_4_) * fVar17;
        if (0.0 <= fVar9) {
          fVar10 = 1.0;
          if (fVar9 <= 1.0) {
            fVar10 = fVar9;
          }
        }
        else {
          fVar10 = 0.0;
        }
        pfVar3[0x13] = (float)((uint)pfVar3[0x13] & 0xff000000);
        pfVar3[0x13] = (float)((uint)pfVar3[0x13] |
                              ((int)(fVar11 * fVar10 + fVar12) << 8 |
                              (int)(fVar13 * fVar10 + fVar14)) << 8 |
                              (int)(fVar15 * fVar10 + fVar16));
        pfVar3 = pfVar3 + 0x14;
      } while (pfVar3 < pfVar2 + -0xf);
      if (pfVar2 <= pfVar3) {
        return;
      }
    }
    pfVar3 = pfVar3 + 4;
    do {
      fVar12 = ((pfVar3[-4] - local_res8) * (float)param_5 +
               (pfVar3[-3] - fStackX_c) * param_5._4_4_) * fVar17;
      if (0.0 <= fVar12) {
        fVar13 = 1.0;
        if (fVar12 <= 1.0) {
          fVar13 = fVar12;
        }
      }
      else {
        fVar13 = 0.0;
      }
      *pfVar3 = (float)((uint)*pfVar3 & 0xff000000);
      *pfVar3 = (float)((uint)*pfVar3 |
                       ((int)(fVar11 * fVar13 + (float)uVar5) << 8 |
                       (int)((float)iVar4 * fVar13 + (float)uVar6)) << 8 |
                       (int)((float)iVar8 * fVar13 + (float)uVar7));
      pfVar1 = pfVar3 + 1;
      pfVar3 = pfVar3 + 5;
    } while (pfVar1 < pfVar2);
  }
  return;
}

