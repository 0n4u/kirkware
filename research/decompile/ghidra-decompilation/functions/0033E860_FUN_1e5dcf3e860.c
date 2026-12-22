/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcf3e860
 * RVA: 0x33E860
 * Ghidra symbol: FUN_1e5dcf3e860
 * Signature: undefined FUN_1e5dcf3e860(void)
 */

void FUN_1e5dcf3e860(undefined8 param_1,longlong param_2,longlong param_3)

{
  FUN_1e5dcc0f400(param_2,param_3);
  FUN_1e5dcc0f400(param_2 + 0x20,param_3 + 0x20);
  FUN_1e5dcc0f400(param_2 + 0x40,param_3 + 0x40);
  FUN_1e5dcc0f400(param_2 + 0x60,param_3 + 0x60);
  FUN_1e5dcc0f400(param_2 + 0x80,param_3 + 0x80);
  *(undefined4 *)(param_2 + 0xa0) = *(undefined4 *)(param_3 + 0xa0);
  FUN_1e5dcc0f400(param_2 + 0xa8,param_3 + 0xa8);
  return;
}

