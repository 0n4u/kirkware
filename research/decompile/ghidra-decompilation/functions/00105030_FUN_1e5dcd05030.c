/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcd05030
 * RVA: 0x105030
 * Ghidra symbol: FUN_1e5dcd05030
 * Signature: undefined FUN_1e5dcd05030(void)
 */

undefined8 FUN_1e5dcd05030(undefined8 param_1,ulonglong param_2)

{
  FUN_1e5dccf42b0();
  if ((param_2 & 1) != 0) {
    thunk_FUN_1e5dcd2e250(param_1,0x80);
  }
  return param_1;
}

