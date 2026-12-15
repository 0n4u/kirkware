/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcc64640
 * RVA: 0x64640
 * Ghidra symbol: FUN_1e5dcc64640
 * Signature: undefined FUN_1e5dcc64640(void)
 */

void FUN_1e5dcc64640(longlong param_1)

{
  int iVar1;
  longlong lVar2;
  undefined1 local_48 [64];
  
  lVar2 = param_1 + 8;
  if (param_1 == 0) {
    lVar2 = 0;
  }
  iVar1 = FUN_1e5dcf51430(lVar2);
  *(int *)(param_1 + 0x5c) = iVar1;
  if ((iVar1 != 0) && (iVar1 != 4)) {
    FUN_1e5dcc640e0(local_48,iVar1);
                    /* WARNING: Subroutine does not return */
    FUN_1e5dd0be040(local_48,&DAT_1e5dd2f1ac8);
  }
  return;
}

