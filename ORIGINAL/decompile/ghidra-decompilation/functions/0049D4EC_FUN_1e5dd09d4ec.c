/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd09d4ec
 * RVA: 0x49D4EC
 * Ghidra symbol: FUN_1e5dd09d4ec
 * Signature: undefined FUN_1e5dd09d4ec(void)
 */

undefined8 * FUN_1e5dd09d4ec(undefined8 *param_1,ulonglong param_2)

{
  *param_1 = &PTR_FUN_1e5dd190d98;
  FUN_1e5dd0bd9b0(param_1 + 1);
  if ((param_2 & 1) != 0) {
    thunk_FUN_1e5dcd2e250(param_1,0x20);
  }
  return param_1;
}

