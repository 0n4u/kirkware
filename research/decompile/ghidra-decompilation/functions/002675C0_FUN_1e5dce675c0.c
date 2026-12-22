/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dce675c0
 * RVA: 0x2675C0
 * Ghidra symbol: FUN_1e5dce675c0
 * Signature: undefined FUN_1e5dce675c0(void)
 */

void FUN_1e5dce675c0(longlong param_1)

{
  longlong lVar1;
  
  FUN_1e5dce68810(param_1 + 0xb8);
  if (*(longlong *)(param_1 + 0x90) != 0) {
    **(longlong **)(param_1 + 0x88) = *(longlong *)(param_1 + 0x90);
  }
  lVar1 = *(longlong *)(param_1 + 8);
  if (lVar1 != 0) {
    FUN_1e5dce65d20(lVar1);
    thunk_FUN_1e5dcd2e250(lVar1,0x50);
    return;
  }
  return;
}

