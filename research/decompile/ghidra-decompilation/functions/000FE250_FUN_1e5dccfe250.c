/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dccfe250
 * RVA: 0xFE250
 * Ghidra symbol: FUN_1e5dccfe250
 * Signature: undefined FUN_1e5dccfe250(void)
 */

void FUN_1e5dccfe250(undefined8 *param_1)

{
  longlong *plVar1;
  int *piVar2;
  int iVar3;
  longlong *plVar4;
  longlong lVar5;
  undefined8 *puVar6;
  
  puVar6 = (undefined8 *)FUN_1e5dd09bee4(0x18);
  *puVar6 = 0;
  puVar6[1] = 0;
  *puVar6 = &PTR__guard_check_icall_1e5dd267538;
  *(undefined4 *)(puVar6 + 1) = 1;
  *(undefined4 *)((longlong)puVar6 + 0xc) = 1;
  puVar6[2] = 0;
  plVar4 = (longlong *)param_1[1];
  *param_1 = 0;
  param_1[1] = puVar6;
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

