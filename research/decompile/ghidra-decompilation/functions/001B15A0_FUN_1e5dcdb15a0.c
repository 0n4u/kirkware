/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcdb15a0
 * RVA: 0x1B15A0
 * Ghidra symbol: FUN_1e5dcdb15a0
 * Signature: undefined FUN_1e5dcdb15a0(void)
 */

undefined8 * FUN_1e5dcdb15a0(undefined8 *param_1,ulonglong param_2)

{
  *param_1 = &PTR_FUN_1e5dd26dbd0;
  if ((param_2 & 1) != 0) {
    thunk_FUN_1e5dcd2e250(param_1,0x20);
  }
  return param_1;
}

