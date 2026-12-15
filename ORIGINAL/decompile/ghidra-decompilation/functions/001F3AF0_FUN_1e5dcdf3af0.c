/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcdf3af0
 * RVA: 0x1F3AF0
 * Ghidra symbol: FUN_1e5dcdf3af0
 * Signature: undefined FUN_1e5dcdf3af0(void)
 */

void FUN_1e5dcdf3af0(undefined8 param_1,undefined4 *param_2,undefined4 *param_3)

{
  *param_2 = *param_3;
  FUN_1e5dcc0f400(param_2 + 2,param_3 + 2);
  FUN_1e5dcc0f400(param_2 + 10,param_3 + 10);
  *(undefined1 *)(param_2 + 0x12) = *(undefined1 *)(param_3 + 0x12);
  return;
}

