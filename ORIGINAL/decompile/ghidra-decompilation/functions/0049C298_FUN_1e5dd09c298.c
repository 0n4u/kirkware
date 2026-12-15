/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd09c298
 * RVA: 0x49C298
 * Ghidra symbol: FUN_1e5dd09c298
 * Signature: undefined FUN_1e5dd09c298(void)
 */

undefined8 * FUN_1e5dd09c298(undefined8 *param_1,ulonglong param_2)

{
  *param_1 = &PTR_FUN_1e5dd1d1e48;
  if ((param_2 & 1) != 0) {
    thunk_FUN_1e5dcd2e250(param_1,0x18);
  }
  return param_1;
}

