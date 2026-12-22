/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dce2f040
 * RVA: 0x22F040
 * Ghidra symbol: FUN_1e5dce2f040
 * Signature: undefined FUN_1e5dce2f040(void)
 */

undefined8 * FUN_1e5dce2f040(undefined8 *param_1,ulonglong param_2)

{
  *param_1 = &PTR_FUN_1e5dd271040;
  if ((param_2 & 1) != 0) {
    thunk_FUN_1e5dcd2e250(param_1,0x10);
  }
  return param_1;
}

