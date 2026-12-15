/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcd0de80
 * RVA: 0x10DE80
 * Ghidra symbol: FUN_1e5dcd0de80
 * Signature: undefined FUN_1e5dcd0de80(void)
 */

void FUN_1e5dcd0de80(longlong *param_1,longlong *param_2)

{
  longlong *plVar1;
  longlong *plVar2;
  longlong lVar3;
  longlong local_58 [7];
  longlong *local_20;
  
  plVar1 = param_1 + 7;
  plVar2 = (longlong *)*plVar1;
  if ((plVar2 != param_1) && ((longlong *)param_2[7] != param_2)) {
    *plVar1 = param_2[7];
    param_2[7] = (longlong)plVar2;
    return;
  }
  local_20 = (longlong *)0x0;
  if (plVar2 != (longlong *)0x0) {
    if (plVar2 == param_1) {
      local_20 = (longlong *)(**(code **)(*plVar2 + 8))(plVar2,local_58);
      plVar2 = (longlong *)*plVar1;
      if (plVar2 != (longlong *)0x0) {
        (**(code **)(*plVar2 + 0x20))(plVar2,plVar2 != param_1);
        *plVar1 = 0;
      }
    }
    else {
      *plVar1 = 0;
      local_20 = plVar2;
    }
  }
  plVar1 = param_2 + 7;
  plVar2 = (longlong *)*plVar1;
  if (plVar2 != (longlong *)0x0) {
    if (plVar2 == param_2) {
      lVar3 = (**(code **)(*plVar2 + 8))(plVar2,param_1);
      param_1[7] = lVar3;
      plVar2 = (longlong *)param_2[7];
      if (plVar2 != (longlong *)0x0) {
        (**(code **)(*plVar2 + 0x20))(plVar2,plVar2 != param_2);
        *plVar1 = 0;
      }
    }
    else {
      param_1[7] = (longlong)plVar2;
      param_2[7] = 0;
    }
  }
  if (local_20 != (longlong *)0x0) {
    if (local_20 == local_58) {
      lVar3 = (**(code **)(*local_20 + 8))(local_20,param_2);
      *plVar1 = lVar3;
      if (local_20 != (longlong *)0x0) {
        (**(code **)(*local_20 + 0x20))(local_20,local_20 != local_58);
      }
    }
    else {
      *plVar1 = (longlong)local_20;
    }
  }
  return;
}

