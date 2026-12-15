/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcee68e0
 * RVA: 0x2E68E0
 * Ghidra symbol: FUN_1e5dcee68e0
 * Signature: undefined FUN_1e5dcee68e0(void)
 */

void FUN_1e5dcee68e0(longlong param_1,longlong param_2)

{
  longlong lVar1;
  longlong lVar2;
  
  if (param_1 != param_2) {
    lVar2 = param_1 + 0x80;
    do {
      FUN_1e5dcc10ce0(lVar2 + 0x20);
      FUN_1e5dcc10ce0(lVar2);
      FUN_1e5dcc10ce0(lVar2 + -0x20);
      FUN_1e5dcc10ce0(lVar2 + -0x40);
      FUN_1e5dcc10ce0(lVar2 + -0x60);
      FUN_1e5dcc10ce0(lVar2 + -0x80);
      lVar1 = lVar2 + 0x40;
      lVar2 = lVar2 + 0xc0;
    } while (lVar1 != param_2);
  }
  return;
}

