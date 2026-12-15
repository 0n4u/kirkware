/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcd08f40
 * RVA: 0x108F40
 * Ghidra symbol: FUN_1e5dcd08f40
 * Signature: undefined FUN_1e5dcd08f40(void)
 */

undefined8 * FUN_1e5dcd08f40(undefined8 *param_1,ulonglong param_2)

{
  *param_1 = &PTR_FUN_1e5dd267120;
  if ((param_2 & 1) != 0) {
    thunk_FUN_1e5dcd2e250(param_1,0x20);
  }
  return param_1;
}

