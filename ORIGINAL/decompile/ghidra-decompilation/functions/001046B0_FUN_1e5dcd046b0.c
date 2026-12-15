/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcd046b0
 * RVA: 0x1046B0
 * Ghidra symbol: FUN_1e5dcd046b0
 * Signature: undefined FUN_1e5dcd046b0(void)
 */

void FUN_1e5dcd046b0(longlong *param_1)

{
  longlong lVar1;
  
  lVar1 = *param_1;
  if (lVar1 != 0) {
    CloseHandle(*(HANDLE *)(lVar1 + 8));
    thunk_FUN_1e5dcd2e250(lVar1,0x18);
    return;
  }
  return;
}

