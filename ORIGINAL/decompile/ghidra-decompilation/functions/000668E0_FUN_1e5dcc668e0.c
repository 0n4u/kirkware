/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcc668e0
 * RVA: 0x668E0
 * Ghidra symbol: FUN_1e5dcc668e0
 * Signature: undefined FUN_1e5dcc668e0(void)
 */

longlong * FUN_1e5dcc668e0(longlong *param_1,longlong *param_2,undefined4 param_3)

{
  undefined8 uVar1;
  undefined8 *puVar2;
  undefined8 uVar3;
  longlong lVar4;
  undefined8 *puVar5;
  
  *param_1 = (longlong)&DAT_1e5dd25f818;
  param_1[3] = 0;
  param_1[4] = 0;
  *(undefined4 *)(param_1 + 5) = 0;
  param_1[6] = 0;
  param_1[7] = 0;
  param_1[8] = 0;
  param_1[9] = 0;
  param_1[10] = 0;
  param_1[2] = (longlong)&PTR_FUN_1e5dd1911d8;
  param_1[0xb] = 0;
  param_1[0xc] = 0;
  *(undefined1 *)(param_1 + 0xd) = 0;
  puVar2 = (undefined8 *)FUN_1e5dd09bee4(0x98);
  uVar3 = *(undefined8 *)((longlong)*(int *)(*param_2 + 4) + 0x48 + (longlong)param_2);
  puVar5 = puVar2;
  FUN_1e5dcc3b770(puVar2);
  *puVar2 = &PTR_FUN_1e5dd2628d8;
  puVar2[0xd] = uVar3;
  puVar2[0x10] = 0;
  puVar2[0x11] = 0x100000;
  *(undefined4 *)(puVar2 + 0x12) = param_3;
  *(undefined4 *)((longlong)puVar2 + 0x94) = 6;
  uVar3 = thunk_FUN_1e5dd09bee4(0x100000);
  puVar2[0xe] = uVar3;
  uVar3 = thunk_FUN_1e5dd09bee4(puVar2[0x11]);
  puVar2[0xf] = uVar3;
  uVar3 = puVar2[0xe];
  uVar1 = puVar2[0x11];
  *(undefined8 *)puVar2[4] = uVar3;
  *(undefined8 *)puVar2[8] = uVar3;
  *(int *)puVar2[0xb] = (int)uVar1;
  FUN_1e5dcc65710(puVar2 + 0x12,0,*(undefined4 *)((longlong)puVar2 + 0x94),puVar2 + 0x10,puVar5);
  *(undefined ***)((longlong)*(int *)(*param_1 + 4) + (longlong)param_1) = &PTR_LAB_1e5dd1911f8;
  *(int *)((longlong)*(int *)(*param_1 + 4) + -4 + (longlong)param_1) =
       *(int *)(*param_1 + 4) + -0x10;
  FUN_1e5dcc3b850((longlong)*(int *)(*param_1 + 4) + (longlong)param_1,puVar2,0);
  *(undefined ***)((longlong)*(int *)(*param_1 + 4) + (longlong)param_1) = &PTR_LAB_1e5dd2627f8;
  *(int *)((longlong)*(int *)(*param_1 + 4) + -4 + (longlong)param_1) =
       *(int *)(*param_1 + 4) + -0x10;
  lVar4 = (longlong)*(int *)(*param_1 + 4) + (longlong)param_1;
  *(undefined4 *)(lVar4 + 0x14) = 4;
  FUN_1e5dcc2f280(lVar4,*(undefined4 *)(lVar4 + 0x10));
  return param_1;
}

