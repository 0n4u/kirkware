/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcd1f570
 * RVA: 0x11F570
 * Ghidra symbol: FUN_1e5dcd1f570
 * Signature: undefined FUN_1e5dcd1f570(void)
 */

undefined8 * FUN_1e5dcd1f570(undefined8 *param_1,ulonglong param_2)

{
  FUN_1e5dcd0dd80(param_1 + 2);
  *param_1 = &PTR_FUN_1e5dd267080;
  if ((param_2 & 1) != 0) {
    thunk_FUN_1e5dcd2e250(param_1,0x58);
  }
  return param_1;
}

