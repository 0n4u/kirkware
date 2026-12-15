/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dccdf910
 * RVA: 0xDF910
 * Ghidra symbol: FUN_1e5dccdf910
 * Signature: undefined FUN_1e5dccdf910(void)
 */

undefined8 * FUN_1e5dccdf910(undefined8 *param_1,ulonglong param_2)

{
  FUN_1e5dcc10ce0(param_1 + 8);
  *param_1 = &PTR_FUN_1e5dd267480;
  FUN_1e5dcd08740(param_1 + 1);
  if ((param_2 & 1) != 0) {
    thunk_FUN_1e5dcd2e250(param_1,0x60);
  }
  return param_1;
}

