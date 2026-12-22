/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd0b8210
 * RVA: 0x4B8210
 * Ghidra symbol: FUN_1e5dd0b8210
 * Signature: undefined FUN_1e5dd0b8210(void)
 */

undefined8 * FUN_1e5dd0b8210(undefined8 *param_1,ulonglong param_2)

{
  *param_1 = &PTR_FUN_1e5dd1f3d80;
  if ((param_2 & 1) != 0) {
    thunk_FUN_1e5dcd2e250(param_1,0x128);
  }
  return param_1;
}

