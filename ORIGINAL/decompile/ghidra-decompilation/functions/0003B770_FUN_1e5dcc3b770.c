/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcc3b770
 * RVA: 0x3B770
 * Ghidra symbol: FUN_1e5dcc3b770
 * Signature: undefined FUN_1e5dcc3b770(void)
 */

undefined8 * FUN_1e5dcc3b770(undefined8 *param_1)

{
  undefined8 *puVar1;
  undefined8 *puVar2;
  undefined8 *puVar3;
  undefined8 *puVar4;
  undefined8 *puVar5;
  undefined4 *puVar6;
  longlong lVar7;
  undefined8 uVar8;
  
  *param_1 = &PTR_FUN_1e5dd191218;
  puVar1 = param_1 + 1;
  *puVar1 = 0;
  puVar2 = param_1 + 2;
  *puVar2 = 0;
  param_1[3] = 0;
  param_1[4] = 0;
  puVar3 = param_1 + 5;
  *puVar3 = 0;
  puVar4 = param_1 + 6;
  *puVar4 = 0;
  param_1[7] = 0;
  param_1[8] = 0;
  puVar5 = param_1 + 9;
  *(undefined4 *)puVar5 = 0;
  puVar6 = (undefined4 *)((longlong)param_1 + 0x4c);
  *puVar6 = 0;
  param_1[10] = 0;
  param_1[0xb] = 0;
  lVar7 = FUN_1e5dd09bee4(0x10);
  uVar8 = FUN_1e5dd09fdc8(1);
  *(undefined8 *)(lVar7 + 8) = uVar8;
  param_1[0xc] = lVar7;
  param_1[3] = puVar1;
  param_1[4] = puVar2;
  param_1[7] = puVar3;
  param_1[8] = puVar4;
  param_1[10] = puVar5;
  param_1[0xb] = puVar6;
  *puVar2 = 0;
  *puVar4 = 0;
  *puVar6 = 0;
  *puVar1 = 0;
  *puVar3 = 0;
  *(undefined4 *)puVar5 = 0;
  return param_1;
}

