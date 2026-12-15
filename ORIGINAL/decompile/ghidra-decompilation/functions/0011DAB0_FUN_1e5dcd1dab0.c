/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcd1dab0
 * RVA: 0x11DAB0
 * Ghidra symbol: FUN_1e5dcd1dab0
 * Signature: undefined FUN_1e5dcd1dab0(void)
 */

void FUN_1e5dcd1dab0(longlong param_1,longlong param_2)

{
  longlong *plVar1;
  int *piVar2;
  int iVar3;
  longlong *plVar4;
  longlong lVar5;
  undefined1 local_res8 [8];
  undefined8 local_38;
  longlong *local_30;
  undefined1 *local_28;
  longlong local_20;
  longlong local_18;
  
  plVar4 = *(longlong **)(param_2 + 0x20);
  local_28 = local_res8;
  local_38 = *(undefined8 *)(param_2 + 0x18);
  *(undefined8 *)(param_2 + 0x18) = 0;
  *(undefined8 *)(param_2 + 0x20) = 0;
  local_30 = plVar4;
  local_20 = param_2;
  local_18 = param_2;
  FUN_1e5dcd1d9d0(&local_28);
  if (param_1 != 0) {
    FUN_1e5dcd06950(&local_38);
  }
  if (plVar4 != (longlong *)0x0) {
    LOCK();
    plVar1 = plVar4 + 1;
    lVar5 = *plVar1;
    *(int *)plVar1 = (int)*plVar1 + -1;
    UNLOCK();
    if ((int)lVar5 == 1) {
      (**(code **)*plVar4)(plVar4);
      LOCK();
      piVar2 = (int *)((longlong)plVar4 + 0xc);
      iVar3 = *piVar2;
      *piVar2 = *piVar2 + -1;
      UNLOCK();
      if (iVar3 == 1) {
        (**(code **)(*plVar4 + 8))(plVar4);
      }
    }
  }
  FUN_1e5dcd1d9d0(&local_28);
  return;
}

