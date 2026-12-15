/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd04e0c0
 * RVA: 0x44E0C0
 * Ghidra symbol: FUN_1e5dd04e0c0
 * Signature: undefined FUN_1e5dd04e0c0(void)
 */

void FUN_1e5dd04e0c0(longlong param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4)

{
  if (param_1 != 0) {
    *(undefined8 *)(param_1 + 0x408) = param_2;
    *(undefined8 *)(param_1 + 0x410) = param_3;
    *(undefined8 *)(param_1 + 0x418) = param_4;
  }
  return;
}

