/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcc15ab0
 * RVA: 0x15AB0
 * Ghidra symbol: FUN_1e5dcc15ab0
 * Signature: undefined FUN_1e5dcc15ab0(void)
 */

undefined8 * FUN_1e5dcc15ab0(undefined8 *param_1,undefined4 param_2,undefined8 param_3,uint param_4)

{
  *(undefined1 *)(param_1 + 1) = 1;
  *param_1 = &PTR_FUN_1e5dd243b50;
  param_1[2] = 0;
  *(undefined2 *)((longlong)param_1 + 0x34) = 0x100;
  param_1[7] = 0;
  *(undefined4 *)(param_1 + 8) = param_2;
  param_1[4] = param_3;
  *(uint *)((longlong)param_1 + 0x2c) = (param_4 & 0xfffffffc) * 8;
  *(uint *)(param_1 + 5) = param_4 & 0xfffffffc;
  *(undefined4 *)(param_1 + 6) = 0;
  return param_1;
}

