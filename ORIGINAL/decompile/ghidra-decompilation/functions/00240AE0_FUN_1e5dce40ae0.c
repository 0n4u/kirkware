/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dce40ae0
 * RVA: 0x240AE0
 * Ghidra symbol: FUN_1e5dce40ae0
 * Signature: undefined FUN_1e5dce40ae0(void)
 */

undefined8 * FUN_1e5dce40ae0(undefined8 *param_1,undefined8 *param_2)

{
  undefined8 *puVar1;
  float *pfVar2;
  float fVar3;
  longlong lVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  undefined8 *puVar8;
  undefined8 *puVar9;
  undefined8 *puVar10;
  undefined8 *puVar11;
  longlong lVar12;
  
  if (param_1 == param_2) {
    return param_2;
  }
  puVar1 = param_1 + 2;
  if (puVar1 != param_2) {
    lVar12 = 0x10;
    puVar11 = puVar1;
    do {
      lVar4 = puVar11[1];
      uVar5 = *puVar11;
      uVar6 = puVar11[1];
      fVar3 = *(float *)(lVar4 + 0x34);
      if (*(float *)(param_1[1] + 0x34) <= fVar3) {
        puVar8 = (undefined8 *)((longlong)param_1 + lVar12 + -0x10);
        puVar9 = puVar11;
        puVar10 = puVar11;
        if (fVar3 < *(float *)(*(longlong *)((longlong)param_1 + lVar12 + -8) + 0x34)) {
          do {
            puVar10 = puVar8;
            uVar7 = puVar10[1];
            *puVar9 = *puVar10;
            puVar9[1] = uVar7;
            pfVar2 = (float *)(lVar4 + 0x34);
            puVar8 = puVar10 + -2;
            puVar9 = puVar10;
          } while (*pfVar2 <= *(float *)(puVar10[-1] + 0x34) &&
                   *(float *)(puVar10[-1] + 0x34) != *pfVar2);
        }
        *puVar10 = uVar5;
        puVar10[1] = uVar6;
      }
      else {
        FUN_1e5dd16b4d0(puVar1,param_1,lVar12);
        *param_1 = uVar5;
        param_1[1] = uVar6;
      }
      puVar11 = puVar11 + 2;
      lVar12 = lVar12 + 0x10;
    } while (puVar11 != param_2);
  }
  return param_2;
}

