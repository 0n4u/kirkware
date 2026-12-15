/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd0b8150
 * RVA: 0x4B8150
 * Ghidra symbol: FUN_1e5dd0b8150
 * Signature: undefined FUN_1e5dd0b8150(void)
 */

undefined8 * FUN_1e5dd0b8150(undefined8 *param_1,ulonglong param_2)

{
  *param_1 = &PTR_FUN_1e5dd1f3d08;
  if ((param_2 & 1) != 0) {
    thunk_FUN_1e5dcd2e250(param_1,8);
  }
  return param_1;
}

