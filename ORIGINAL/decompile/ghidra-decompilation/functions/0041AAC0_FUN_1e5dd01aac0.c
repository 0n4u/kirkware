/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd01aac0
 * RVA: 0x41AAC0
 * Ghidra symbol: FUN_1e5dd01aac0
 * Signature: undefined FUN_1e5dd01aac0(void)
 */

void FUN_1e5dd01aac0(undefined8 param_1,undefined8 param_2,undefined8 param_3)

{
  longlong lVar1;
  
  lVar1 = FUN_1e5dcc0eaa0(param_3);
  if (lVar1 != 0) {
    FUN_1e5dd01bfc0(param_1,"AUTHENTICATE %s %s",param_2,lVar1);
    return;
  }
  FUN_1e5dd01bfc0(param_1,"AUTHENTICATE %s",param_2);
  return;
}

