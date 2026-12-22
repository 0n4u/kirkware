/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcd15ef0
 * RVA: 0x115EF0
 * Ghidra symbol: FUN_1e5dcd15ef0
 * Signature: undefined FUN_1e5dcd15ef0(void)
 */

undefined8 *
FUN_1e5dcd15ef0(undefined8 *param_1,undefined4 *param_2,undefined8 param_3,undefined4 *param_4,
               undefined8 *param_5,undefined8 *param_6,undefined8 *param_7)

{
  undefined8 *puVar1;
  int *piVar2;
  longlong *plVar3;
  int iVar4;
  undefined8 *puVar5;
  longlong *plVar6;
  longlong lVar7;
  undefined8 *puVar8;
  undefined8 uVar9;
  undefined8 *local_res8;
  undefined8 *local_f8;
  longlong *plStack_f0;
  undefined8 *local_e8;
  longlong *plStack_e0;
  undefined8 local_d8;
  undefined4 local_d0;
  undefined4 local_c0;
  undefined4 uStack_bc;
  undefined4 uStack_b8;
  undefined4 uStack_b4;
  undefined4 local_b0;
  undefined4 uStack_ac;
  undefined4 uStack_a8;
  undefined4 uStack_a4;
  undefined1 local_a0 [120];
  
  local_res8 = param_1;
  puVar8 = (undefined8 *)FUN_1e5dd09bee4(0x100);
  *puVar8 = 0;
  puVar8[1] = 0;
  *(undefined4 *)(puVar8 + 1) = 1;
  puVar1 = puVar8 + 2;
  *(undefined4 *)((longlong)puVar8 + 0xc) = 1;
  *puVar8 = &PTR_FUN_1e5dd267880;
  local_e8 = (undefined8 *)*param_7;
  plStack_e0 = (longlong *)param_7[1];
  local_d8 = param_7[2];
  local_d0 = *(undefined4 *)(param_7 + 3);
  local_f8 = (undefined8 *)*param_6;
  *param_6 = 0;
  plStack_f0 = (longlong *)param_6[1];
  param_6[1] = 0;
  local_res8 = (undefined8 *)*param_5;
  *param_5 = 0;
  local_c0 = *param_4;
  uStack_bc = param_4[1];
  uStack_b8 = param_4[2];
  uStack_b4 = param_4[3];
  local_b0 = param_4[4];
  uStack_ac = param_4[5];
  uStack_a8 = param_4[6];
  uStack_a4 = param_4[7];
  *(undefined8 *)(param_4 + 4) = 0;
  *(undefined8 *)(param_4 + 6) = 0xf;
  *(undefined1 *)param_4 = 0;
  uVar9 = FUN_1e5dcd1a190(local_a0,param_3);
  FUN_1e5dcd1a7e0(puVar1,*param_2,uVar9,&local_c0,&local_res8,&local_f8,&local_e8);
  FUN_1e5dccf3f00(param_1);
  *param_1 = puVar1;
  param_1[1] = puVar8;
  if ((puVar1 != (undefined8 *)0x0) && ((puVar8[3] == 0 || (*(int *)(puVar8[3] + 8) == 0)))) {
    FUN_1e5dccf3f00(&local_e8);
    if (param_1[1] != 0) {
      LOCK();
      piVar2 = (int *)(param_1[1] + 8);
      *piVar2 = *piVar2 + 1;
      UNLOCK();
    }
    plStack_e0 = (longlong *)param_1[1];
    local_e8 = puVar1;
    FUN_1e5dccf3f00(&local_f8);
    if (plStack_e0 != (longlong *)0x0) {
      local_f8 = local_e8;
      plStack_f0 = plStack_e0;
      LOCK();
      *(int *)((longlong)plStack_e0 + 0xc) = *(int *)((longlong)plStack_e0 + 0xc) + 1;
      UNLOCK();
    }
    puVar5 = (undefined8 *)*puVar1;
    *puVar1 = local_f8;
    plVar6 = (longlong *)puVar8[3];
    puVar8[3] = plStack_f0;
    local_f8 = puVar5;
    plStack_f0 = plVar6;
    if (plVar6 != (longlong *)0x0) {
      LOCK();
      piVar2 = (int *)((longlong)plVar6 + 0xc);
      iVar4 = *piVar2;
      *piVar2 = *piVar2 + -1;
      UNLOCK();
      if (iVar4 == 1) {
        (**(code **)(*plVar6 + 8))();
      }
    }
    plVar6 = plStack_e0;
    if (plStack_e0 != (longlong *)0x0) {
      LOCK();
      plVar3 = plStack_e0 + 1;
      lVar7 = *plVar3;
      *(int *)plVar3 = (int)*plVar3 + -1;
      UNLOCK();
      if ((int)lVar7 == 1) {
        (**(code **)*plStack_e0)(plStack_e0);
        LOCK();
        piVar2 = (int *)((longlong)plVar6 + 0xc);
        iVar4 = *piVar2;
        *piVar2 = *piVar2 + -1;
        UNLOCK();
        if (iVar4 == 1) {
          (**(code **)(*plVar6 + 8))(plVar6);
        }
      }
    }
  }
  return param_1;
}

