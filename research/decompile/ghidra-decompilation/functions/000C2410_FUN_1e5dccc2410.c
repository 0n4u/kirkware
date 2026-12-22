/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dccc2410
 * RVA: 0xC2410
 * Ghidra symbol: FUN_1e5dccc2410
 * Signature: undefined FUN_1e5dccc2410(void)
 */

undefined4 FUN_1e5dccc2410(undefined8 param_1)

{
  int iVar1;
  longlong local_1d0;
  undefined1 local_1a8 [424];
  
  iVar1 = (*DAT_1e5dd3ea2a0)(param_1,1);
  (*DAT_1e5dd3ea278)(param_1,2,5);
  FUN_1e5dccbe960(local_1a8,param_1,2);
  if (iVar1 < 1) {
    local_1d0 = 0;
  }
  else {
    local_1d0 = (longlong)(iVar1 + -1);
  }
  FUN_1e5dcda1bd0(local_1d0,local_1a8);
  FUN_1e5dccc1570(local_1a8);
  return 0;
}

