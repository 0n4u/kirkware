/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcc0f120
 * RVA: 0xF120
 * Ghidra symbol: FUN_1e5dcc0f120
 * Signature: undefined FUN_1e5dcc0f120(void)
 */

longlong FUN_1e5dcc0f120(undefined8 param_1,undefined8 param_2)

{
  longlong *plVar1;
  undefined1 local_18 [24];
  
  plVar1 = (longlong *)FUN_1e5dcc0fc90(param_1,local_18,param_2);
  return *plVar1 + 0x30;
}

