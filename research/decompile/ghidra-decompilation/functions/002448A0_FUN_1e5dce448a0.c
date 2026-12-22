/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dce448a0
 * RVA: 0x2448A0
 * Ghidra symbol: FUN_1e5dce448a0
 * Signature: undefined FUN_1e5dce448a0(void)
 */

void FUN_1e5dce448a0(longlong param_1,longlong param_2)

{
  longlong *plVar1;
  longlong *plVar2;
  longlong *local_res8;
  longlong *local_res10;
  
  plVar2 = (longlong *)0x0;
  local_res10 = (longlong *)0x0;
  plVar1 = *(longlong **)(param_2 + 8);
  if (plVar1 != (longlong *)0x0) {
    plVar2 = (longlong *)(**(code **)(*plVar1 + 0x28))(plVar1,&local_res8);
    plVar2 = (longlong *)*plVar2;
    local_res10 = plVar2;
    if (plVar2 != (longlong *)0x0) {
      (**(code **)(*plVar2 + 0x18))(plVar2);
    }
    if (local_res8 != (longlong *)0x0) {
      (**(code **)(*local_res8 + 0x20))();
    }
  }
  *(undefined8 *)(param_1 + 0x18) = *(undefined8 *)(param_2 + 0x18);
  *(undefined4 *)(param_1 + 0x20) = *(undefined4 *)(param_2 + 0x20);
  *(undefined8 *)(param_1 + 0x10) = *(undefined8 *)(param_2 + 0x10);
  *(undefined4 *)(param_1 + 0x24) = *(undefined4 *)(param_2 + 0x24);
  if (*(longlong **)(param_1 + 8) != (longlong *)0x0) {
    (**(code **)(**(longlong **)(param_1 + 8) + 0x20))();
  }
  *(longlong **)(param_1 + 8) = plVar2;
  if (plVar2 != (longlong *)0x0) {
    (**(code **)(*plVar2 + 0x18))(plVar2);
    (**(code **)(*plVar2 + 0x20))(plVar2);
  }
  return;
}

