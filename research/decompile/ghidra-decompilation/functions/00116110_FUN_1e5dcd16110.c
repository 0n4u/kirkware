/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcd16110
 * RVA: 0x116110
 * Ghidra symbol: FUN_1e5dcd16110
 * Signature: undefined FUN_1e5dcd16110(void)
 */

undefined8 *
FUN_1e5dcd16110(undefined8 *param_1,undefined8 *param_2,undefined8 param_3,undefined8 *param_4,
               undefined8 *param_5)

{
  int *piVar1;
  int iVar2;
  longlong *plVar3;
  longlong *plVar4;
  longlong lVar5;
  undefined8 *puVar6;
  longlong *plVar7;
  longlong *plVar8;
  undefined8 local_60;
  undefined8 uStack_58;
  undefined8 local_50;
  undefined8 uStack_48;
  undefined8 local_40;
  undefined4 local_38;
  
  puVar6 = (undefined8 *)FUN_1e5dd09bee4(0x4b8);
  *puVar6 = 0;
  puVar6[1] = 0;
  *(undefined4 *)(puVar6 + 1) = 1;
  *(undefined4 *)((longlong)puVar6 + 0xc) = 1;
  *puVar6 = &PTR_FUN_1e5dd2679d0;
  plVar4 = puVar6 + 2;
  local_50 = *param_5;
  uStack_48 = param_5[1];
  local_40 = param_5[2];
  local_38 = *(undefined4 *)(param_5 + 3);
  if (param_4[1] != 0) {
    LOCK();
    piVar1 = (int *)(param_4[1] + 8);
    *piVar1 = *piVar1 + 1;
    UNLOCK();
  }
  local_60 = *param_4;
  uStack_58 = param_4[1];
  FUN_1e5dcd1b8c0(plVar4,*param_2,param_3,&local_60,&local_50);
  *param_1 = plVar4;
  param_1[1] = puVar6;
  if ((plVar4 != (longlong *)0x0) && ((puVar6[4] == 0 || (*(int *)(puVar6[4] + 8) == 0)))) {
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
    puVar6[3] = plVar8;
    plVar4 = (longlong *)puVar6[4];
    puVar6[4] = plVar7;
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

