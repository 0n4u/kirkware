/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcc63f30
 * RVA: 0x63F30
 * Ghidra symbol: FUN_1e5dcc63f30
 * Signature: undefined FUN_1e5dcc63f30(void)
 */

undefined4 * FUN_1e5dcc63f30(undefined4 *param_1,undefined4 param_2)

{
  *param_1 = param_2;
  *(undefined ***)(param_1 + 2) = &PTR_PTR_1e5dd2faa58;
  return param_1;
}

