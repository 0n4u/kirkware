/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcd05070
 * RVA: 0x105070
 * Ghidra symbol: FUN_1e5dcd05070
 * Signature: undefined FUN_1e5dcd05070(void)
 */

undefined8 * FUN_1e5dcd05070(undefined8 *param_1,ulonglong param_2)

{
  *param_1 = &PTR_FUN_1e5dd267370;
  if ((*(char *)((longlong)param_1 + 0xc1) != '\0') && (*(int *)((longlong)param_1 + 0xbc) == 0)) {
    FUN_1e5dd0a0624(param_1 + 4);
  }
  FUN_1e5dd0a2538(param_1 + 2);
  if ((param_2 & 1) != 0) {
    thunk_FUN_1e5dcd2e250(param_1,0xd0);
  }
  return param_1;
}

