/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcc37900
 * RVA: 0x37900
 * Ghidra symbol: FUN_1e5dcc37900
 * Signature: undefined FUN_1e5dcc37900(void)
 */

undefined8 FUN_1e5dcc37900(undefined8 param_1,ulonglong param_2)

{
  FUN_1e5dcc37780();
  if ((param_2 & 1) != 0) {
    thunk_FUN_1e5dcd2e250(param_1,0x68);
  }
  return param_1;
}

