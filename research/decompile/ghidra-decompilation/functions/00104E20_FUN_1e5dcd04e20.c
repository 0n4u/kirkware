/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcd04e20
 * RVA: 0x104E20
 * Ghidra symbol: FUN_1e5dcd04e20
 * Signature: undefined FUN_1e5dcd04e20(void)
 */

undefined8 FUN_1e5dcd04e20(undefined8 param_1,ulonglong param_2)

{
  FUN_1e5dcd01980();
  if ((param_2 & 1) != 0) {
    thunk_FUN_1e5dcd2e250(param_1,0x80);
  }
  return param_1;
}

