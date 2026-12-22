/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcd13300
 * RVA: 0x113300
 * Ghidra symbol: FUN_1e5dcd13300
 * Signature: undefined FUN_1e5dcd13300(void)
 */

undefined8 * FUN_1e5dcd13300(undefined8 *param_1,ulonglong param_2)

{
  *param_1 = &PTR_FUN_1e5dd2677a8;
  if ((param_2 & 1) != 0) {
    thunk_FUN_1e5dcd2e250(param_1,0x158);
  }
  return param_1;
}

