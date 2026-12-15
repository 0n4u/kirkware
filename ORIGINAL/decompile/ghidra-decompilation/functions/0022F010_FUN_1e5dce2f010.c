/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dce2f010
 * RVA: 0x22F010
 * Ghidra symbol: FUN_1e5dce2f010
 * Signature: undefined FUN_1e5dce2f010(void)
 */

undefined8 * FUN_1e5dce2f010(undefined8 *param_1,ulonglong param_2)

{
  *param_1 = &PTR_FUN_1e5dd271468;
  if ((param_2 & 1) != 0) {
    thunk_FUN_1e5dcd2e250(param_1,0x10);
  }
  return param_1;
}

