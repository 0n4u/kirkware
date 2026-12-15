/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd0bc080
 * RVA: 0x4BC080
 * Ghidra symbol: FUN_1e5dd0bc080
 * Signature: undefined FUN_1e5dd0bc080(void)
 */

undefined8 *
FUN_1e5dd0bc080(longlong param_1,undefined8 *param_2,undefined8 param_3,longlong param_4,
               char param_5)

{
  longlong *plVar1;
  int *piVar2;
  longlong *plVar3;
  int iVar4;
  bool bVar5;
  bool bVar6;
  longlong lVar7;
  char cVar8;
  undefined8 *puVar9;
  undefined8 local_30;
  longlong *plStack_28;
  undefined1 local_20 [8];
  longlong *local_18;
  
  if (param_5 == '\0') {
    FUN_1e5dcc2a700(param_3,"no error",8);
    if (*(longlong **)(param_4 + 0x38) == (longlong *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_1e5dd09d5fc();
    }
    cVar8 = (**(code **)(**(longlong **)(param_4 + 0x38) + 0x10))();
    if (cVar8 == '\0') {
      FUN_1e5dd0bbe30(param_1,&local_30,param_1 + 0x10,*(undefined4 *)(param_1 + 0x30),param_3);
    }
    else {
      FUN_1e5dcc2a700(param_3,"cancellation requested",0x16);
      local_30 = 0;
      plStack_28 = (longlong *)0x0;
    }
    puVar9 = &local_30;
    bVar6 = false;
    bVar5 = true;
  }
  else {
    puVar9 = (undefined8 *)FUN_1e5dd0bc210(param_1,local_20);
    bVar6 = true;
    bVar5 = false;
  }
  *param_2 = *puVar9;
  param_2[1] = puVar9[1];
  *puVar9 = 0;
  puVar9[1] = 0;
  plVar3 = plStack_28;
  if ((bVar5) && (plStack_28 != (longlong *)0x0)) {
    LOCK();
    plVar1 = plStack_28 + 1;
    lVar7 = *plVar1;
    *(int *)plVar1 = (int)*plVar1 + -1;
    UNLOCK();
    if ((int)lVar7 == 1) {
      (**(code **)*plStack_28)(plStack_28);
      LOCK();
      piVar2 = (int *)((longlong)plVar3 + 0xc);
      iVar4 = *piVar2;
      *piVar2 = *piVar2 + -1;
      UNLOCK();
      if (iVar4 == 1) {
        (**(code **)(*plStack_28 + 8))();
      }
    }
  }
  if ((bVar6) && (local_18 != (longlong *)0x0)) {
    LOCK();
    plVar3 = local_18 + 1;
    lVar7 = *plVar3;
    *(int *)plVar3 = (int)*plVar3 + -1;
    UNLOCK();
    if ((int)lVar7 == 1) {
      (**(code **)*local_18)(local_18);
      LOCK();
      piVar2 = (int *)((longlong)local_18 + 0xc);
      iVar4 = *piVar2;
      *piVar2 = *piVar2 + -1;
      UNLOCK();
      if (iVar4 == 1) {
        (**(code **)(*local_18 + 8))(local_18);
      }
    }
  }
  return param_2;
}

