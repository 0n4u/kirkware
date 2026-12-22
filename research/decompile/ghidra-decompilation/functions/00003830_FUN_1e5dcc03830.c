/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcc03830
 * RVA: 0x3830
 * Ghidra symbol: FUN_1e5dcc03830
 * Signature: undefined FUN_1e5dcc03830(void)
 */

void FUN_1e5dcc03830(void)

{
  longlong lVar1;
  undefined1 *puVar2;
  undefined1 *local_30;
  
  local_30 = (undefined1 *)FUN_1e5dd09bee4(0x78);
  if (local_30 == (undefined1 *)0x0) {
    local_30 = (undefined1 *)0x0;
  }
  else {
    puVar2 = local_30;
    for (lVar1 = 0x78; lVar1 != 0; lVar1 = lVar1 + -1) {
      *puVar2 = 0;
      puVar2 = puVar2 + 1;
    }
    FUN_1e5dcc077b0(local_30);
    FUN_1e5dcc12f10(local_30 + 0x50);
  }
  DAT_1e5dd769870 = local_30;
  return;
}

