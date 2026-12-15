/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dce3b420
 * RVA: 0x23B420
 * Ghidra symbol: FUN_1e5dce3b420
 * Signature: undefined FUN_1e5dce3b420(void)
 */

undefined8 * FUN_1e5dce3b420(undefined8 *param_1,ulonglong param_2)

{
  *param_1 = &PTR_FUN_1e5dd271040;
  if ((param_2 & 1) != 0) {
    thunk_FUN_1e5dcd2e250(param_1,0x60);
  }
  return param_1;
}

