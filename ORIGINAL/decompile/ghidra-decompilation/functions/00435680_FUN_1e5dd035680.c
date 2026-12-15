/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd035680
 * RVA: 0x435680
 * Ghidra symbol: FUN_1e5dd035680
 * Signature: undefined FUN_1e5dd035680(void)
 */

void FUN_1e5dd035680(undefined8 param_1,longlong param_2,undefined1 param_3)

{
  *(undefined1 *)(param_2 + 0x30) = 0;
  *(undefined8 *)(param_2 + 8) = 0;
  FUN_1e5dcfe85c0(param_2 + 0x10);
  *(undefined1 *)(param_2 + 0x42) = param_3;
  return;
}

