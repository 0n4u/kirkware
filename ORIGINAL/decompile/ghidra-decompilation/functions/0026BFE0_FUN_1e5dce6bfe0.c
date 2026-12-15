/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dce6bfe0
 * RVA: 0x26BFE0
 * Ghidra symbol: FUN_1e5dce6bfe0
 * Signature: undefined FUN_1e5dce6bfe0(void)
 */

void FUN_1e5dce6bfe0(longlong param_1)

{
  longlong lVar1;
  
  lVar1 = *(longlong *)(param_1 + 0x10);
  if (lVar1 != 0) {
    FUN_1e5dce6aa70(lVar1);
    thunk_FUN_1e5dcd2e250(lVar1,0x198);
    return;
  }
  return;
}

