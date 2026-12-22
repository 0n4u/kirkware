/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd136da0
 * RVA: 0x536DA0
 * Ghidra symbol: FUN_1e5dd136da0
 * Signature: undefined FUN_1e5dd136da0(void)
 */

void FUN_1e5dd136da0(longlong param_1,undefined1 param_2,undefined8 param_3,undefined8 param_4)

{
  int iVar1;
  undefined1 local_res10;
  undefined1 local_res11;
  undefined1 local_res12;
  undefined1 local_res13;
  
  local_res11 = (undefined1)((ulonglong)param_4 >> 0x10);
  local_res13 = (undefined1)param_4;
  local_res12 = (undefined1)((ulonglong)param_4 >> 8);
  local_res10 = param_2;
  iVar1 = (**(code **)(*(longlong *)(param_1 + 0x70) + 0x18))(param_1,&local_res10,4);
  if (iVar1 == 0) {
    (**(code **)(*(longlong *)(param_1 + 0x70) + 0x18))(param_1,param_3,param_4);
  }
  return;
}

