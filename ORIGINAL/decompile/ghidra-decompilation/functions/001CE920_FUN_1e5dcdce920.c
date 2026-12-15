/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcdce920
 * RVA: 0x1CE920
 * Ghidra symbol: FUN_1e5dcdce920
 * Signature: undefined FUN_1e5dcdce920(void)
 */

undefined8 * FUN_1e5dcdce920(undefined8 *param_1,longlong param_2,float *param_3)

{
  bool bVar1;
  bool bVar2;
  longlong lVar3;
  uint uVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  float fVar13;
  float fVar14;
  float fVar15;
  float local_res10;
  float local_res14;
  float local_res18;
  float local_res1c;
  
  lVar3 = DAT_1e5dd3ea8c8;
  fVar13 = *(float *)(param_2 + 0x50) + *(float *)(param_2 + 0x50);
  fVar15 = *(float *)(param_2 + 0x54) + *(float *)(param_2 + 0x54);
  fVar12 = (*(float *)(param_2 + 0x68) + *(float *)(param_2 + 0x60)) - *(float *)(param_2 + 0xac);
  fVar14 = (*(float *)(param_2 + 0x6c) + *(float *)(param_2 + 100)) - *(float *)(param_2 + 0xb0);
  fVar7 = fVar13 + *param_3 + fVar12;
  fVar8 = fVar15 + param_3[1] + fVar14;
  if ((*(uint *)(param_2 + 0x14) >> 0x19 & 1) == 0) {
    fVar10 = *(float *)(DAT_1e5dd3ea8c8 + 0x3908);
    fVar11 = *(float *)(DAT_1e5dd3ea8c8 + 0x390c);
    if ((*(uint *)(param_2 + 0x14) & 0x14000000) != 0) {
      if (4.0 <= fVar10) {
        fVar10 = 4.0;
      }
      if (4.0 <= fVar11) {
        fVar11 = 4.0;
      }
    }
    fVar5 = *(float *)(**(longlong **)(DAT_1e5dd3ea8c8 + 0x4b10) + 0x20) -
            (*(float *)(DAT_1e5dd3ea8c8 + 0x39c0) + *(float *)(DAT_1e5dd3ea8c8 + 0x39c0));
    fVar9 = fVar11;
    if (fVar11 <= fVar5) {
      fVar9 = fVar5;
    }
    fVar6 = *(float *)(**(longlong **)(DAT_1e5dd3ea8c8 + 0x4b10) + 0x1c) -
            (*(float *)(DAT_1e5dd3ea8c8 + 0x39bc) + *(float *)(DAT_1e5dd3ea8c8 + 0x39bc));
    fVar5 = fVar10;
    if (fVar10 <= fVar6) {
      fVar5 = fVar6;
    }
    if ((fVar11 <= fVar8) && (fVar11 = fVar9, fVar8 <= fVar9)) {
      fVar11 = fVar8;
    }
    if ((fVar10 <= fVar7) && (fVar10 = fVar5, fVar7 <= fVar5)) {
      fVar10 = fVar7;
    }
    local_res10 = fVar10;
    local_res14 = fVar11;
    FUN_1e5dcdce590(&local_res18,fVar5,&local_res10);
    if (((((local_res18 - fVar13) - fVar12 < *param_3) &&
         (uVar4 = *(uint *)(param_2 + 0x14), (uVar4 & 8) == 0)) && ((uVar4 >> 0xb & 1) != 0)) ||
       (uVar4 = *(uint *)(param_2 + 0x14), (uVar4 >> 0xf & 1) != 0)) {
      bVar1 = true;
    }
    else {
      bVar1 = false;
    }
    if ((((local_res1c - fVar15) - fVar14 < param_3[1]) && ((uVar4 & 8) == 0)) ||
       ((uVar4 >> 0xe & 1) != 0)) {
      bVar2 = true;
    }
    else {
      bVar2 = false;
    }
    if (bVar1) {
      fVar11 = fVar11 + *(float *)(lVar3 + 0x3964);
    }
    if (bVar2) {
      fVar10 = fVar10 + *(float *)(lVar3 + 0x3964);
    }
    *param_1 = CONCAT44(fVar11,fVar10);
  }
  else {
    *param_1 = CONCAT44(fVar8,fVar7);
  }
  return param_1;
}

