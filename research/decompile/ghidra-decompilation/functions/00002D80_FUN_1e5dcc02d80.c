/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcc02d80
 * RVA: 0x2D80
 * Ghidra symbol: FUN_1e5dcc02d80
 * Signature: undefined FUN_1e5dcc02d80(void)
 */

void FUN_1e5dcc02d80(void)

{
  undefined1 *puVar1;
  longlong lVar2;
  undefined1 *puVar3;
  undefined8 local_20;
  
  puVar1 = (undefined1 *)FUN_1e5dd09bee4(0x2a8);
  if (puVar1 == (undefined1 *)0x0) {
    local_20 = 0;
  }
  else {
    puVar3 = puVar1;
    for (lVar2 = 0x2a8; lVar2 != 0; lVar2 = lVar2 + -1) {
      *puVar3 = 0;
      puVar3 = puVar3 + 1;
    }
    local_20 = FUN_1e5dcca20f0(puVar1);
  }
  DAT_1e5dd769650 = local_20;
  return;
}

