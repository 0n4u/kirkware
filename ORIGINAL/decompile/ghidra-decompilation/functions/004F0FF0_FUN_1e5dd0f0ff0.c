/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd0f0ff0
 * RVA: 0x4F0FF0
 * Ghidra symbol: FUN_1e5dd0f0ff0
 * Signature: undefined FUN_1e5dd0f0ff0(void)
 */

undefined8 * FUN_1e5dd0f0ff0(undefined8 *param_1,ulonglong param_2)

{
  *param_1 = &PTR_FUN_1e5dd2005a8;
  if ((param_2 & 1) != 0) {
    thunk_FUN_1e5dcd2e250(param_1,0x18);
  }
  return param_1;
}

