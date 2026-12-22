/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dce5a290
 * RVA: 0x25A290
 * Ghidra symbol: FUN_1e5dce5a290
 * Signature: undefined FUN_1e5dce5a290(void)
 */

void FUN_1e5dce5a290(void)

{
  longlong lVar1;
  undefined8 *puVar2;
  longlong lVar3;
  
  lVar1 = DAT_1e5dd769f18;
  DAT_1e5dd769efe = 0;
  lVar3 = DAT_1e5dd769f10;
  if (DAT_1e5dd769f10 != DAT_1e5dd769f18) {
    do {
      FUN_1e5dcc10ce0(lVar3);
      lVar3 = lVar3 + 0x20;
    } while (lVar3 != lVar1);
    DAT_1e5dd769f18 = DAT_1e5dd769f10;
  }
  DAT_1e5dd769f00 = 0;
  DAT_1e5dd769f08 = 0;
  DAT_1e5dd769f38 = 0;
  puVar2 = &DAT_1e5dd769f28;
  if (0xf < DAT_1e5dd769f40) {
    puVar2 = DAT_1e5dd769f28;
  }
  *(undefined1 *)puVar2 = 0;
  lVar1 = DAT_1e5dd769f50;
  lVar3 = DAT_1e5dd769f48;
  if (DAT_1e5dd769f48 != DAT_1e5dd769f50) {
    do {
      FUN_1e5dcc10ce0(lVar3);
      lVar3 = lVar3 + 0x20;
    } while (lVar3 != lVar1);
    DAT_1e5dd769f50 = DAT_1e5dd769f48;
  }
  DAT_1e5dd769f88 = 0;
  return;
}

