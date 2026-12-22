/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcef08c0
 * RVA: 0x2F08C0
 * Ghidra symbol: FUN_1e5dcef08c0
 * Signature: undefined FUN_1e5dcef08c0(void)
 */

void FUN_1e5dcef08c0(longlong *param_1)

{
  longlong lVar1;
  longlong lVar2;
  
  lVar1 = param_1[1];
  for (lVar2 = *param_1; lVar2 != lVar1; lVar2 = lVar2 + 0x40) {
    FUN_1e5dcc0eac0(lVar2 + 0x20);
    FUN_1e5dcc10ce0(lVar2);
  }
  return;
}

