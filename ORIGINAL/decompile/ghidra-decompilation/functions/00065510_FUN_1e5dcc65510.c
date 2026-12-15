/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcc65510
 * RVA: 0x65510
 * Ghidra symbol: FUN_1e5dcc65510
 * Signature: undefined FUN_1e5dcc65510(void)
 */

void FUN_1e5dcc65510(longlong param_1)

{
  int iVar1;
  longlong lVar2;
  undefined1 local_68 [32];
  undefined1 local_48 [64];
  
  lVar2 = param_1 + 8;
  if (param_1 == 0) {
    lVar2 = 0;
  }
  iVar1 = FUN_1e5dcf49ff0(lVar2);
  *(int *)(param_1 + 100) = iVar1;
  if ((iVar1 != 0) && (iVar1 != 1)) {
    FUN_1e5dcc0ca20(local_68,*(undefined8 *)(param_1 + 0x28));
    FUN_1e5dcc64e90(local_48,local_68,iVar1);
                    /* WARNING: Subroutine does not return */
    FUN_1e5dd0be040(local_48,&DAT_1e5dd2f1c20);
  }
  return;
}

