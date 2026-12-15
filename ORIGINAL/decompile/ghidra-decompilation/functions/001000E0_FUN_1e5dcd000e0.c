/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcd000e0
 * RVA: 0x1000E0
 * Ghidra symbol: FUN_1e5dcd000e0
 * Signature: undefined FUN_1e5dcd000e0(void)
 */

undefined8 * FUN_1e5dcd000e0(undefined8 *param_1,undefined8 param_2)

{
  int *piVar1;
  int iVar2;
  longlong *plVar3;
  longlong *plVar4;
  longlong lVar5;
  undefined8 *puVar6;
  longlong *plVar7;
  longlong *plVar8;
  
  puVar6 = (undefined8 *)FUN_1e5dd09bee4(0x48);
  *puVar6 = 0;
  puVar6[1] = 0;
  *(undefined4 *)(puVar6 + 1) = 1;
  *(undefined4 *)((longlong)puVar6 + 0xc) = 1;
  *puVar6 = &PTR_FUN_1e5dd266cd8;
  plVar4 = puVar6 + 2;
  FUN_1e5dccf3ff0(plVar4,param_2);
  *param_1 = plVar4;
  param_1[1] = puVar6;
  if ((plVar4 != (longlong *)0x0) && ((puVar6[3] == 0 || (*(int *)(puVar6[3] + 8) == 0)))) {
    LOCK();
    *(int *)(puVar6 + 1) = *(int *)(puVar6 + 1) + 1;
    UNLOCK();
    plVar3 = (longlong *)param_1[1];
    plVar7 = (longlong *)0x0;
    plVar8 = (longlong *)0x0;
    if (plVar3 != (longlong *)0x0) {
      LOCK();
      *(int *)((longlong)plVar3 + 0xc) = *(int *)((longlong)plVar3 + 0xc) + 1;
      UNLOCK();
      plVar7 = plVar3;
      plVar8 = plVar4;
    }
    *plVar4 = (longlong)plVar8;
    plVar4 = (longlong *)puVar6[3];
    puVar6[3] = plVar7;
    if (plVar4 != (longlong *)0x0) {
      LOCK();
      piVar1 = (int *)((longlong)plVar4 + 0xc);
      iVar2 = *piVar1;
      *piVar1 = *piVar1 + -1;
      UNLOCK();
      if (iVar2 == 1) {
        (**(code **)(*plVar4 + 8))();
      }
    }
    if (plVar3 != (longlong *)0x0) {
      LOCK();
      plVar4 = plVar3 + 1;
      lVar5 = *plVar4;
      *(int *)plVar4 = (int)*plVar4 + -1;
      UNLOCK();
      if ((int)lVar5 == 1) {
        (**(code **)*plVar3)(plVar3);
        LOCK();
        piVar1 = (int *)((longlong)plVar3 + 0xc);
        iVar2 = *piVar1;
        *piVar1 = *piVar1 + -1;
        UNLOCK();
        if (iVar2 == 1) {
          (**(code **)(*plVar3 + 8))(plVar3);
        }
      }
    }
  }
  return param_1;
}

