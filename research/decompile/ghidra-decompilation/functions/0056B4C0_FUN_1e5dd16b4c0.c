/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd16b4c0
 * RVA: 0x56B4C0
 * Ghidra symbol: FUN_1e5dd16b4c0
 * Signature: undefined FUN_1e5dd16b4c0(void)
 */

void FUN_1e5dd16b4c0(undefined1 *param_1,undefined1 *param_2,longlong param_3)

{
  for (; param_3 != 0; param_3 = param_3 + -1) {
    *param_1 = *param_2;
    param_2 = param_2 + 1;
    param_1 = param_1 + 1;
  }
  return;
}

