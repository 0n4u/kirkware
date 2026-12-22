/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcd0b510
 * RVA: 0x10B510
 * Ghidra symbol: FUN_1e5dcd0b510
 * Signature: undefined FUN_1e5dcd0b510(void)
 */

void FUN_1e5dcd0b510(undefined8 param_1,undefined8 *param_2)

{
  longlong *plVar1;
  int *piVar2;
  int iVar3;
  longlong *plVar4;
  undefined8 *puVar5;
  undefined8 *puVar6;
  longlong lVar7;
  
  *(undefined8 *)param_2[1] = 0;
  puVar6 = (undefined8 *)*param_2;
  while (puVar6 != (undefined8 *)0x0) {
    plVar4 = (longlong *)puVar6[4];
    puVar5 = (undefined8 *)*puVar6;
    if (plVar4 != (longlong *)0x0) {
      LOCK();
      plVar1 = plVar4 + 1;
      lVar7 = *plVar1;
      *(int *)plVar1 = (int)*plVar1 + -1;
      UNLOCK();
      if ((int)lVar7 == 1) {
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
    thunk_FUN_1e5dcd2e250(puVar6,0x28);
    puVar6 = puVar5;
  }
  return;
}

