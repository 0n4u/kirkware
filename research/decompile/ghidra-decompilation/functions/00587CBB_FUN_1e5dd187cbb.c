/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd187cbb
 * RVA: 0x587CBB
 * Ghidra symbol: FUN_1e5dd187cbb
 * Signature: undefined FUN_1e5dd187cbb(void)
 */

/* WARNING: Function: _guard_dispatch_icall replaced with injection: guard_dispatch_icall */

undefined8 FUN_1e5dd187cbb(undefined8 param_1,longlong param_2)

{
  longlong *plVar1;
  int *piVar2;
  int iVar3;
  longlong *plVar4;
  longlong lVar5;
  
  thunk_FUN_1e5dd0e06e0(*(undefined8 *)(param_2 + 0x98));
  *(undefined8 *)(param_2 + 0x30) = 0;
  *(undefined8 *)(param_2 + 0x38) = 0;
  *(undefined4 *)(param_2 + 0x20) = 8;
  LOCK();
  DAT_1e5dd2f8d08 = DAT_1e5dd2f8d08 + 1;
  UNLOCK();
  *(undefined **)(param_2 + 0x30) = &DAT_1e5dd2f8d10;
  *(undefined ***)(param_2 + 0x38) = &PTR_PTR_1e5dd2f8d00;
  FUN_1e5dd0a1c78(*(undefined8 *)(param_2 + 0x80),param_2 + 0x30);
  *(undefined4 *)(param_2 + 0x20) = 0;
  plVar4 = *(longlong **)(param_2 + 0x38);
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
  return 0;
}

