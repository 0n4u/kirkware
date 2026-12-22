/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcf5c950
 * RVA: 0x35C950
 * Ghidra symbol: FUN_1e5dcf5c950
 * Signature: undefined FUN_1e5dcf5c950(void)
 */

void FUN_1e5dcf5c950(longlong param_1,longlong param_2)

{
  longlong lVar1;
  
  lVar1 = *(longlong *)(param_1 + 0x10);
  if (lVar1 != *(longlong *)(param_1 + 0x18)) {
    FUN_1e5dcc0f400(lVar1);
    FUN_1e5dcc0f400(lVar1 + 0x20,param_2 + 0x20);
    *(longlong *)(param_1 + 0x10) = *(longlong *)(param_1 + 0x10) + 0x40;
    return;
  }
  FUN_1e5dcf5c560(param_1 + 8,lVar1,param_2);
  return;
}

