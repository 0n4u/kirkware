/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcd07420
 * RVA: 0x107420
 * Ghidra symbol: FUN_1e5dcd07420
 * Signature: undefined FUN_1e5dcd07420(void)
 */

void FUN_1e5dcd07420(longlong param_1,undefined8 *param_2)

{
  longlong *plVar1;
  int *piVar2;
  int iVar3;
  longlong lVar4;
  longlong *plVar5;
  undefined8 local_68;
  longlong *local_60;
  undefined1 local_58 [80];
  
  local_68 = *param_2;
  local_60 = (longlong *)param_2[1];
  *param_2 = 0;
  param_2[1] = 0;
  FUN_1e5dcd13130(local_58,param_1 + 0x28);
  FUN_1e5dcd13b10(local_58,&local_68);
  FUN_1e5dcd0dd80(local_58);
  plVar5 = local_60;
  if (local_60 != (longlong *)0x0) {
    LOCK();
    plVar1 = local_60 + 1;
    lVar4 = *plVar1;
    *(int *)plVar1 = (int)*plVar1 + -1;
    UNLOCK();
    if ((int)lVar4 == 1) {
      (**(code **)*local_60)(local_60);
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
  return;
}

