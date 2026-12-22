/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd00b250
 * RVA: 0x40B250
 * Ghidra symbol: FUN_1e5dd00b250
 * Signature: undefined FUN_1e5dd00b250(void)
 */

void FUN_1e5dd00b250(undefined8 param_1,undefined8 param_2,longlong param_3)

{
  FUN_1e5dcfe85c0(param_3);
  FUN_1e5dcfe85c0(param_3 + 0x20);
  *(undefined4 *)(param_3 + 0x98) = 1;
  *(undefined4 *)(param_3 + 0xa8) = 0;
  *(undefined8 *)(param_3 + 0xa0) = 0;
  *(undefined1 *)(param_3 + 0xad) = 0;
  return;
}

