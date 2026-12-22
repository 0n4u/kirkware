/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcd0be70
 * RVA: 0x10BE70
 * Ghidra symbol: FUN_1e5dcd0be70
 * Signature: undefined FUN_1e5dcd0be70(void)
 */

void FUN_1e5dcd0be70(longlong param_1,longlong param_2)

{
  longlong lVar1;
  longlong lVar2;
  
  if (param_1 != param_2) {
    lVar2 = param_1 + 0x40;
    do {
      FUN_1e5dcc10ce0(lVar2 + 0x28);
      FUN_1e5dcc10ce0(lVar2);
      FUN_1e5dcc10ce0(lVar2 + -0x20);
      FUN_1e5dcc10ce0(lVar2 + -0x40);
      lVar1 = lVar2 + 0x58;
      lVar2 = lVar2 + 0x98;
    } while (lVar1 != param_2);
  }
  return;
}

