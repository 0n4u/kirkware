/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcfa0ea0
 * RVA: 0x3A0EA0
 * Ghidra symbol: FUN_1e5dcfa0ea0
 * Signature: undefined FUN_1e5dcfa0ea0(void)
 */

void FUN_1e5dcfa0ea0(longlong param_1,undefined8 *param_2,undefined4 param_3)

{
  longlong *plVar1;
  undefined8 local_18;
  undefined4 local_10;
  
  plVar1 = *(longlong **)(*(longlong *)(param_1 + 0xd0) + 0x50);
  if (plVar1 != (longlong *)0x0) {
    local_18 = *param_2;
    local_10 = param_3;
    (**(code **)(*plVar1 + 8))(plVar1[1],&local_18);
    return;
  }
  if (*(longlong *)(*(longlong *)(param_1 + 1000) + 0x518) == 0) {
    FUN_1e5dcf7aa80(*(undefined8 *)(*(longlong *)(param_1 + 1000) + 0x4f0));
    return;
  }
  return;
}

