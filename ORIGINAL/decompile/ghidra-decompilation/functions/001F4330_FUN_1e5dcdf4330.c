/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcdf4330
 * RVA: 0x1F4330
 * Ghidra symbol: FUN_1e5dcdf4330
 * Signature: undefined FUN_1e5dcdf4330(void)
 */

void FUN_1e5dcdf4330(longlong *param_1)

{
  longlong lVar1;
  longlong lVar2;
  
  lVar1 = param_1[1];
  for (lVar2 = *param_1; lVar2 != lVar1; lVar2 = lVar2 + 0x50) {
    FUN_1e5dcc0e9c0(lVar2 + 0x28);
    FUN_1e5dcc0ec70(lVar2 + 0x18);
  }
  return;
}

