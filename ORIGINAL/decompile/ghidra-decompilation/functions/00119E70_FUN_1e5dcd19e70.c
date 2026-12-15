/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcd19e70
 * RVA: 0x119E70
 * Ghidra symbol: FUN_1e5dcd19e70
 * Signature: undefined FUN_1e5dcd19e70(void)
 */

undefined8 *
FUN_1e5dcd19e70(undefined8 *param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
               undefined8 param_5)

{
  int *piVar1;
  int iVar2;
  longlong *plVar3;
  longlong *plVar4;
  longlong lVar5;
  undefined8 *puVar6;
  undefined8 uVar7;
  longlong *plVar8;
  longlong *plVar9;
  undefined1 local_a8 [56];
  undefined1 local_70 [72];
  
  puVar6 = (undefined8 *)FUN_1e5dd09bee4(0x140);
  *puVar6 = 0;
  puVar6[1] = 0;
  *(undefined4 *)(puVar6 + 1) = 1;
  *(undefined4 *)((longlong)puVar6 + 0xc) = 1;
  *puVar6 = &PTR_FUN_1e5dd266cb0;
  plVar4 = puVar6 + 2;
  uVar7 = FUN_1e5dcd1dc40(local_70,param_5);
  FUN_1e5dcd04700(local_a8,param_3);
  FUN_1e5dcce1970(plVar4,param_2,local_a8,param_4,uVar7);
  *param_1 = plVar4;
  param_1[1] = puVar6;
  if ((plVar4 != (longlong *)0x0) && ((puVar6[4] == 0 || (*(int *)(puVar6[4] + 8) == 0)))) {
    LOCK();
    *(int *)(puVar6 + 1) = *(int *)(puVar6 + 1) + 1;
    UNLOCK();
    plVar3 = (longlong *)param_1[1];
    plVar8 = (longlong *)0x0;
    plVar9 = (longlong *)0x0;
    if (plVar3 != (longlong *)0x0) {
      LOCK();
      *(int *)((longlong)plVar3 + 0xc) = *(int *)((longlong)plVar3 + 0xc) + 1;
      UNLOCK();
      plVar8 = plVar3;
      plVar9 = plVar4;
    }
    puVar6[3] = plVar9;
    plVar4 = (longlong *)puVar6[4];
    puVar6[4] = plVar8;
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

