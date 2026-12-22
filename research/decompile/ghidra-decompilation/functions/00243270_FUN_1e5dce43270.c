/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dce43270
 * RVA: 0x243270
 * Ghidra symbol: FUN_1e5dce43270
 * Signature: undefined FUN_1e5dce43270(void)
 */

void FUN_1e5dce43270(longlong param_1,longlong param_2,ulonglong param_3,undefined8 *param_4,
                    longlong param_5)

{
  undefined8 *puVar1;
  undefined8 *puVar2;
  undefined8 uVar3;
  longlong lVar4;
  longlong lVar5;
  longlong lVar6;
  longlong lVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  
  lVar6 = (longlong)(param_3 - 1) >> 1;
  lVar4 = param_2;
  while (lVar4 < lVar6) {
    lVar5 = *(longlong *)(param_1 + 0x18 + lVar4 * 0x20);
    lVar7 = *(longlong *)(param_1 + 0x28 + lVar4 * 0x20);
    if (lVar7 == *(longlong *)(param_5 + 0x590)) {
      fVar11 = *(float *)(param_5 + 0x5b0) - *(float *)(param_5 + 0x5a8);
      fVar10 = *(float *)(param_5 + 0x5b4) - *(float *)(param_5 + 0x5ac);
    }
    else {
      fVar11 = *(float *)(lVar7 + 0x78) - *(float *)(lVar7 + 0x70);
      fVar10 = *(float *)(lVar7 + 0x7c) - *(float *)(lVar7 + 0x74);
    }
    if (lVar5 == *(longlong *)(param_5 + 0x590)) {
      fVar9 = *(float *)(param_5 + 0x5b0) - *(float *)(param_5 + 0x5a8);
      fVar8 = *(float *)(param_5 + 0x5b4) - *(float *)(param_5 + 0x5ac);
    }
    else {
      fVar9 = *(float *)(lVar5 + 0x78) - *(float *)(lVar5 + 0x70);
      fVar8 = *(float *)(lVar5 + 0x7c) - *(float *)(lVar5 + 0x74);
    }
    lVar5 = (ulonglong)(fVar10 * fVar11 <= fVar8 * fVar9) + 1 + lVar4 * 2;
    puVar1 = (undefined8 *)(param_1 + lVar5 * 0x10);
    uVar3 = puVar1[1];
    puVar2 = (undefined8 *)(param_1 + lVar4 * 0x10);
    *puVar2 = *puVar1;
    puVar2[1] = uVar3;
    lVar4 = lVar5;
  }
  if ((lVar4 == lVar6) && ((param_3 & 1) == 0)) {
    puVar2 = (undefined8 *)(param_1 + -0x10 + param_3 * 0x10);
    uVar3 = puVar2[1];
    puVar1 = (undefined8 *)(param_1 + lVar4 * 0x10);
    *puVar1 = *puVar2;
    puVar1[1] = uVar3;
    lVar4 = param_3 - 1;
  }
  while (param_2 < lVar4) {
    lVar6 = param_4[1];
    lVar7 = lVar4 + -1 >> 1;
    lVar5 = *(longlong *)(param_1 + 8 + lVar7 * 0x10);
    if (lVar5 == *(longlong *)(param_5 + 0x590)) {
      fVar11 = *(float *)(param_5 + 0x5b0) - *(float *)(param_5 + 0x5a8);
      fVar10 = *(float *)(param_5 + 0x5b4) - *(float *)(param_5 + 0x5ac);
    }
    else {
      fVar11 = *(float *)(lVar5 + 0x78) - *(float *)(lVar5 + 0x70);
      fVar10 = *(float *)(lVar5 + 0x7c) - *(float *)(lVar5 + 0x74);
    }
    if (lVar6 == *(longlong *)(param_5 + 0x590)) {
      fVar9 = *(float *)(param_5 + 0x5b0) - *(float *)(param_5 + 0x5a8);
      fVar8 = *(float *)(param_5 + 0x5b4) - *(float *)(param_5 + 0x5ac);
    }
    else {
      fVar9 = *(float *)(lVar6 + 0x78) - *(float *)(lVar6 + 0x70);
      fVar8 = *(float *)(lVar6 + 0x7c) - *(float *)(lVar6 + 0x74);
    }
    if (fVar10 * fVar11 <= fVar8 * fVar9) break;
    puVar1 = (undefined8 *)(param_1 + lVar7 * 0x10);
    uVar3 = puVar1[1];
    puVar2 = (undefined8 *)(param_1 + lVar4 * 0x10);
    *puVar2 = *puVar1;
    puVar2[1] = uVar3;
    lVar4 = lVar7;
  }
  uVar3 = param_4[1];
  puVar1 = (undefined8 *)(param_1 + lVar4 * 0x10);
  *puVar1 = *param_4;
  puVar1[1] = uVar3;
  return;
}

