/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcd8bb40
 * RVA: 0x18BB40
 * Ghidra symbol: FUN_1e5dcd8bb40
 * Signature: undefined FUN_1e5dcd8bb40(void)
 */

void FUN_1e5dcd8bb40(undefined8 param_1,longlong param_2,longlong param_3)

{
  FUN_1e5dcc0f400(param_2,param_3);
  FUN_1e5dcc793d0(param_2 + 0x20,param_3 + 0x20);
  *(undefined1 *)(param_2 + 0x38) = *(undefined1 *)(param_3 + 0x38);
  *(undefined1 *)(param_2 + 0x39) = *(undefined1 *)(param_3 + 0x39);
  FUN_1e5dcc0f400(param_2 + 0x40,param_3 + 0x40);
  return;
}

