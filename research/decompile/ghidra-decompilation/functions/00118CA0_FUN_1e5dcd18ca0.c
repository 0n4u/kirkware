/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcd18ca0
 * RVA: 0x118CA0
 * Ghidra symbol: FUN_1e5dcd18ca0
 * Signature: undefined FUN_1e5dcd18ca0(void)
 */

longlong *
FUN_1e5dcd18ca0(longlong *param_1,undefined8 param_2,undefined8 param_3,undefined8 *param_4)

{
  longlong *plVar1;
  longlong *plVar2;
  int *piVar3;
  int iVar4;
  longlong *plVar5;
  longlong lVar6;
  longlong lVar7;
  
  lVar7 = FUN_1e5dcd1c2c0(*param_4,param_4);
  *param_1 = lVar7;
  plVar1 = param_1 + 1;
  param_1[3] = 0;
  param_1[4] = 0;
  *(undefined4 *)(param_1 + 8) = 2;
  *(undefined1 *)((longlong)param_1 + 0x44) = 0;
  param_1[10] = 0;
  param_1[0xb] = 0;
  *(undefined4 *)(param_1 + 0xc) = 0;
  param_1[9] = 2;
  param_1[0x12] = (longlong)&PTR_LAB_1e5dd2676a8;
  param_1[0xe] = (longlong)param_4;
  param_1[0x10] = (longlong)&PTR__guard_check_icall_1e5dd2678d8;
  param_1[0x13] = (longlong)&PTR_LAB_1e5dd267240;
  param_1[0x11] = (longlong)(param_1 + 0xd);
  lVar7 = *param_1;
  *plVar1 = -1;
  *(undefined1 *)(param_1 + 2) = 0;
  plVar5 = (longlong *)param_1[4];
  param_1[3] = 0;
  param_1[4] = 0;
  if (plVar5 != (longlong *)0x0) {
    LOCK();
    plVar2 = plVar5 + 1;
    lVar6 = *plVar2;
    *(int *)plVar2 = (int)*plVar2 + -1;
    UNLOCK();
    if ((int)lVar6 == 1) {
      (**(code **)*plVar5)(plVar5);
      LOCK();
      piVar3 = (int *)((longlong)plVar5 + 0xc);
      iVar4 = *piVar3;
      *piVar3 = *piVar3 + -1;
      UNLOCK();
      if (iVar4 == 1) {
        (**(code **)(*plVar5 + 8))(plVar5);
      }
    }
  }
  EnterCriticalSection((LPCRITICAL_SECTION)(lVar7 + 0x50));
  param_1[6] = *(longlong *)(lVar7 + 0x78);
  param_1[7] = 0;
  if (*(longlong *)(lVar7 + 0x78) != 0) {
    *(longlong **)(*(longlong *)(lVar7 + 0x78) + 0x30) = plVar1;
  }
  *(longlong **)(lVar7 + 0x78) = plVar1;
  LeaveCriticalSection((LPCRITICAL_SECTION)(lVar7 + 0x50));
  return param_1;
}

