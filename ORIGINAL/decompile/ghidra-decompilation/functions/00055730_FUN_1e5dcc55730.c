/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcc55730
 * RVA: 0x55730
 * Ghidra symbol: FUN_1e5dcc55730
 * Signature: undefined FUN_1e5dcc55730(void)
 */

undefined4 FUN_1e5dcc55730(undefined8 param_1,int param_2,undefined4 param_3)

{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = (*DAT_1e5dd3ea140)(param_1);
  iVar1 = iVar1 - param_2;
  FUN_1e5dcc55ed0(param_1,FUN_1e5dcc556c0);
  (*DAT_1e5dd3ea3e0)(param_1,iVar1);
  uVar2 = (*DAT_1e5dd3ea4b0)(param_1,param_2,param_3,iVar1);
  (*DAT_1e5dd3ea138)(param_1,iVar1);
  return uVar2;
}

