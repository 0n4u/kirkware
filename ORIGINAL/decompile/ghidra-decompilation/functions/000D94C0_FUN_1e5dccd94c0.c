/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dccd94c0
 * RVA: 0xD94C0
 * Ghidra symbol: FUN_1e5dccd94c0
 * Signature: undefined FUN_1e5dccd94c0(void)
 */

undefined8 * FUN_1e5dccd94c0(undefined8 *param_1,uint param_2)

{
  _eh_vector_destructor_iterator_(param_1 + 10,8,0xc1,FUN_1e5dcd04220);
  DeleteCriticalSection((LPCRITICAL_SECTION)(param_1 + 5));
  *param_1 = &PTR_FUN_1e5dd266fe0;
  if ((param_2 & 1) != 0) {
    thunk_FUN_1e5dcd2e250(param_1,0x668);
  }
  return param_1;
}

