/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcf483c0
 * RVA: 0x3483C0
 * Ghidra symbol: FUN_1e5dcf483c0
 * Signature: undefined FUN_1e5dcf483c0(void)
 */

void FUN_1e5dcf483c0(undefined8 param_1,longlong param_2,undefined8 param_3)

{
  FUN_1e5dcc0f400(param_2,param_3);
  *(undefined8 *)(param_2 + 0x20) = 0;
  *(undefined8 *)(param_2 + 0x28) = 0;
  *(undefined8 *)(param_2 + 0x30) = 0;
  *(undefined8 *)(param_2 + 0x38) = 0;
  FUN_1e5dcc0ca90((undefined8 *)(param_2 + 0x20),&DAT_1e5dd263b1c,4);
  return;
}

