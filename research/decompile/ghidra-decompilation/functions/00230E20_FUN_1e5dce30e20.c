/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dce30e20
 * RVA: 0x230E20
 * Ghidra symbol: FUN_1e5dce30e20
 * Signature: undefined FUN_1e5dce30e20(void)
 */

undefined8 * FUN_1e5dce30e20(longlong param_1,undefined8 *param_2)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  longlong lVar8;
  longlong lVar9;
  float fVar10;
  undefined8 uVar11;
  float fVar12;
  undefined4 uVar13;
  float fVar14;
  
  fVar10 = *(float *)(param_1 + 0x44) - *(float *)(param_1 + 0x3c);
  fVar12 = *(float *)(param_1 + 0x48) - *(float *)(param_1 + 0x40);
  lVar8 = *(longlong *)(param_1 + 0x20);
  fVar14 = *(float *)(lVar8 + 0x74);
  fVar10 = fVar12 * fVar12 + fVar10 * fVar10;
  if (fVar10 < 0.0) {
    uVar11 = FUN_1e5dd1695e0(fVar10);
    fVar10 = (float)uVar11;
    uVar13 = (undefined4)((ulonglong)uVar11 >> 0x20);
  }
  else {
    uVar13 = 0;
    fVar10 = SQRT(fVar10);
  }
  fVar10 = fVar10 * 0.5;
  if (fVar10 < fVar14) {
    fVar12 = (float)FUN_1e5dd169290(CONCAT44(uVar13,(fVar10 * 1.5707964) / fVar14));
    fVar14 = fVar14 * fVar12;
  }
  lVar9 = *(longlong *)(param_1 + 0x28);
  fVar12 = *(float *)(lVar9 + 0x74);
  if (fVar10 < fVar12) {
    fVar10 = (float)FUN_1e5dd169290(CONCAT44(uVar13,(fVar10 * 1.5707964) / fVar12));
    fVar12 = fVar12 * fVar10;
  }
  fVar10 = *(float *)(lVar8 + 0x70);
  fVar1 = *(float *)(lVar9 + 0x70);
  fVar2 = *(float *)(lVar8 + 0x6c);
  fVar3 = *(float *)(lVar9 + 0x6c);
  fVar4 = *(float *)(param_1 + 0x40);
  fVar5 = *(float *)(param_1 + 0x48);
  fVar6 = *(float *)(param_1 + 0x3c);
  fVar7 = *(float *)(param_1 + 0x44);
  *param_2 = 0;
  param_2[1] = 0;
  param_2[2] = 0;
  param_2[3] = 0;
  uVar11 = *(undefined8 *)(param_1 + 0x3c);
  *(float *)((longlong)param_2 + 0xc) = fVar14 * fVar10 + fVar4;
  *(float *)((longlong)param_2 + 0x14) = fVar12 * fVar1 + fVar5;
  *(float *)(param_2 + 1) = fVar14 * fVar2 + fVar6;
  *(float *)(param_2 + 2) = fVar12 * fVar3 + fVar7;
  *param_2 = uVar11;
  param_2[3] = *(undefined8 *)(param_1 + 0x44);
  return param_2;
}

