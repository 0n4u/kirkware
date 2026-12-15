/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcefac10
 * RVA: 0x2FAC10
 * Ghidra symbol: FUN_1e5dcefac10
 * Signature: undefined FUN_1e5dcefac10(void)
 */

undefined8 * FUN_1e5dcefac10(undefined8 *param_1,ulonglong param_2)

{
  *param_1 = &PTR_FUN_1e5dd27fb88;
  if ((param_2 & 1) != 0) {
    thunk_FUN_1e5dcd2e250(param_1,0x88);
  }
  return param_1;
}

