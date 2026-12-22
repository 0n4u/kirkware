/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcd1d8d0
 * RVA: 0x11D8D0
 * Ghidra symbol: FUN_1e5dcd1d8d0
 * Signature: undefined FUN_1e5dcd1d8d0(void)
 */

void FUN_1e5dcd1d8d0(longlong param_1,longlong param_2)

{
  longlong *plVar1;
  int *piVar2;
  int iVar3;
  longlong lVar4;
  longlong *plVar5;
  undefined1 local_res8 [8];
  undefined1 *local_a8;
  longlong local_a0;
  longlong local_98;
  undefined8 local_88;
  undefined1 local_80 [96];
  undefined8 local_20;
  longlong *local_18;
  undefined1 local_10;
  
  local_a8 = local_res8;
  local_88 = *(undefined8 *)(param_2 + 0x18);
  local_a0 = param_2;
  local_98 = param_2;
  FUN_1e5dccdfb60(local_80,param_2 + 0x20);
  local_20 = *(undefined8 *)(param_2 + 0x80);
  local_18 = *(longlong **)(param_2 + 0x88);
  *(undefined8 *)(param_2 + 0x80) = 0;
  *(undefined8 *)(param_2 + 0x88) = 0;
  local_10 = *(undefined1 *)(param_2 + 0x90);
  FUN_1e5dcd1d830(&local_a8);
  if (param_1 != 0) {
    FUN_1e5dcd06ba0(&local_88);
  }
  plVar5 = local_18;
  if (local_18 != (longlong *)0x0) {
    LOCK();
    plVar1 = local_18 + 1;
    lVar4 = *plVar1;
    *(int *)plVar1 = (int)*plVar1 + -1;
    UNLOCK();
    if ((int)lVar4 == 1) {
      (**(code **)*local_18)(local_18);
      LOCK();
      piVar2 = (int *)((longlong)plVar5 + 0xc);
      iVar3 = *piVar2;
      *piVar2 = *piVar2 + -1;
      UNLOCK();
      if (iVar3 == 1) {
        (**(code **)(*plVar5 + 8))(plVar5);
      }
    }
  }
  FUN_1e5dccdfd10(local_80);
  FUN_1e5dcd1d830(&local_a8);
  return;
}

