/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcf1c710
 * RVA: 0x31C710
 * Ghidra symbol: FUN_1e5dcf1c710
 * Signature: undefined FUN_1e5dcf1c710(void)
 */

undefined8 * FUN_1e5dcf1c710(undefined8 *param_1,ulonglong param_2)

{
  *param_1 = &PTR_FUN_1e5dd282a60;
  if ((param_2 & 1) != 0) {
    thunk_FUN_1e5dcd2e250(param_1,8);
  }
  return param_1;
}

