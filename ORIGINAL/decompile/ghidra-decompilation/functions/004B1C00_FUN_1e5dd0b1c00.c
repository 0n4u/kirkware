/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd0b1c00
 * RVA: 0x4B1C00
 * Ghidra symbol: FUN_1e5dd0b1c00
 * Signature: undefined FUN_1e5dd0b1c00(void)
 */

void FUN_1e5dd0b1c00(undefined4 param_1,undefined8 param_2)

{
  undefined4 local_28 [2];
  undefined8 local_20;
  undefined4 local_18;
  undefined4 local_14;
  
  local_28[0] = 0x1000;
  local_14 = 0;
  local_20 = param_2;
  local_18 = param_1;
  RaiseException(0x406d1388,0,3,(ULONG_PTR *)local_28);
  return;
}

