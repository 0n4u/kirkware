/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcf6b6b0
 * RVA: 0x36B6B0
 * Ghidra symbol: FUN_1e5dcf6b6b0
 * Signature: undefined FUN_1e5dcf6b6b0(void)
 */

undefined8
FUN_1e5dcf6b6b0(undefined8 param_1,undefined8 param_2,undefined1 param_3,longlong param_4)

{
  undefined1 local_res18;
  undefined1 local_res19;
  
  local_res18 = *(char *)(param_4 + 8) == '\x01';
  local_res19 = param_3;
  FUN_1e5dcf6d800(param_1,param_2,param_4,1,1,&local_res18);
  return param_1;
}

