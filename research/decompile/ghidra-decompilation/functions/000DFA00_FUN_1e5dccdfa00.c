/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dccdfa00
 * RVA: 0xDFA00
 * Ghidra symbol: FUN_1e5dccdfa00
 * Signature: undefined FUN_1e5dccdfa00(void)
 */

undefined8 * FUN_1e5dccdfa00(undefined8 *param_1,ulonglong param_2)

{
  *param_1 = &PTR_FUN_1e5dd267a40;
  if ((param_2 & 1) != 0) {
    thunk_FUN_1e5dcd2e250(param_1,8);
  }
  return param_1;
}

