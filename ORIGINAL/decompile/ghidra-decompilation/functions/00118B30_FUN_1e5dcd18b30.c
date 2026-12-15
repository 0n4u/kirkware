/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcd18b30
 * RVA: 0x118B30
 * Ghidra symbol: FUN_1e5dcd18b30
 * Signature: undefined FUN_1e5dcd18b30(void)
 */

undefined8 * FUN_1e5dcd18b30(undefined8 *param_1,ulonglong param_2)

{
  *param_1 = &PTR_FUN_1e5dd267880;
  if ((param_2 & 1) != 0) {
    thunk_FUN_1e5dcd2e250(param_1,0x100);
  }
  return param_1;
}

