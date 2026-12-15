/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcd150a0
 * RVA: 0x1150A0
 * Ghidra symbol: FUN_1e5dcd150a0
 * Signature: undefined FUN_1e5dcd150a0(void)
 */

void FUN_1e5dcd150a0(longlong param_1,undefined8 *param_2,undefined8 *param_3)

{
  int *piVar1;
  longlong *plVar2;
  int iVar3;
  longlong *plVar4;
  undefined8 uVar5;
  longlong lVar6;
  
  *param_2 = *param_3;
  *param_3 = 0xffffffffffffffff;
  *(undefined1 *)(param_2 + 1) = *(undefined1 *)(param_3 + 1);
  *(undefined1 *)(param_3 + 1) = 0;
  if (param_3[3] != 0) {
    LOCK();
    piVar1 = (int *)(param_3[3] + 8);
    *piVar1 = *piVar1 + 1;
    UNLOCK();
  }
  plVar4 = (longlong *)param_2[3];
  uVar5 = param_3[3];
  param_2[2] = param_3[2];
  param_2[3] = uVar5;
  if (plVar4 != (longlong *)0x0) {
    LOCK();
    plVar2 = plVar4 + 1;
    lVar6 = *plVar2;
    *(int *)plVar2 = (int)*plVar2 + -1;
    UNLOCK();
    if ((int)lVar6 == 1) {
      (**(code **)*plVar4)(plVar4);
      LOCK();
      piVar1 = (int *)((longlong)plVar4 + 0xc);
      iVar3 = *piVar1;
      *piVar1 = *piVar1 + -1;
      UNLOCK();
      if (iVar3 == 1) {
        (**(code **)(*plVar4 + 8))(plVar4);
      }
    }
  }
  plVar4 = (longlong *)param_3[3];
  param_3[2] = 0;
  param_3[3] = 0;
  if (plVar4 != (longlong *)0x0) {
    LOCK();
    plVar2 = plVar4 + 1;
    lVar6 = *plVar2;
    *(int *)plVar2 = (int)*plVar2 + -1;
    UNLOCK();
    if ((int)lVar6 == 1) {
      (**(code **)*plVar4)(plVar4);
      LOCK();
      piVar1 = (int *)((longlong)plVar4 + 0xc);
      iVar3 = *piVar1;
      *piVar1 = *piVar1 + -1;
      UNLOCK();
      if (iVar3 == 1) {
        (**(code **)(*plVar4 + 8))(plVar4);
      }
    }
  }
  EnterCriticalSection((LPCRITICAL_SECTION)(param_1 + 0x50));
  param_2[5] = *(undefined8 *)(param_1 + 0x78);
  param_2[6] = 0;
  if (*(longlong *)(param_1 + 0x78) != 0) {
    *(undefined8 **)(*(longlong *)(param_1 + 0x78) + 0x30) = param_2;
  }
  *(undefined8 **)(param_1 + 0x78) = param_2;
  LeaveCriticalSection((LPCRITICAL_SECTION)(param_1 + 0x50));
  *(undefined4 *)(param_2 + 7) = *(undefined4 *)(param_3 + 7);
  *(undefined4 *)(param_3 + 7) = 2;
  *(undefined1 *)((longlong)param_2 + 0x3c) = *(undefined1 *)((longlong)param_3 + 0x3c);
  uVar5 = param_3[9];
  *(undefined1 *)((longlong)param_3 + 0x3c) = 0;
  param_2[8] = param_3[8];
  param_2[9] = uVar5;
  param_2[10] = param_3[10];
  *(undefined4 *)(param_2 + 0xb) = *(undefined4 *)(param_3 + 0xb);
  param_3[8] = 2;
  param_3[9] = 0;
  param_3[10] = 0;
  *(undefined4 *)(param_3 + 0xb) = 0;
  return;
}

