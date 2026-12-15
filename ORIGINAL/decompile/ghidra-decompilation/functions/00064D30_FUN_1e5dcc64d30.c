/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcc64d30
 * RVA: 0x64D30
 * Ghidra symbol: FUN_1e5dcc64d30
 * Signature: undefined FUN_1e5dcc64d30(void)
 */

void FUN_1e5dcc64d30(longlong param_1)

{
  uint uVar1;
  longlong lVar2;
  undefined1 local_48 [64];
  
  lVar2 = param_1 + 8;
  if (param_1 == 0) {
    lVar2 = 0;
  }
  uVar1 = FUN_1e5dd0875a0(lVar2);
  *(uint *)(param_1 + 0x94) = uVar1;
  if ((1 < uVar1) && (uVar1 != 10)) {
    FUN_1e5dcc64820(local_48,uVar1);
                    /* WARNING: Subroutine does not return */
    FUN_1e5dd0be040(local_48,&DAT_1e5dd2f1bc0);
  }
  return;
}

