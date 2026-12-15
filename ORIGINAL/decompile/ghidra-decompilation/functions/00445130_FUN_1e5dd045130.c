/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd045130
 * RVA: 0x445130
 * Ghidra symbol: FUN_1e5dd045130
 * Signature: undefined FUN_1e5dd045130(void)
 */

void FUN_1e5dd045130(longlong param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4)

{
  if (param_1 != 0) {
    *(undefined8 *)(param_1 + 0x128) = param_2;
    *(undefined8 *)(param_1 + 0x118) = param_3;
    *(undefined8 *)(param_1 + 0x120) = param_4;
  }
  return;
}

