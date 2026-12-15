/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd16b100
 * RVA: 0x56B100
 * Ghidra symbol: FUN_1e5dd16b100
 * Signature: undefined FUN_1e5dd16b100(void)
 */

undefined8
FUN_1e5dd16b100(undefined1 *param_1,undefined1 param_2,longlong param_3,undefined8 param_4)

{
  for (; param_3 != 0; param_3 = param_3 + -1) {
    *param_1 = param_2;
    param_1 = param_1 + 1;
  }
  return param_4;
}

