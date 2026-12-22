/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd0de8d4
 * RVA: 0x4DE8D4
 * Ghidra symbol: FUN_1e5dd0de8d4
 * Signature: undefined FUN_1e5dd0de8d4(void)
 */

void FUN_1e5dd0de8d4(void)

{
  undefined1 *puVar1;
  longlong lVar2;
  
  if (DAT_1e5dd2f9280 == 0xffffffff) {
    puVar1 = (undefined1 *)0x0;
  }
  else {
    puVar1 = FlsGetValue(DAT_1e5dd2f9280);
  }
  if (puVar1 != &DAT_ffffffffffffffff) {
    if (puVar1 == (undefined1 *)0x0) {
      lVar2 = FUN_1e5dd0de748();
      if (lVar2 == 0) goto LAB_1e5dd0de910;
    }
    return;
  }
LAB_1e5dd0de910:
                    /* WARNING: Subroutine does not return */
  abort();
}

