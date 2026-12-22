/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dce30b40
 * RVA: 0x230B40
 * Ghidra symbol: FUN_1e5dce30b40
 * Signature: undefined FUN_1e5dce30b40(void)
 */

void FUN_1e5dce30b40(longlong param_1)

{
  longlong lVar1;
  longlong lVar2;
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
  float fVar13;
  float local_d8;
  float fStack_d4;
  float fStack_d0;
  float fStack_cc;
  float local_c8;
  float fStack_c4;
  float fStack_c0;
  float fStack_bc;
  undefined1 local_b8 [176];
  
  lVar1 = *(longlong *)(param_1 + 0x20);
  local_c8 = *(float *)(lVar1 + 0x40);
  fStack_c4 = *(float *)(lVar1 + 0x44);
  fStack_c0 = *(float *)(lVar1 + 0x48);
  fStack_bc = *(float *)(lVar1 + 0x4c);
  fVar6 = *(float *)(lVar1 + 0x7c) + *(float *)(lVar1 + 0x78);
  lVar2 = *(longlong *)(param_1 + 0x28);
  local_d8 = *(float *)(lVar2 + 0x40);
  fStack_d4 = *(float *)(lVar2 + 0x44);
  fStack_d0 = *(float *)(lVar2 + 0x48);
  fStack_cc = *(float *)(lVar2 + 0x4c);
  fVar8 = *(float *)(lVar2 + 0x7c) + *(float *)(lVar2 + 0x78);
  if ((*(char *)(lVar1 + 0x84) != '\0') && (0.0 < fVar6)) {
    fVar7 = fVar6 * *(float *)(lVar1 + 0x70);
    fVar4 = fVar6 * *(float *)(lVar1 + 0x6c);
    fStack_c4 = fStack_c4 + fVar7;
    local_c8 = local_c8 + fVar4;
    fStack_bc = fStack_bc + fVar7;
    fVar6 = 0.0;
    fStack_c0 = fStack_c0 + fVar4;
  }
  if ((*(char *)(lVar2 + 0x84) != '\0') && (0.0 < fVar8)) {
    fVar7 = fVar8 * *(float *)(lVar2 + 0x70);
    fVar4 = fVar8 * *(float *)(lVar2 + 0x6c);
    fStack_d4 = fStack_d4 + fVar7;
    local_d8 = local_d8 + fVar4;
    fStack_cc = fStack_cc + fVar7;
    fVar8 = 0.0;
    fStack_d0 = fStack_d0 + fVar4;
  }
  pfVar3 = (float *)FUN_1e5dce2cda0(local_b8,&local_c8,&local_d8);
  fVar4 = 0.0;
  if (0.0 <= fVar6) {
    fVar4 = fVar6;
  }
  fVar6 = 0.0;
  if (0.0 <= fVar8) {
    fVar6 = fVar8;
  }
  fVar8 = *pfVar3;
  fVar7 = pfVar3[1];
  fVar12 = pfVar3[2];
  fVar13 = pfVar3[3];
  if ((fVar4 != 0.0) || (fVar6 != 0.0)) {
    fVar10 = fVar12 - fVar8;
    fVar11 = fVar13 - fVar7;
    fVar9 = fVar11 * fVar11 + fVar10 * fVar10;
    if (0.0 < fVar9) {
      if (fVar9 < 0.0) {
        fVar5 = (float)FUN_1e5dd1695e0(fVar9);
      }
      else {
        fVar5 = SQRT(fVar9);
      }
      if (fVar9 < fVar4 * fVar4 + fVar6 * fVar6) {
        fVar9 = fVar5 / (fVar4 + fVar6);
        fVar4 = fVar4 * fVar9;
        fVar6 = fVar6 * fVar9;
      }
      fVar8 = (fVar10 / fVar5) * fVar4 + fVar8;
      fVar7 = fVar7 + (fVar11 / fVar5) * fVar4;
      fVar12 = fVar12 - (fVar10 / fVar5) * fVar6;
      fVar13 = fVar13 - (fVar11 / fVar5) * fVar6;
    }
  }
  *(float *)(param_1 + 0x3c) = fVar8;
  *(float *)(param_1 + 0x48) = fVar13;
  *(float *)(param_1 + 0x40) = fVar7;
  *(float *)(param_1 + 0x44) = fVar12;
  return;
}

