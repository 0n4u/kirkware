/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd020ad0
 * RVA: 0x420AD0
 * Ghidra symbol: FUN_1e5dd020ad0
 * Signature: undefined FUN_1e5dd020ad0(void)
 */

void FUN_1e5dd020ad0(longlong param_1,undefined8 param_2)

{
  longlong lVar1;
  
  lVar1 = *(longlong *)(param_1 + 0x18);
  FUN_1e5dd03e790((char)param_1,lVar1 + 0x698,0,0);
  *(bool *)param_2 = *(char *)(lVar1 + 0x7a6) == '\0';
  return;
}

