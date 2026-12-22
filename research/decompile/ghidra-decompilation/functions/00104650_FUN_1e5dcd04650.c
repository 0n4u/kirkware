/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcd04650
 * RVA: 0x104650
 * Ghidra symbol: FUN_1e5dcd04650
 * Signature: undefined FUN_1e5dcd04650(void)
 */

void FUN_1e5dcd04650(longlong *param_1,longlong param_2)

{
  longlong lVar1;
  
  lVar1 = *param_1;
  if (lVar1 != 0) {
    CloseHandle(*(HANDLE *)(lVar1 + 8));
    thunk_FUN_1e5dcd2e250(lVar1,0x18);
    *param_1 = param_2;
    return;
  }
  *param_1 = param_2;
  return;
}

