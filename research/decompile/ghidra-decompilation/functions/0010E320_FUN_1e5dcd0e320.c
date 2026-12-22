/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcd0e320
 * RVA: 0x10E320
 * Ghidra symbol: FUN_1e5dcd0e320
 * Signature: undefined FUN_1e5dcd0e320(void)
 */

undefined8 * FUN_1e5dcd0e320(undefined8 *param_1,ulonglong param_2)

{
  *param_1 = &PTR_FUN_1e5dd267710;
  if ((param_2 & 1) != 0) {
    thunk_FUN_1e5dcd2e250(param_1,1000);
  }
  return param_1;
}

