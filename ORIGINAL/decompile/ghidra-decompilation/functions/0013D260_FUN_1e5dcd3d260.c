/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcd3d260
 * RVA: 0x13D260
 * Ghidra symbol: FUN_1e5dcd3d260
 * Signature: undefined FUN_1e5dcd3d260(void)
 */

undefined4 * FUN_1e5dcd3d260(undefined4 *param_1,undefined4 *param_2)

{
  *param_1 = *param_2;
  FUN_1e5dcd4a0f0(param_1 + 2,param_2 + 2);
  FUN_1e5dcc2e340(param_1 + 8,param_2 + 8);
  FUN_1e5dcc0f400(param_1 + 0xe,param_2 + 0xe);
  FUN_1e5dcc0f400(param_1 + 0x16,param_2 + 0x16);
  param_1[0x1e] = param_2[0x1e];
  param_1[0x1f] = param_2[0x1f];
  *(undefined1 *)(param_1 + 0x20) = *(undefined1 *)(param_2 + 0x20);
  *(undefined4 *)((longlong)param_1 + 0x81) = *(undefined4 *)((longlong)param_2 + 0x81);
  param_1[0x22] = param_2[0x22];
  *(undefined8 *)(param_1 + 0x24) = *(undefined8 *)(param_2 + 0x24);
  return param_1;
}

