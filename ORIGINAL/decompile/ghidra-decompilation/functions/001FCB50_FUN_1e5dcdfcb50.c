/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcdfcb50
 * RVA: 0x1FCB50
 * Ghidra symbol: FUN_1e5dcdfcb50
 * Signature: undefined FUN_1e5dcdfcb50(void)
 */

void FUN_1e5dcdfcb50(longlong param_1,int param_2,int param_3,float *param_4,float *param_5,
                    float *param_6,float *param_7)

{
  float *pfVar1;
  float *pfVar2;
  float *pfVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  
  fVar11 = 0.0;
  fVar9 = *param_6;
  fVar10 = param_6[1];
  fVar8 = *param_7;
  fVar5 = param_7[1];
  if (param_5[1] - param_4[1] == 0.0) {
    fVar12 = 0.0;
  }
  else {
    fVar12 = (fVar5 - fVar10) / (param_5[1] - param_4[1]);
  }
  if (*param_5 - *param_4 != 0.0) {
    fVar11 = (fVar8 - fVar9) / (*param_5 - *param_4);
  }
  fVar4 = fVar9;
  if (fVar8 <= fVar9) {
    fVar4 = fVar8;
  }
  fVar7 = fVar10;
  if (fVar5 <= fVar10) {
    fVar7 = fVar5;
  }
  pfVar3 = (float *)(*(longlong *)(param_1 + 0x28) + (longlong)param_2 * 0x14);
  pfVar1 = (float *)(*(longlong *)(param_1 + 0x28) + (longlong)param_3 * 0x14);
  if (fVar9 <= fVar8) {
    fVar9 = fVar8;
  }
  if (fVar10 <= fVar5) {
    fVar10 = fVar5;
  }
  if (pfVar3 < pfVar1) {
    if (0x4f < (ulonglong)((longlong)pfVar1 + (0x13 - (longlong)pfVar3))) {
      pfVar2 = pfVar3 + 8;
      do {
        fVar6 = (pfVar2[-7] - param_4[1]) * fVar12 + param_6[1];
        fVar5 = (*pfVar3 - *param_4) * fVar11 + *param_6;
        fVar8 = fVar7;
        if ((fVar7 <= fVar6) && (fVar8 = fVar10, fVar6 <= fVar10)) {
          fVar8 = fVar6;
        }
        fVar6 = fVar4;
        if ((fVar4 <= fVar5) && (fVar6 = fVar9, fVar5 <= fVar9)) {
          fVar6 = fVar5;
        }
        pfVar2[-6] = fVar6;
        pfVar2[-5] = fVar8;
        fVar6 = (pfVar2[-2] - param_4[1]) * fVar12 + param_6[1];
        fVar5 = (pfVar2[-3] - *param_4) * fVar11 + *param_6;
        fVar8 = fVar7;
        if ((fVar7 <= fVar6) && (fVar8 = fVar10, fVar6 <= fVar10)) {
          fVar8 = fVar6;
        }
        fVar6 = fVar4;
        if ((fVar4 <= fVar5) && (fVar6 = fVar9, fVar5 <= fVar9)) {
          fVar6 = fVar5;
        }
        pfVar2[-1] = fVar6;
        *pfVar2 = fVar8;
        fVar6 = (pfVar2[3] - param_4[1]) * fVar12 + param_6[1];
        fVar5 = (pfVar2[2] - *param_4) * fVar11 + *param_6;
        fVar8 = fVar7;
        if ((fVar7 <= fVar6) && (fVar8 = fVar10, fVar6 <= fVar10)) {
          fVar8 = fVar6;
        }
        fVar6 = fVar4;
        if ((fVar4 <= fVar5) && (fVar6 = fVar9, fVar5 <= fVar9)) {
          fVar6 = fVar5;
        }
        pfVar2[4] = fVar6;
        pfVar2[5] = fVar8;
        fVar6 = (pfVar2[8] - param_4[1]) * fVar12 + param_6[1];
        fVar5 = (pfVar2[7] - *param_4) * fVar11 + *param_6;
        fVar8 = fVar7;
        if ((fVar7 <= fVar6) && (fVar8 = fVar10, fVar6 <= fVar10)) {
          fVar8 = fVar6;
        }
        fVar6 = fVar4;
        if ((fVar4 <= fVar5) && (fVar6 = fVar9, fVar5 <= fVar9)) {
          fVar6 = fVar5;
        }
        pfVar2[9] = fVar6;
        pfVar3 = pfVar3 + 0x14;
        pfVar2[10] = fVar8;
        pfVar2 = pfVar2 + 0x14;
      } while (pfVar3 < pfVar1 + -0xf);
      if (pfVar1 <= pfVar3) {
        return;
      }
    }
    pfVar3 = pfVar3 + 1;
    do {
      fVar6 = (*pfVar3 - param_4[1]) * fVar12 + param_6[1];
      fVar5 = (pfVar3[-1] - *param_4) * fVar11 + *param_6;
      fVar8 = fVar7;
      if ((fVar7 <= fVar6) && (fVar8 = fVar10, fVar6 <= fVar10)) {
        fVar8 = fVar6;
      }
      fVar6 = fVar4;
      if ((fVar4 <= fVar5) && (fVar6 = fVar9, fVar5 <= fVar9)) {
        fVar6 = fVar5;
      }
      pfVar3[1] = fVar6;
      pfVar3[2] = fVar8;
      pfVar2 = pfVar3 + 4;
      pfVar3 = pfVar3 + 5;
    } while (pfVar2 < pfVar1);
  }
  return;
}

