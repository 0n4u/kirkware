/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dce3d370
 * RVA: 0x23D370
 * Ghidra symbol: FUN_1e5dce3d370
 * Signature: undefined FUN_1e5dce3d370(void)
 */

undefined8 * FUN_1e5dce3d370(undefined8 *param_1,ulonglong param_2)

{
  *param_1 = &PTR_FUN_1e5dd271040;
  if ((param_2 & 1) != 0) {
    thunk_FUN_1e5dcd2e250(param_1,0x28);
  }
  return param_1;
}

