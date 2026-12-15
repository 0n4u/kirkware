/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcd15510
 * RVA: 0x115510
 * Ghidra symbol: FUN_1e5dcd15510
 * Signature: undefined FUN_1e5dcd15510(void)
 */

undefined8 *
FUN_1e5dcd15510(undefined8 *param_1,longlong param_2,undefined8 *param_3,undefined8 *param_4)

{
  int *piVar1;
  longlong *plVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined8 uVar7;
  longlong lVar8;
  longlong *plVar9;
  longlong *plVar10;
  longlong *plVar11;
  bool bVar12;
  longlong *local_res10;
  longlong *local_78;
  longlong **local_70;
  char *local_68;
  undefined8 uStack_60;
  undefined1 local_58 [32];
  
  *param_1 = 0;
  param_1[1] = 0;
  local_res10 = *(longlong **)(param_2 + 0x60);
  *(undefined8 *)(param_2 + 0x60) = 0;
  local_70 = &local_res10;
  local_68 = "request handler must be set";
  uStack_60 = 0x1b;
  if (local_res10 == (longlong *)0x0) {
    local_78 = (longlong *)0x0;
    FUN_1e5dcd0e390(&local_res10,&local_78);
    plVar11 = local_78;
    if (local_78 != (longlong *)0x0) {
      plVar9 = (longlong *)local_78[7];
      if (plVar9 != (longlong *)0x0) {
        (**(code **)(*plVar9 + 0x20))(plVar9,plVar9 != local_78);
        plVar11[7] = 0;
      }
      thunk_FUN_1e5dcd2e250(plVar11,0x40);
    }
    if (local_res10 == (longlong *)0x0) {
      FUN_1e5dccd9ca0(local_58,&local_68);
                    /* WARNING: Subroutine does not return */
      FUN_1e5dd0be040(local_58,&DAT_1e5dd2f1de0);
    }
  }
  param_1[2] = local_res10;
  uVar7 = param_3[1];
  param_1[3] = *param_3;
  param_1[4] = uVar7;
  uVar7 = param_3[3];
  param_1[5] = param_3[2];
  param_1[6] = uVar7;
  uVar7 = param_3[5];
  param_1[7] = param_3[4];
  param_1[8] = uVar7;
  uVar7 = param_3[7];
  param_1[9] = param_3[6];
  param_1[10] = uVar7;
  uVar7 = param_3[9];
  param_1[0xb] = param_3[8];
  param_1[0xc] = uVar7;
  uVar7 = param_3[0xb];
  param_1[0xd] = param_3[10];
  param_1[0xe] = uVar7;
  uVar7 = param_3[0xd];
  param_1[0xf] = param_3[0xc];
  param_1[0x10] = uVar7;
  uVar7 = param_3[0xf];
  param_1[0x11] = param_3[0xe];
  param_1[0x12] = uVar7;
  uVar7 = param_3[0x11];
  param_1[0x13] = param_3[0x10];
  param_1[0x14] = uVar7;
  uVar7 = param_3[0x13];
  param_1[0x15] = param_3[0x12];
  param_1[0x16] = uVar7;
  uVar7 = param_3[0x15];
  param_1[0x17] = param_3[0x14];
  param_1[0x18] = uVar7;
  param_1[0x19] = param_3[0x16];
  param_1[0x1a] = *(undefined8 *)(param_2 + 0x38);
  uVar7 = *(undefined8 *)(param_2 + 0x120);
  param_1[0x1b] = *(undefined8 *)(param_2 + 0x118);
  param_1[0x1c] = uVar7;
  uVar4 = *(undefined4 *)(param_2 + 300);
  uVar5 = *(undefined4 *)(param_2 + 0x130);
  uVar6 = *(undefined4 *)(param_2 + 0x134);
  *(undefined4 *)(param_1 + 0x1d) = *(undefined4 *)(param_2 + 0x128);
  *(undefined4 *)((longlong)param_1 + 0xec) = uVar4;
  *(undefined4 *)(param_1 + 0x1e) = uVar5;
  *(undefined4 *)((longlong)param_1 + 0xf4) = uVar6;
  param_1[0x1f] = *(undefined8 *)(param_2 + 0x138);
  param_1[0x20] = *(undefined8 *)(param_2 + 0x40);
  param_1[0x21] = *(undefined8 *)(param_2 + 0x48);
  param_1[0x22] = *(undefined8 *)(param_2 + 0x50);
  param_1[0x23] = *(undefined8 *)(param_2 + 0x58);
  local_res10 = *(longlong **)(param_2 + 0x70);
  *(undefined8 *)(param_2 + 0x70) = 0;
  local_70 = &local_res10;
  local_68 = "logger must be set";
  uStack_60 = 0x12;
  if (local_res10 == (longlong *)0x0) {
    plVar9 = (longlong *)FUN_1e5dd09bee4(1);
    plVar11 = local_res10;
    bVar12 = local_res10 != (longlong *)0x0;
    local_res10 = plVar9;
    if (bVar12) {
      thunk_FUN_1e5dcd2e250(plVar11,1);
    }
    if (local_res10 == (longlong *)0x0) {
      FUN_1e5dccd9ca0(local_58,&local_68);
                    /* WARNING: Subroutine does not return */
      FUN_1e5dd0be040(local_58,&DAT_1e5dd2f1de0);
    }
  }
  param_1[0x24] = local_res10;
  param_1[0x25] = 0;
  param_1[0x26] = 0;
  param_1[0x25] = *param_4;
  param_1[0x26] = param_4[1];
  *param_4 = 0;
  param_4[1] = 0;
  if (*(longlong *)(param_2 + 0x148) != 0) {
    LOCK();
    piVar1 = (int *)(*(longlong *)(param_2 + 0x148) + 8);
    *piVar1 = *piVar1 + 1;
    UNLOCK();
  }
  plVar11 = *(longlong **)(param_2 + 0x140);
  plVar9 = *(longlong **)(param_2 + 0x148);
  local_68 = "extra_data_factory is not set";
  uStack_60 = 0x1d;
  plVar10 = plVar9;
  if (plVar11 == (longlong *)0x0) {
    plVar10 = (longlong *)FUN_1e5dd09bee4(0x18);
    *plVar10 = 0;
    plVar10[1] = 0;
    *(undefined4 *)(plVar10 + 1) = 1;
    *(undefined4 *)((longlong)plVar10 + 0xc) = 1;
    *plVar10 = (longlong)&PTR__guard_check_icall_1e5dd267ad8;
    plVar11 = plVar10 + 2;
    local_res10 = plVar10;
    if (plVar9 != (longlong *)0x0) {
      LOCK();
      plVar2 = plVar9 + 1;
      lVar8 = *plVar2;
      *(int *)plVar2 = (int)*plVar2 + -1;
      UNLOCK();
      if ((int)lVar8 == 1) {
        (**(code **)*plVar9)(plVar9);
        LOCK();
        piVar1 = (int *)((longlong)plVar9 + 0xc);
        iVar3 = *piVar1;
        *piVar1 = *piVar1 + -1;
        UNLOCK();
        if (iVar3 == 1) {
          (**(code **)(*plVar9 + 8))(plVar9);
        }
      }
    }
    if (plVar11 == (longlong *)0x0) {
      FUN_1e5dccd9ca0(local_58,&local_68);
                    /* WARNING: Subroutine does not return */
      FUN_1e5dd0be040(local_58,&DAT_1e5dd2f1de0);
    }
  }
  param_1[0x27] = plVar11;
  param_1[0x28] = plVar10;
  if (param_1[0x25] != 0) {
    plVar11 = (longlong *)param_4[1];
    if (plVar11 != (longlong *)0x0) {
      LOCK();
      plVar9 = plVar11 + 1;
      lVar8 = *plVar9;
      *(int *)plVar9 = (int)*plVar9 + -1;
      UNLOCK();
      if ((int)lVar8 == 1) {
        (**(code **)*plVar11)(plVar11);
        LOCK();
        piVar1 = (int *)((longlong)plVar11 + 0xc);
        iVar3 = *piVar1;
        *piVar1 = *piVar1 + -1;
        UNLOCK();
        if (iVar3 == 1) {
          (**(code **)(*plVar11 + 8))(plVar11);
        }
      }
    }
    return param_1;
  }
  FUN_1e5dccd9bf0(local_58,"timer manager not set");
                    /* WARNING: Subroutine does not return */
  FUN_1e5dd0be040(local_58,&DAT_1e5dd2f1de0);
}

