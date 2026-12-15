/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd136d60
 * RVA: 0x536D60
 * Ghidra symbol: FUN_1e5dd136d60
 * Signature: undefined FUN_1e5dd136d60(void)
 */

void FUN_1e5dd136d60(longlong param_1,undefined1 param_2,undefined8 param_3)

{
  undefined1 local_res10;
  undefined1 local_res11;
  undefined1 local_res12;
  undefined1 local_res13;
  
  local_res11 = (undefined1)((ulonglong)param_3 >> 0x10);
  local_res12 = (undefined1)((ulonglong)param_3 >> 8);
  local_res13 = (undefined1)param_3;
  local_res10 = param_2;
  (**(code **)(*(longlong *)(param_1 + 0x70) + 0x18))(param_1,&local_res10,4);
  return;
}

