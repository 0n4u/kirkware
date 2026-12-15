/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcdf0b30
 * RVA: 0x1F0B30
 * Ghidra symbol: FUN_1e5dcdf0b30
 * Signature: undefined FUN_1e5dcdf0b30(void)
 */

void FUN_1e5dcdf0b30(longlong param_1,longlong param_2)

{
  longlong lVar1;
  longlong lVar2;
  
  if (param_1 != param_2) {
    lVar2 = param_1 + 8;
    do {
      FUN_1e5dcc10ce0(lVar2 + 0x20);
      FUN_1e5dcc10ce0(lVar2);
      lVar1 = lVar2 + 0x48;
      lVar2 = lVar2 + 0x50;
    } while (lVar1 != param_2);
  }
  return;
}

