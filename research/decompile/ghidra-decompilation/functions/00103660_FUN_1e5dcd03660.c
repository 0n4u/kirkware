/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcd03660
 * RVA: 0x103660
 * Ghidra symbol: FUN_1e5dcd03660
 * Signature: undefined FUN_1e5dcd03660(void)
 */

void FUN_1e5dcd03660(longlong param_1)

{
  LPCRITICAL_SECTION lpCriticalSection;
  longlong *plVar1;
  int *piVar2;
  int iVar3;
  longlong *plVar4;
  longlong *plVar5;
  longlong lVar6;
  bool bVar7;
  undefined4 local_38 [2];
  undefined **local_30;
  LPCRITICAL_SECTION local_28;
  undefined1 local_20;
  
  lpCriticalSection = (LPCRITICAL_SECTION)(param_1 + 0x50);
  local_28 = lpCriticalSection;
  EnterCriticalSection(lpCriticalSection);
  local_20 = 1;
  for (plVar4 = *(longlong **)(param_1 + 0x78); plVar4 != (longlong *)0x0;
      plVar4 = (longlong *)plVar4[5]) {
    if (*plVar4 != -1) {
      LOCK();
      lVar6 = *(longlong *)(param_1 + 0x38);
      bVar7 = lVar6 == 0;
      if (bVar7) {
        *(longlong *)(param_1 + 0x38) = 0;
        lVar6 = 0;
      }
      UNLOCK();
      if (!bVar7) {
        FUN_1e5dccd8660(lVar6,*plVar4);
      }
      local_38[0] = 0;
      local_30 = &PTR_PTR_1e5dd2faa68;
      FUN_1e5dccd8070(*plVar4,plVar4 + 1,1,local_38);
    }
    *plVar4 = -1;
    *(undefined1 *)(plVar4 + 1) = 0;
    plVar4[2] = 0;
    plVar5 = (longlong *)plVar4[3];
    plVar4[3] = 0;
    if (plVar5 != (longlong *)0x0) {
      LOCK();
      plVar1 = plVar5 + 1;
      lVar6 = *plVar1;
      *(int *)plVar1 = (int)*plVar1 + -1;
      UNLOCK();
      if ((int)lVar6 == 1) {
        (**(code **)*plVar5)(plVar5);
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
  }
                    /* WARNING: Could not recover jumptable at 0x01e5dcd03764. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  LeaveCriticalSection(lpCriticalSection);
  return;
}

