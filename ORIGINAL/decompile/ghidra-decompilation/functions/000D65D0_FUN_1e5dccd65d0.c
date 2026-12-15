/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dccd65d0
 * RVA: 0xD65D0
 * Ghidra symbol: FUN_1e5dccd65d0
 * Signature: undefined FUN_1e5dccd65d0(void)
 */

undefined8 * FUN_1e5dccd65d0(undefined8 *param_1,ulonglong param_2)

{
  FUN_1e5dd0a2538(param_1 + 3);
  *param_1 = &PTR_FUN_1e5dd190d98;
  FUN_1e5dd0bd9b0(param_1 + 1);
  if ((param_2 & 1) != 0) {
    thunk_FUN_1e5dcd2e250(param_1,0x28);
  }
  return param_1;
}

