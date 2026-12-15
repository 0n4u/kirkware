/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcd18ac0
 * RVA: 0x118AC0
 * Ghidra symbol: FUN_1e5dcd18ac0
 * Signature: undefined FUN_1e5dcd18ac0(void)
 */

undefined8 * FUN_1e5dcd18ac0(undefined8 *param_1,undefined8 *param_2)

{
  *param_1 = *param_2;
  *(undefined4 *)(param_1 + 1) = *(undefined4 *)(param_2 + 1);
  *(undefined2 *)((longlong)param_1 + 0xc) = *(undefined2 *)((longlong)param_2 + 0xc);
  FUN_1e5dccdfb60(param_1 + 2,param_2 + 2);
  param_1[0xe] = 0;
  param_1[0xf] = 0;
  param_1[0xe] = param_2[0xe];
  param_1[0xf] = param_2[0xf];
  param_2[0xe] = 0;
  param_2[0xf] = 0;
  return param_1;
}

