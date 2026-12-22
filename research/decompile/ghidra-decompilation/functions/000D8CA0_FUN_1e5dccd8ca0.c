/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dccd8ca0
 * RVA: 0xD8CA0
 * Ghidra symbol: FUN_1e5dccd8ca0
 * Signature: undefined FUN_1e5dccd8ca0(void)
 */

void FUN_1e5dccd8ca0(longlong param_1,longlong *param_2)

{
  longlong *plVar1;
  int *piVar2;
  int iVar3;
  longlong *plVar4;
  longlong lVar5;
  bool bVar6;
  undefined4 local_18 [2];
  undefined **local_10;
  
  if (*param_2 != -1) {
    LOCK();
    lVar5 = *(longlong *)(param_1 + 0x10);
    bVar6 = lVar5 == 0;
    if (bVar6) {
      *(longlong *)(param_1 + 0x10) = 0;
      lVar5 = 0;
    }
    UNLOCK();
    if (!bVar6) {
      FUN_1e5dccd8660(lVar5,*param_2);
    }
    local_18[0] = 0;
    local_10 = &PTR_PTR_1e5dd2faa68;
    FUN_1e5dccd8070(*param_2,param_2 + 1,1,local_18);
  }
  *(undefined1 *)(param_2 + 1) = 0;
  *param_2 = -1;
  plVar4 = (longlong *)param_2[3];
  param_2[2] = 0;
  param_2[3] = 0;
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
  return;
}

