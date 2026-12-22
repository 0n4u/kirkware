/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcef0600
 * RVA: 0x2F0600
 * Ghidra symbol: FUN_1e5dcef0600
 * Signature: undefined FUN_1e5dcef0600(void)
 */

void FUN_1e5dcef0600(undefined8 param_1,longlong param_2,longlong param_3)

{
  FUN_1e5dcc0f400(param_2,param_3);
  FUN_1e5dcc0f400(param_2 + 0x20,param_3 + 0x20);
  FUN_1e5dcc0f400(param_2 + 0x40,param_3 + 0x40);
  *(undefined4 *)(param_2 + 0x60) = *(undefined4 *)(param_3 + 0x60);
  *(undefined8 *)(param_2 + 0x68) = *(undefined8 *)(param_3 + 0x68);
  *(undefined8 *)(param_2 + 0x70) = *(undefined8 *)(param_3 + 0x70);
  return;
}

