/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dce7c5c0
 * RVA: 0x27C5C0
 * Ghidra symbol: FUN_1e5dce7c5c0
 * Signature: undefined FUN_1e5dce7c5c0(void)
 */

void FUN_1e5dce7c5c0(longlong *param_1)

{
  longlong *plVar1;
  int *piVar2;
  int iVar3;
  undefined8 *puVar4;
  longlong *plVar5;
  undefined8 *puVar6;
  longlong lVar7;
  
  puVar4 = (undefined8 *)*param_1;
  *(undefined8 *)puVar4[1] = 0;
  puVar4 = (undefined8 *)*puVar4;
  while (puVar4 != (undefined8 *)0x0) {
    plVar5 = (longlong *)puVar4[3];
    puVar6 = (undefined8 *)*puVar4;
    if (plVar5 != (longlong *)0x0) {
      LOCK();
      plVar1 = plVar5 + 1;
      lVar7 = *plVar1;
      *(int *)plVar1 = (int)*plVar1 + -1;
      UNLOCK();
      if ((int)lVar7 == 1) {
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
    thunk_FUN_1e5dcd2e250(puVar4,0x28);
    puVar4 = puVar6;
  }
  thunk_FUN_1e5dcd2e250(*param_1,0x28);
  return;
}

