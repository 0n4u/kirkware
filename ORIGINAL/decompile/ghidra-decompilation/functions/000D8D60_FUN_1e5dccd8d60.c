/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dccd8d60
 * RVA: 0xD8D60
 * Ghidra symbol: FUN_1e5dccd8d60
 * Signature: undefined FUN_1e5dccd8d60(void)
 */

undefined8 * FUN_1e5dccd8d60(undefined8 *param_1,ulonglong param_2)

{
  DeleteCriticalSection((LPCRITICAL_SECTION)(param_1 + 7));
  *param_1 = &PTR_FUN_1e5dd266fe0;
  if ((param_2 & 1) != 0) {
    thunk_FUN_1e5dcd2e250(param_1,0x68);
  }
  return param_1;
}

