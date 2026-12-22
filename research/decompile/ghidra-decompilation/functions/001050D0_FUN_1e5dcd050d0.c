/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcd050d0
 * RVA: 0x1050D0
 * Ghidra symbol: FUN_1e5dcd050d0
 * Signature: undefined FUN_1e5dcd050d0(void)
 */

undefined8 * FUN_1e5dcd050d0(undefined8 *param_1,ulonglong param_2)

{
  FUN_1e5dcc10ce0(param_1 + 1);
  *param_1 = &PTR_FUN_1e5dd267a40;
  if ((param_2 & 1) != 0) {
    thunk_FUN_1e5dcd2e250(param_1,0x28);
  }
  return param_1;
}

