/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dce416f0
 * RVA: 0x2416F0
 * Ghidra symbol: FUN_1e5dce416f0
 * Signature: undefined FUN_1e5dce416f0(void)
 */

undefined8 * FUN_1e5dce416f0(undefined8 *param_1,undefined8 *param_2,longlong param_3)

{
  undefined8 *puVar1;
  longlong lVar2;
  longlong lVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  undefined8 *puVar6;
  longlong lVar7;
  undefined8 *puVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  
  if (param_1 == param_2) {
    return param_2;
  }
  puVar1 = param_1 + 2;
  if (puVar1 != param_2) {
    lVar7 = 0x10;
    puVar8 = puVar1;
    do {
      lVar2 = puVar8[1];
      lVar3 = param_1[1];
      uVar4 = *puVar8;
      uVar5 = puVar8[1];
      if (lVar2 == *(longlong *)(param_3 + 0x590)) {
        fVar12 = *(float *)(param_3 + 0x5b0) - *(float *)(param_3 + 0x5a8);
        fVar11 = *(float *)(param_3 + 0x5b4) - *(float *)(param_3 + 0x5ac);
      }
      else {
        fVar12 = *(float *)(lVar2 + 0x78) - *(float *)(lVar2 + 0x70);
        fVar11 = *(float *)(lVar2 + 0x7c) - *(float *)(lVar2 + 0x74);
      }
      if (lVar3 == *(longlong *)(param_3 + 0x590)) {
        fVar10 = *(float *)(param_3 + 0x5b0) - *(float *)(param_3 + 0x5a8);
        fVar9 = *(float *)(param_3 + 0x5b4) - *(float *)(param_3 + 0x5ac);
      }
      else {
        fVar10 = *(float *)(lVar3 + 0x78) - *(float *)(lVar3 + 0x70);
        fVar9 = *(float *)(lVar3 + 0x7c) - *(float *)(lVar3 + 0x74);
      }
      puVar6 = puVar8;
      if (fVar11 * fVar12 <= fVar9 * fVar10) {
        while( true ) {
          lVar3 = puVar6[-1];
          if (lVar2 == *(longlong *)(param_3 + 0x590)) {
            fVar12 = *(float *)(param_3 + 0x5b0) - *(float *)(param_3 + 0x5a8);
            fVar11 = *(float *)(param_3 + 0x5b4) - *(float *)(param_3 + 0x5ac);
          }
          else {
            fVar12 = *(float *)(lVar2 + 0x78) - *(float *)(lVar2 + 0x70);
            fVar11 = *(float *)(lVar2 + 0x7c) - *(float *)(lVar2 + 0x74);
          }
          if (lVar3 == *(longlong *)(param_3 + 0x590)) {
            fVar10 = *(float *)(param_3 + 0x5b0) - *(float *)(param_3 + 0x5a8);
            fVar9 = *(float *)(param_3 + 0x5b4) - *(float *)(param_3 + 0x5ac);
          }
          else {
            fVar10 = *(float *)(lVar3 + 0x78) - *(float *)(lVar3 + 0x70);
            fVar9 = *(float *)(lVar3 + 0x7c) - *(float *)(lVar3 + 0x74);
          }
          if (fVar11 * fVar12 <= fVar9 * fVar10) break;
          *puVar6 = puVar6[-2];
          puVar6[1] = puVar6[-1];
          puVar6 = puVar6 + -2;
        }
        *puVar6 = uVar4;
        puVar6[1] = uVar5;
      }
      else {
        FUN_1e5dd16b4d0(puVar1,param_1,lVar7);
        *param_1 = uVar4;
        param_1[1] = uVar5;
      }
      puVar8 = puVar8 + 2;
      lVar7 = lVar7 + 0x10;
    } while (puVar8 != param_2);
  }
  return param_2;
}

