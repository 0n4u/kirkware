/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcc66680
 * RVA: 0x66680
 * Ghidra symbol: FUN_1e5dcc66680
 * Signature: undefined FUN_1e5dcc66680(void)
 */

longlong * FUN_1e5dcc66680(longlong *param_1,longlong *param_2)

{
  undefined8 *puVar1;
  undefined8 uVar2;
  longlong lVar3;
  
  *param_1 = (longlong)&DAT_1e5dd262870;
  param_1[4] = 0;
  param_1[5] = 0;
  *(undefined4 *)(param_1 + 6) = 0;
  param_1[7] = 0;
  param_1[8] = 0;
  param_1[9] = 0;
  param_1[10] = 0;
  param_1[0xb] = 0;
  param_1[3] = (longlong)&PTR_FUN_1e5dd1911d8;
  param_1[0xc] = 0;
  param_1[0xd] = 0;
  *(undefined1 *)(param_1 + 0xe) = 0;
  puVar1 = (undefined8 *)FUN_1e5dd09bee4(0xc0);
  uVar2 = *(undefined8 *)((longlong)*(int *)(*param_2 + 4) + 0x48 + (longlong)param_2);
  FUN_1e5dcc3b770(puVar1);
  *puVar1 = &PTR_FUN_1e5dd2629e0;
  puVar1[0xd] = uVar2;
  puVar1[0x12] = 0;
  puVar1[0x13] = 0x100000;
  *(undefined2 *)(puVar1 + 0x14) = 1;
  puVar1[0x15] = 0;
  puVar1[0x16] = 0;
  puVar1[0x17] = 0;
  uVar2 = thunk_FUN_1e5dd09bee4(puVar1[0x13]);
  puVar1[0xe] = uVar2;
  puVar1[0xf] = uVar2;
  puVar1[0x10] = uVar2;
  uVar2 = thunk_FUN_1e5dd09bee4(puVar1[0x13]);
  puVar1[0x11] = uVar2;
  *(undefined8 *)puVar1[3] = uVar2;
  *(undefined8 *)puVar1[7] = uVar2;
  *(undefined4 *)puVar1[10] = 0;
  *(undefined ***)((longlong)*(int *)(*param_1 + 4) + (longlong)param_1) = &PTR_LAB_1e5dd1911e8;
  *(int *)((longlong)*(int *)(*param_1 + 4) + -4 + (longlong)param_1) =
       *(int *)(*param_1 + 4) + -0x18;
  param_1[1] = 0;
  FUN_1e5dcc3b850((longlong)*(int *)(*param_1 + 4) + (longlong)param_1,puVar1,0);
  *(undefined ***)((longlong)*(int *)(*param_1 + 4) + (longlong)param_1) = &PTR_LAB_1e5dd262958;
  *(int *)((longlong)*(int *)(*param_1 + 4) + -4 + (longlong)param_1) =
       *(int *)(*param_1 + 4) + -0x18;
  lVar3 = (longlong)*(int *)(*param_1 + 4) + (longlong)param_1;
  *(undefined4 *)(lVar3 + 0x14) = 4;
  FUN_1e5dcc2f280(lVar3,*(undefined4 *)(lVar3 + 0x10));
  return param_1;
}

