/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dccd6d40
 * RVA: 0xD6D40
 * Ghidra symbol: FUN_1e5dccd6d40
 * Signature: undefined FUN_1e5dccd6d40(void)
 */

undefined8 * FUN_1e5dccd6d40(undefined8 *param_1,ulonglong param_2)

{
  *param_1 = &PTR_FUN_1e5dd267338;
  if ((param_2 & 1) != 0) {
    thunk_FUN_1e5dcd2e250(param_1,0x10);
  }
  return param_1;
}

