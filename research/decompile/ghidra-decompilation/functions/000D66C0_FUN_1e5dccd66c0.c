/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dccd66c0
 * RVA: 0xD66C0
 * Ghidra symbol: FUN_1e5dccd66c0
 * Signature: undefined FUN_1e5dccd66c0(void)
 */

undefined8 * FUN_1e5dccd66c0(undefined8 *param_1,ulonglong param_2)

{
  *param_1 = &PTR_FUN_1e5dd267080;
  if ((param_2 & 1) != 0) {
    thunk_FUN_1e5dcd2e250(param_1,0x10);
  }
  return param_1;
}

