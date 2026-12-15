/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcf23d50
 * RVA: 0x323D50
 * Ghidra symbol: FUN_1e5dcf23d50
 * Signature: undefined FUN_1e5dcf23d50(void)
 */

void FUN_1e5dcf23d50(void)

{
  int iVar1;
  undefined1 local_28 [40];
  
  iVar1 = FUN_1e5dcf003f0();
  if (iVar1 == 0) {
    return;
  }
  FUN_1e5dcc17090(local_28,"Failed to create hook");
                    /* WARNING: Subroutine does not return */
  FUN_1e5dd0be040(local_28,&DAT_1e5dd2f2438);
}

