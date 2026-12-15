/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dce49cd0
 * RVA: 0x249CD0
 * Ghidra symbol: FUN_1e5dce49cd0
 * Signature: undefined FUN_1e5dce49cd0(void)
 */

undefined8 * FUN_1e5dce49cd0(undefined8 *param_1,undefined8 *param_2)

{
  undefined8 *puVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  longlong lVar5;
  undefined8 *puVar6;
  
  uVar2 = param_2[2];
  param_2[2] = 0;
  uVar3 = param_2[1];
  param_2[1] = 0;
  uVar4 = *param_2;
  *param_2 = 0;
  *param_1 = uVar4;
  param_1[1] = uVar3;
  param_1[2] = uVar2;
  *(undefined4 *)(param_1 + 3) = *(undefined4 *)(param_2 + 3);
  param_1[4] = 0;
  param_1[5] = 0;
  lVar5 = FUN_1e5dd09bee4(0x88);
  *(longlong *)lVar5 = lVar5;
  *(longlong *)(lVar5 + 8) = lVar5;
  param_1[4] = lVar5;
  param_1[6] = 0;
  param_1[7] = 0;
  param_1[8] = 0;
  uVar2 = param_1[4];
  puVar6 = (undefined8 *)FUN_1e5dd09bee4(0x80);
  if ((longlong)(param_1[8] - param_1[6]) >> 3 != 0) {
    FUN_1e5dcc11350();
  }
  param_1[6] = puVar6;
  puVar1 = puVar6 + 0x10;
  param_1[7] = puVar1;
  param_1[8] = puVar1;
  for (; puVar6 != puVar1; puVar6 = puVar6 + 1) {
    *puVar6 = uVar2;
  }
  uVar2 = param_1[4];
  param_1[4] = param_2[4];
  param_2[4] = uVar2;
  uVar2 = param_1[5];
  param_1[5] = param_2[5];
  param_2[5] = uVar2;
  uVar2 = param_1[6];
  param_1[6] = param_2[6];
  param_2[6] = uVar2;
  uVar2 = param_1[7];
  param_1[7] = param_2[7];
  param_2[7] = uVar2;
  uVar2 = param_1[8];
  param_1[8] = param_2[8];
  param_2[8] = uVar2;
  uVar2 = param_2[9];
  param_2[9] = 7;
  param_1[9] = uVar2;
  uVar2 = param_2[10];
  param_2[10] = 8;
  param_1[10] = uVar2;
  return param_1;
}

