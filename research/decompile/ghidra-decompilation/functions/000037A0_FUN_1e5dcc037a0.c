/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcc037a0
 * RVA: 0x37A0
 * Ghidra symbol: FUN_1e5dcc037a0
 * Signature: undefined FUN_1e5dcc037a0(void)
 */

void FUN_1e5dcc037a0(void)

{
  longlong lVar1;
  undefined1 *puVar2;
  undefined1 *local_20;
  
  local_20 = (undefined1 *)FUN_1e5dd09bee4(0x90);
  if (local_20 == (undefined1 *)0x0) {
    local_20 = (undefined1 *)0x0;
  }
  else {
    puVar2 = local_20;
    for (lVar1 = 0x90; lVar1 != 0; lVar1 = lVar1 + -1) {
      *puVar2 = 0;
      puVar2 = puVar2 + 1;
    }
    FUN_1e5dcc077b0(local_20);
    FUN_1e5dcd49b80(local_20 + 0x50);
  }
  DAT_1e5dd769880 = local_20;
  return;
}

