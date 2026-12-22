/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcd05440
 * RVA: 0x105440
 * Ghidra symbol: FUN_1e5dcd05440
 * Signature: undefined FUN_1e5dcd05440(void)
 */

undefined8 * FUN_1e5dcd05440(undefined8 *param_1,undefined8 *param_2,undefined8 *param_3)

{
  undefined8 *puVar1;
  int *piVar2;
  longlong *plVar3;
  int iVar4;
  undefined8 uVar5;
  undefined4 uVar6;
  undefined8 uVar7;
  undefined8 uVar8;
  undefined8 *puVar9;
  longlong *plVar10;
  undefined8 uVar11;
  undefined8 uVar12;
  longlong lVar13;
  undefined8 *puVar14;
  undefined8 *local_68;
  longlong *plStack_60;
  undefined8 *local_58;
  longlong *plStack_50;
  
  puVar14 = (undefined8 *)FUN_1e5dd09bee4(0x50);
  *puVar14 = 0;
  puVar14[1] = 0;
  *(undefined4 *)(puVar14 + 1) = 1;
  puVar1 = puVar14 + 2;
  *(undefined4 *)((longlong)puVar14 + 0xc) = 1;
  *puVar14 = &PTR_FUN_1e5dd266c78;
  uVar11 = *param_3;
  uVar12 = param_3[1];
  uVar7 = *param_2;
  uVar5 = param_3[2];
  uVar6 = *(undefined4 *)(param_3 + 3);
  uVar8 = param_2[1];
  *param_2 = 0;
  param_2[1] = 0;
  FUN_1e5dccf3f00(puVar1);
  puVar14[4] = uVar7;
  puVar14[5] = uVar8;
  puVar14[6] = uVar11;
  puVar14[7] = uVar12;
  puVar14[8] = uVar5;
  *(undefined4 *)(puVar14 + 9) = uVar6;
  FUN_1e5dccf3f00(param_1);
  *param_1 = puVar1;
  param_1[1] = puVar14;
  if ((puVar1 != (undefined8 *)0x0) && ((puVar14[3] == 0 || (*(int *)(puVar14[3] + 8) == 0)))) {
    FUN_1e5dccf3f00(&local_68);
    if (param_1[1] != 0) {
      LOCK();
      piVar2 = (int *)(param_1[1] + 8);
      *piVar2 = *piVar2 + 1;
      UNLOCK();
    }
    plStack_60 = (longlong *)param_1[1];
    local_68 = puVar1;
    FUN_1e5dccf3f00(&local_58);
    if (plStack_60 != (longlong *)0x0) {
      local_58 = local_68;
      plStack_50 = plStack_60;
      LOCK();
      *(int *)((longlong)plStack_60 + 0xc) = *(int *)((longlong)plStack_60 + 0xc) + 1;
      UNLOCK();
    }
    puVar9 = (undefined8 *)*puVar1;
    *puVar1 = local_58;
    plVar10 = (longlong *)puVar14[3];
    puVar14[3] = plStack_50;
    local_58 = puVar9;
    plStack_50 = plVar10;
    if (plVar10 != (longlong *)0x0) {
      LOCK();
      piVar2 = (int *)((longlong)plVar10 + 0xc);
      iVar4 = *piVar2;
      *piVar2 = *piVar2 + -1;
      UNLOCK();
      if (iVar4 == 1) {
        (**(code **)(*plVar10 + 8))();
      }
    }
    plVar10 = plStack_60;
    if (plStack_60 != (longlong *)0x0) {
      LOCK();
      plVar3 = plStack_60 + 1;
      lVar13 = *plVar3;
      *(int *)plVar3 = (int)*plVar3 + -1;
      UNLOCK();
      if ((int)lVar13 == 1) {
        (**(code **)*plStack_60)(plStack_60);
        LOCK();
        piVar2 = (int *)((longlong)plVar10 + 0xc);
        iVar4 = *piVar2;
        *piVar2 = *piVar2 + -1;
        UNLOCK();
        if (iVar4 == 1) {
          (**(code **)(*plVar10 + 8))(plVar10);
        }
      }
    }
  }
  return param_1;
}

