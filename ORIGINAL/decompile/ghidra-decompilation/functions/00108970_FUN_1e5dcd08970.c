/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcd08970
 * RVA: 0x108970
 * Ghidra symbol: FUN_1e5dcd08970
 * Signature: undefined FUN_1e5dcd08970(void)
 */

undefined8 * FUN_1e5dcd08970(undefined8 *param_1,ulonglong param_2)

{
  *param_1 = &PTR_FUN_1e5dd267b00;
  if ((param_2 & 1) != 0) {
    thunk_FUN_1e5dcd2e250(param_1,0x30);
  }
  return param_1;
}

