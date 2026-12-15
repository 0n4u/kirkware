/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dce44870
 * RVA: 0x244870
 * Ghidra symbol: FUN_1e5dce44870
 * Signature: undefined FUN_1e5dce44870(void)
 */

undefined8 * FUN_1e5dce44870(undefined8 *param_1,ulonglong param_2)

{
  *param_1 = &PTR_FUN_1e5dd200588;
  if ((param_2 & 1) != 0) {
    thunk_FUN_1e5dcd2e250(param_1,8);
  }
  return param_1;
}

