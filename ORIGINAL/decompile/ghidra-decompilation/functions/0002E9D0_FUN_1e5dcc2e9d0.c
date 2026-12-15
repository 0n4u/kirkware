/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcc2e9d0
 * RVA: 0x2E9D0
 * Ghidra symbol: FUN_1e5dcc2e9d0
 * Signature: undefined FUN_1e5dcc2e9d0(void)
 */

undefined4 * FUN_1e5dcc2e9d0(undefined4 *param_1,undefined4 param_2)

{
  *param_1 = param_2;
  *(undefined ***)(param_1 + 2) = &PTR_PTR_1e5dd2faa40;
  return param_1;
}

