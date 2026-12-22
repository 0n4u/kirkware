/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcee6870
 * RVA: 0x2E6870
 * Ghidra symbol: FUN_1e5dcee6870
 * Signature: undefined FUN_1e5dcee6870(void)
 */

void FUN_1e5dcee6870(longlong param_1,longlong param_2)

{
  longlong lVar1;
  longlong lVar2;
  
  if (param_1 != param_2) {
    lVar2 = param_1 + 0x80;
    do {
      FUN_1e5dcc10ce0(lVar2 + 0x28);
      FUN_1e5dcc10ce0(lVar2);
      FUN_1e5dcc10ce0(lVar2 + -0x20);
      FUN_1e5dcc10ce0(lVar2 + -0x40);
      FUN_1e5dcc10ce0(lVar2 + -0x60);
      FUN_1e5dcc10ce0(lVar2 + -0x80);
      lVar1 = lVar2 + 0x48;
      lVar2 = lVar2 + 200;
    } while (lVar1 != param_2);
  }
  return;
}

