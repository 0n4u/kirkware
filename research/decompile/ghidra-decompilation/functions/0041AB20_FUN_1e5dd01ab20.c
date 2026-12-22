/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd01ab20
 * RVA: 0x41AB20
 * Ghidra symbol: FUN_1e5dd01ab20
 * Signature: undefined FUN_1e5dd01ab20(void)
 */

void FUN_1e5dd01ab20(longlong param_1,undefined8 param_2,undefined8 param_3)

{
  longlong lVar1;
  undefined8 uVar2;
  
  lVar1 = *(longlong *)(param_1 + 0x18);
  uVar2 = FUN_1e5dcc0eaa0(param_3);
  FUN_1e5dd03e590(param_1,lVar1 + 0x698,&DAT_1e5dd24786c,uVar2);
  return;
}

