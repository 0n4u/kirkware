/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcc0f340
 * RVA: 0xF340
 * Ghidra symbol: FUN_1e5dcc0f340
 * Signature: undefined FUN_1e5dcc0f340(void)
 */

longlong FUN_1e5dcc0f340(undefined8 param_1,undefined8 param_2)

{
  longlong *plVar1;
  undefined1 local_18 [24];
  
  plVar1 = (longlong *)FUN_1e5dcc10600(param_1,local_18,param_2);
  return *plVar1 + 0x30;
}

