/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcdefeb0
 * RVA: 0x1EFEB0
 * Ghidra symbol: FUN_1e5dcdefeb0
 * Signature: undefined FUN_1e5dcdefeb0(void)
 */

void FUN_1e5dcdefeb0(longlong *param_1)

{
  longlong lVar1;
  longlong lVar2;
  
  lVar1 = param_1[1];
  lVar2 = *param_1;
  if (lVar2 != lVar1) {
    do {
      FUN_1e5dcc10ce0(lVar2 + 8);
      lVar2 = lVar2 + 0x30;
    } while (lVar2 != lVar1);
    param_1[1] = *param_1;
  }
  return;
}

