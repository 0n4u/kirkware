/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcce1020
 * RVA: 0xE1020
 * Ghidra symbol: FUN_1e5dcce1020
 * Signature: undefined FUN_1e5dcce1020(void)
 */

void FUN_1e5dcce1020(longlong *param_1,undefined8 *param_2)

{
  int *piVar1;
  int iVar2;
  longlong lVar3;
  longlong lVar4;
  longlong *plVar5;
  char cVar6;
  longlong lVar7;
  longlong local_res8;
  undefined8 *local_res10;
  undefined8 local_38;
  longlong *local_30;
  
  lVar3 = *param_1;
  local_res10 = param_2;
  FUN_1e5dccd6c60(&local_res8);
  lVar4 = param_1[0xf];
  if (local_res8 == 0) {
LAB_1e5dcce1069:
    lVar7 = 0x7fffffffffffffff;
    if (0x7fffffffffffffff - local_res8 < lVar4) goto LAB_1e5dcce109b;
  }
  else {
    cVar6 = -1;
    if (-1 < local_res8) {
      cVar6 = '\x01';
    }
    if (-1 < cVar6) goto LAB_1e5dcce1069;
    lVar7 = -0x8000000000000000;
    if ((-0x8000000000000000 - local_res8 != lVar4) && (lVar4 <= -0x8000000000000000 - local_res8))
    goto LAB_1e5dcce109b;
  }
  lVar7 = lVar4 + local_res8;
LAB_1e5dcce109b:
  if ((char)param_1[2] != '\0') {
    FUN_1e5dcd0bed0(*(undefined8 *)(lVar3 + 0x58),lVar3 + 0x28,param_1 + 3,0xffffffffffffffff);
    *(undefined1 *)(param_1 + 2) = 0;
  }
  param_1[1] = lVar7;
  local_38 = *param_2;
  local_30 = (longlong *)param_2[1];
  *param_2 = 0;
  param_2[1] = 0;
  FUN_1e5dcd10b30(*param_1,param_1 + 1,&local_38,param_1 + 8);
  if (local_30 != (longlong *)0x0) {
    LOCK();
    piVar1 = (int *)((longlong)local_30 + 0xc);
    iVar2 = *piVar1;
    *piVar1 = *piVar1 + -1;
    UNLOCK();
    if (iVar2 == 1) {
      (**(code **)(*local_30 + 8))();
    }
  }
  plVar5 = (longlong *)param_2[1];
  if (plVar5 != (longlong *)0x0) {
    LOCK();
    piVar1 = (int *)((longlong)plVar5 + 0xc);
    iVar2 = *piVar1;
    *piVar1 = *piVar1 + -1;
    UNLOCK();
    if (iVar2 == 1) {
      (**(code **)(*plVar5 + 8))();
    }
  }
  return;
}

