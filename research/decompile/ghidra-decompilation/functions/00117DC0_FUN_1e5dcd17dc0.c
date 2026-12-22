/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcd17dc0
 * RVA: 0x117DC0
 * Ghidra symbol: FUN_1e5dcd17dc0
 * Signature: undefined FUN_1e5dcd17dc0(void)
 */

undefined8 * FUN_1e5dcd17dc0(undefined8 *param_1,ulonglong param_2)

{
  FUN_1e5dcc20360(param_1 + 3);
  *param_1 = &PTR_FUN_1e5dd267338;
  if ((param_2 & 1) != 0) {
    thunk_FUN_1e5dcd2e250(param_1,0x30);
  }
  return param_1;
}

