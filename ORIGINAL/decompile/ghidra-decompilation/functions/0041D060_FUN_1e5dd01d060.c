/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd01d060
 * RVA: 0x41D060
 * Ghidra symbol: FUN_1e5dd01d060
 * Signature: undefined FUN_1e5dd01d060(void)
 */

void FUN_1e5dd01d060(longlong param_1,undefined8 param_2,undefined8 param_3)

{
  longlong lVar1;
  longlong lVar2;
  
  lVar1 = *(longlong *)(param_1 + 0x18);
  lVar2 = FUN_1e5dcc0eaa0(param_3);
  lVar1 = lVar1 + 0x698;
  if (lVar2 != 0) {
    FUN_1e5dd03e590(param_1,lVar1,"AUTH %s %s",param_2,lVar2);
    return;
  }
  FUN_1e5dd03e590(param_1,lVar1,"AUTH %s",param_2);
  return;
}

