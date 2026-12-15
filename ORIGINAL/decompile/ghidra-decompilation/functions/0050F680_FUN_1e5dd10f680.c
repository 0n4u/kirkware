/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd10f680
 * RVA: 0x50F680
 * Ghidra symbol: FUN_1e5dd10f680
 * Signature: undefined FUN_1e5dd10f680(void)
 */

int FUN_1e5dd10f680(longlong param_1,longlong param_2,byte param_3)

{
  int iVar1;
  int iVar2;
  undefined1 local_18 [16];
  
  FUN_1e5dd108220(local_18);
  param_2 = param_2 + 0x10;
  iVar1 = FUN_1e5dd105390(param_2,0);
  iVar2 = FUN_1e5dd10b510(local_18,param_1 + 8,param_2);
  if (iVar2 == 0) {
    iVar2 = FUN_1e5dd10ad30(param_2,local_18,iVar1 != 0 & param_3);
  }
  FUN_1e5dd107710(local_18);
  return iVar2;
}

