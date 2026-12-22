/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcc65590
 * RVA: 0x65590
 * Ghidra symbol: FUN_1e5dcc65590
 * Signature: undefined FUN_1e5dcc65590(void)
 */

void FUN_1e5dcc65590(longlong param_1)

{
  uint uVar1;
  longlong lVar2;
  undefined1 local_68 [32];
  undefined1 local_48 [64];
  
  lVar2 = param_1 + 8;
  if (param_1 == 0) {
    lVar2 = 0;
  }
  uVar1 = FUN_1e5dcf4bee0(lVar2);
  *(uint *)(param_1 + 100) = uVar1;
  if ((1 < uVar1) && (uVar1 != 0xfffffffb)) {
    FUN_1e5dcc0ca20(local_68,*(undefined8 *)(param_1 + 0x28));
    FUN_1e5dcc64e90(local_48,local_68,uVar1);
                    /* WARNING: Subroutine does not return */
    FUN_1e5dd0be040(local_48,&DAT_1e5dd2f1c20);
  }
  return;
}

