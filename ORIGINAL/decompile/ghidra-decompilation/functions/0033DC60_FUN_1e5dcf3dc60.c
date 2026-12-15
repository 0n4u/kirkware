/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcf3dc60
 * RVA: 0x33DC60
 * Ghidra symbol: FUN_1e5dcf3dc60
 * Signature: undefined FUN_1e5dcf3dc60(void)
 */

undefined8 * FUN_1e5dcf3dc60(undefined8 *param_1,ulonglong param_2)

{
  *param_1 = &PTR_FUN_1e5dd282a08;
  if ((param_2 & 1) != 0) {
    thunk_FUN_1e5dcd2e250(param_1,0x18);
  }
  return param_1;
}

