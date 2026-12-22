/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcd1f5f0
 * RVA: 0x11F5F0
 * Ghidra symbol: FUN_1e5dcd1f5f0
 * Signature: undefined FUN_1e5dcd1f5f0(void)
 */

undefined8 * FUN_1e5dcd1f5f0(undefined8 *param_1,ulonglong param_2)

{
  DeleteCriticalSection((LPCRITICAL_SECTION)(param_1 + 10));
  *param_1 = &PTR_FUN_1e5dd266fe0;
  if ((param_2 & 1) != 0) {
    thunk_FUN_1e5dcd2e250(param_1,0x80);
  }
  return param_1;
}

