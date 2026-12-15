/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcc49390
 * RVA: 0x49390
 * Ghidra symbol: FUN_1e5dcc49390
 * Signature: undefined FUN_1e5dcc49390(void)
 */

void FUN_1e5dcc49390(longlong param_1,longlong param_2,ulonglong param_3,undefined8 *param_4)

{
  undefined8 *puVar1;
  undefined8 *puVar2;
  float *pfVar3;
  float fVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  longlong lVar8;
  longlong lVar9;
  longlong lVar10;
  
  lVar10 = (longlong)(param_3 - 1) >> 1;
  lVar8 = param_2;
  while (lVar8 < lVar10) {
    fVar4 = *(float *)(param_1 + 0x74 + lVar8 * 0x50);
    pfVar3 = (float *)(param_1 + 0x4c + lVar8 * 0x50);
    lVar9 = (ulonglong)(fVar4 < *pfVar3 || fVar4 == *pfVar3) + 1 + lVar8 * 2;
    puVar1 = (undefined8 *)(param_1 + lVar9 * 0x28);
    uVar5 = puVar1[1];
    puVar2 = (undefined8 *)(param_1 + lVar8 * 0x28);
    *puVar2 = *puVar1;
    puVar2[1] = uVar5;
    puVar1 = (undefined8 *)(param_1 + 0x10 + lVar9 * 0x28);
    uVar5 = puVar1[1];
    puVar2 = (undefined8 *)(param_1 + 0x10 + lVar8 * 0x28);
    *puVar2 = *puVar1;
    puVar2[1] = uVar5;
    *(undefined8 *)(param_1 + 0x20 + lVar8 * 0x28) = *(undefined8 *)(param_1 + 0x20 + lVar9 * 0x28);
    lVar8 = lVar9;
  }
  lVar9 = lVar8;
  if ((lVar8 == lVar10) && ((param_3 & 1) == 0)) {
    puVar2 = (undefined8 *)(param_1 + -0x28 + param_3 * 0x28);
    uVar5 = puVar2[1];
    lVar9 = param_3 - 1;
    puVar1 = (undefined8 *)(param_1 + lVar8 * 0x28);
    *puVar1 = *puVar2;
    puVar1[1] = uVar5;
    puVar1 = (undefined8 *)(param_1 + -0x18 + param_3 * 0x28);
    uVar5 = puVar1[1];
    puVar2 = (undefined8 *)(param_1 + 0x10 + lVar8 * 0x28);
    *puVar2 = *puVar1;
    puVar2[1] = uVar5;
    *(undefined8 *)(param_1 + 0x20 + lVar8 * 0x28) = *(undefined8 *)(param_1 + -8 + param_3 * 0x28);
  }
  if (param_2 < lVar9) {
    fVar4 = *(float *)((longlong)param_4 + 0x24);
    do {
      lVar8 = lVar9 + -1 >> 1;
      if (*(float *)(param_1 + 0x24 + lVar8 * 0x28) <= fVar4) break;
      puVar1 = (undefined8 *)(param_1 + lVar8 * 0x28);
      uVar5 = puVar1[1];
      puVar2 = (undefined8 *)(param_1 + lVar9 * 0x28);
      *puVar2 = *puVar1;
      puVar2[1] = uVar5;
      puVar1 = (undefined8 *)(param_1 + 0x10 + lVar8 * 0x28);
      uVar5 = puVar1[1];
      puVar2 = (undefined8 *)(param_1 + 0x10 + lVar9 * 0x28);
      *puVar2 = *puVar1;
      puVar2[1] = uVar5;
      *(undefined8 *)(param_1 + 0x20 + lVar9 * 0x28) =
           *(undefined8 *)(param_1 + 0x20 + lVar8 * 0x28);
      lVar9 = lVar8;
    } while (param_2 < lVar8);
  }
  uVar5 = param_4[1];
  uVar6 = param_4[2];
  uVar7 = param_4[3];
  puVar1 = (undefined8 *)(param_1 + lVar9 * 0x28);
  *puVar1 = *param_4;
  puVar1[1] = uVar5;
  uVar5 = param_4[4];
  puVar1 = (undefined8 *)(param_1 + 0x10 + lVar9 * 0x28);
  *puVar1 = uVar6;
  puVar1[1] = uVar7;
  *(undefined8 *)(param_1 + 0x20 + lVar9 * 0x28) = uVar5;
  return;
}

