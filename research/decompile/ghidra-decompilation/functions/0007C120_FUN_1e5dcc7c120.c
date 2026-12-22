/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcc7c120
 * RVA: 0x7C120
 * Ghidra symbol: FUN_1e5dcc7c120
 * Signature: undefined FUN_1e5dcc7c120(void)
 */

undefined8 * FUN_1e5dcc7c120(undefined8 *param_1,longlong param_2)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  
  *param_1 = &PTR_FUN_1e5dd190d98;
  param_1[1] = 0;
  param_1[2] = 0;
  FUN_1e5dd0bd930(param_2 + 8);
  *param_1 = &PTR_FUN_1e5dd190e48;
  uVar1 = *(undefined4 *)(param_2 + 0x1c);
  uVar2 = *(undefined4 *)(param_2 + 0x20);
  uVar3 = *(undefined4 *)(param_2 + 0x24);
  *(undefined4 *)(param_1 + 3) = *(undefined4 *)(param_2 + 0x18);
  *(undefined4 *)((longlong)param_1 + 0x1c) = uVar1;
  *(undefined4 *)(param_1 + 4) = uVar2;
  *(undefined4 *)((longlong)param_1 + 0x24) = uVar3;
  *param_1 = &PTR_FUN_1e5dd2635b8;
  FUN_1e5dcc7b910(param_1 + 5,param_2 + 0x28);
  FUN_1e5dcc7b910(param_1 + 9,param_2 + 0x48);
  FUN_1e5dcc0f400(param_1 + 0xd,param_2 + 0x68);
  return param_1;
}

