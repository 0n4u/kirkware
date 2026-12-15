/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcc36400
 * RVA: 0x36400
 * Ghidra symbol: FUN_1e5dcc36400
 * Signature: undefined FUN_1e5dcc36400(void)
 */

void FUN_1e5dcc36400(void)

{
  longlong lVar1;
  longlong lVar2;
  
  lVar1 = DAT_1e5dd3d5f20;
  lVar2 = DAT_1e5dd3d5f18;
  if (DAT_1e5dd3d5f18 != DAT_1e5dd3d5f20) {
    do {
      FUN_1e5dcc10ce0(lVar2);
      lVar2 = lVar2 + 0x30;
    } while (lVar2 != lVar1);
    DAT_1e5dd3d5f20 = DAT_1e5dd3d5f18;
  }
  return;
}

