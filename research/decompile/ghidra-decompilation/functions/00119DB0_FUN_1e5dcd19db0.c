/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcd19db0
 * RVA: 0x119DB0
 * Ghidra symbol: FUN_1e5dcd19db0
 * Signature: undefined FUN_1e5dcd19db0(void)
 */

longlong FUN_1e5dcd19db0(longlong param_1,longlong param_2)

{
  longlong *plVar1;
  int *piVar2;
  int iVar3;
  longlong *plVar4;
  longlong lVar5;
  undefined1 local_68 [56];
  undefined8 local_30;
  undefined8 local_28;
  
  FUN_1e5dcd04700(local_68);
  local_30 = *(undefined8 *)(param_2 + 0x38);
  local_28 = *(undefined8 *)(param_2 + 0x40);
  *(undefined8 *)(param_2 + 0x38) = 0;
  *(undefined8 *)(param_2 + 0x40) = 0;
  FUN_1e5dcd1b530(param_1,local_68);
  *(undefined ***)(param_1 + 0x30) = &PTR_FUN_1e5dd266d40;
  plVar4 = *(longlong **)(param_2 + 0x40);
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
  if (*(longlong *)(param_2 + 0x20) != 0) {
    (*(code *)**(undefined8 **)(param_2 + 0x18))(param_2);
  }
  return param_1;
}

