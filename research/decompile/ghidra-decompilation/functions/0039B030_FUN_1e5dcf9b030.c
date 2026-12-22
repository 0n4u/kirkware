/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcf9b030
 * RVA: 0x39B030
 * Ghidra symbol: FUN_1e5dcf9b030
 * Signature: undefined FUN_1e5dcf9b030(void)
 */

void FUN_1e5dcf9b030(undefined8 param_1,longlong param_2)

{
  FUN_1e5dcf7cd10(param_1,*(undefined8 *)(param_2 + 0x30));
  *(undefined8 *)(param_2 + 0x30) = 0;
  *(undefined4 *)(param_2 + 0x38) = 0;
  FUN_1e5dcf7cd10(param_1,*(undefined8 *)(param_2 + 0x20));
  *(undefined8 *)(param_2 + 0x20) = 0;
  *(undefined4 *)(param_2 + 0x28) = 0;
  FUN_1e5dcf7cd10(param_1,param_2);
  return;
}

