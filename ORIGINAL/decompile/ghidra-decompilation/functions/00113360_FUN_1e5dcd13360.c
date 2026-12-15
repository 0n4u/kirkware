/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcd13360
 * RVA: 0x113360
 * Ghidra symbol: FUN_1e5dcd13360
 * Signature: undefined FUN_1e5dcd13360(void)
 */

undefined8 * FUN_1e5dcd13360(undefined8 *param_1,ulonglong param_2)

{
  *param_1 = &PTR_FUN_1e5dd267a18;
  if ((param_2 & 1) != 0) {
    thunk_FUN_1e5dcd2e250(param_1,0x208);
  }
  return param_1;
}

