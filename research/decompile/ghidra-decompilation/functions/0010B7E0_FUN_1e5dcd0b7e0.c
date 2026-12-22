/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcd0b7e0
 * RVA: 0x10B7E0
 * Ghidra symbol: FUN_1e5dcd0b7e0
 * Signature: undefined FUN_1e5dcd0b7e0(void)
 */

undefined8 * FUN_1e5dcd0b7e0(undefined8 *param_1,undefined8 *param_2,longlong param_3)

{
  int *piVar1;
  int iVar2;
  longlong lVar3;
  longlong lVar4;
  longlong *plVar5;
  undefined8 uVar6;
  longlong *plVar7;
  longlong *plVar8;
  longlong *plVar9;
  bool bVar10;
  longlong *local_res20;
  char *local_228;
  undefined8 *puStack_220;
  char *local_208;
  undefined8 *puStack_200;
  longlong *local_1f8;
  longlong **local_1f0;
  longlong **local_1e8;
  longlong local_1e0;
  longlong *local_1d8;
  longlong *local_1c8;
  longlong *local_1c0;
  undefined8 local_1b8;
  undefined1 *puStack_1b0;
  undefined8 local_1a8;
  undefined8 uStack_1a0;
  undefined8 local_198;
  undefined1 *puStack_190;
  undefined1 *local_188;
  undefined1 *puStack_180;
  undefined1 *local_178;
  undefined1 *puStack_170;
  undefined1 *local_168;
  code *pcStack_160;
  undefined8 local_158;
  undefined8 uStack_150;
  undefined8 local_148;
  undefined8 uStack_140;
  undefined1 *local_138;
  undefined1 *puStack_130;
  undefined1 *local_128;
  code *pcStack_120;
  undefined1 *local_118;
  code *pcStack_110;
  undefined8 local_108;
  undefined8 local_100;
  undefined1 *puStack_f8;
  undefined8 local_f0;
  undefined8 uStack_e8;
  undefined8 local_e0;
  undefined1 *puStack_d8;
  undefined1 *local_d0;
  undefined1 *puStack_c8;
  undefined1 *local_c0;
  undefined1 *puStack_b8;
  undefined1 *local_b0;
  code *pcStack_a8;
  undefined8 local_a0;
  undefined8 uStack_98;
  undefined8 local_90;
  undefined8 uStack_88;
  undefined1 *local_80;
  undefined1 *puStack_78;
  undefined4 local_70;
  undefined4 uStack_6c;
  undefined4 uStack_68;
  undefined4 uStack_64;
  undefined4 local_60;
  undefined4 uStack_5c;
  undefined4 uStack_58;
  undefined4 uStack_54;
  undefined8 local_50;
  
  *param_1 = &PTR_FUN_1e5dd2672f0;
  param_1[1] = 0;
  param_1[2] = 0;
  param_1[1] = *param_2;
  param_1[2] = param_2[1];
  *param_2 = 0;
  param_2[1] = 0;
  param_1[10] = 0;
  FUN_1e5dccd4630(param_1 + 3,param_3 + 0xd8);
  param_1[0xb] = 0;
  param_1[0xc] = 0;
  param_1[0xd] = 0;
  param_1[0xe] = 0;
  *(undefined4 *)(param_1 + 0xf) = 0;
  local_res20 = *(longlong **)(param_3 + 0x68);
  *(undefined8 *)(param_3 + 0x68) = 0;
  local_1e8 = &local_res20;
  local_228 = "timer manager is not set";
  puStack_220 = (undefined8 *)0x18;
  if (local_res20 == (longlong *)0x0) {
    plVar7 = (longlong *)FUN_1e5dd09bee4(8);
    plVar9 = local_res20;
    *plVar7 = 1000000000;
    bVar10 = local_res20 != (longlong *)0x0;
    local_res20 = plVar7;
    if (bVar10) {
      thunk_FUN_1e5dcd2e250(plVar9,8);
    }
    if (local_res20 == (longlong *)0x0) {
      local_208 = local_228;
      puStack_200 = puStack_220;
      FUN_1e5dccd9ca0(&local_1e0,&local_208);
                    /* WARNING: Subroutine does not return */
      FUN_1e5dd0be040(&local_1e0,&DAT_1e5dd2f1de0);
    }
  }
  plVar7 = local_res20;
  lVar3 = param_1[1];
  local_1c8 = local_res20;
  plVar8 = (longlong *)FUN_1e5dd09bee4(0x30);
  *plVar8 = 0;
  plVar8[1] = 0;
  *(undefined4 *)(plVar8 + 1) = 1;
  *(undefined4 *)((longlong)plVar8 + 0xc) = 1;
  *plVar8 = (longlong)&PTR_FUN_1e5dd267b00;
  plVar9 = plVar8 + 2;
  lVar4 = *plVar7;
  *plVar9 = 0;
  plVar8[3] = 0;
  plVar8[4] = lVar3;
  plVar8[5] = lVar4;
  local_res20 = plVar8;
  if (plVar9 != (longlong *)0x0) {
    LOCK();
    *(int *)(plVar8 + 1) = (int)plVar8[1] + 1;
    UNLOCK();
    LOCK();
    *(int *)((longlong)plVar8 + 0xc) = *(int *)((longlong)plVar8 + 0xc) + 1;
    UNLOCK();
    *plVar9 = (longlong)plVar9;
    plVar5 = (longlong *)plVar8[3];
    plVar8[3] = (longlong)plVar8;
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
    LOCK();
    plVar5 = plVar8 + 1;
    lVar3 = *plVar5;
    *(int *)plVar5 = (int)*plVar5 + -1;
    UNLOCK();
    if ((int)lVar3 == 1) {
      (**(code **)*plVar8)(plVar8);
      LOCK();
      piVar1 = (int *)((longlong)plVar8 + 0xc);
      iVar2 = *piVar1;
      *piVar1 = *piVar1 + -1;
      UNLOCK();
      if (iVar2 == 1) {
        (**(code **)(*plVar8 + 8))(plVar8);
      }
    }
  }
  param_1[0xd] = plVar9;
  plVar9 = (longlong *)param_1[0xe];
  param_1[0xe] = plVar8;
  if (plVar9 != (longlong *)0x0) {
    LOCK();
    plVar8 = plVar9 + 1;
    lVar3 = *plVar8;
    *(int *)plVar8 = (int)*plVar8 + -1;
    UNLOCK();
    if ((int)lVar3 == 1) {
      (**(code **)*plVar9)(plVar9);
      LOCK();
      piVar1 = (int *)((longlong)plVar9 + 0xc);
      iVar2 = *piVar1;
      *piVar1 = *piVar1 + -1;
      UNLOCK();
      if (iVar2 == 1) {
        (**(code **)(*plVar9 + 8))(plVar9);
      }
    }
  }
  llhttp_settings_init(&local_1b8);
  puStack_1b0 = &LAB_1e5dcd0ec20;
  puStack_190 = &LAB_1e5dcd0ec30;
  local_138 = &LAB_1e5dcd0ec40;
  local_188 = &LAB_1e5dcd0ec50;
  puStack_130 = &LAB_1e5dcd0ec60;
  puStack_170 = &LAB_1e5dcd0ec80;
  local_168 = &LAB_1e5dcd0ec90;
  local_118 = &LAB_1e5dcd0eca0;
  pcStack_110 = FUN_1e5dcc15a70;
  pcStack_160 = FUN_1e5dcd0ecb0;
  puStack_180 = &LAB_1e5dcd0ed20;
  local_178 = &LAB_1e5dcd0ed30;
  local_128 = &LAB_1e5dcd0ed40;
  pcStack_120 = FUN_1e5dcc15a70;
  local_100 = local_1b8;
  puStack_f8 = &LAB_1e5dcd0ec20;
  local_f0 = local_1a8;
  uStack_e8 = uStack_1a0;
  local_e0 = local_198;
  puStack_d8 = &LAB_1e5dcd0ec30;
  local_d0 = &LAB_1e5dcd0ec50;
  puStack_c8 = &LAB_1e5dcd0ed20;
  local_c0 = &LAB_1e5dcd0ed30;
  puStack_b8 = &LAB_1e5dcd0ec80;
  local_b0 = &LAB_1e5dcd0ec90;
  pcStack_a8 = FUN_1e5dcd0ecb0;
  local_a0 = local_158;
  uStack_98 = uStack_150;
  local_90 = local_148;
  uStack_88 = uStack_140;
  local_80 = &LAB_1e5dcd0ec40;
  puStack_78 = &LAB_1e5dcd0ec60;
  local_70 = 0xdcd0ed40;
  uStack_6c = 0x1e5;
  uStack_68 = 0xdcc15a70;
  uStack_64 = 0x1e5;
  local_60 = 0xdcd0eca0;
  uStack_5c = 0x1e5;
  uStack_58 = 0xdcc15a70;
  uStack_54 = 0x1e5;
  local_50 = local_108;
  FUN_1e5dcd0ed50(&local_1e0,param_3,&local_100,param_1 + 0xd);
  local_1e8 = *(longlong ***)(local_1e0 + 0x120);
  local_res20 = *(longlong **)(param_3 + 0xc0);
  *(undefined8 *)(param_3 + 0xc0) = 0;
  local_1f0 = &local_res20;
  local_228 = "socket options setter must be set";
  puStack_220 = (undefined8 *)0x21;
  plVar9 = local_res20;
  if (local_res20 == (longlong *)0x0) {
    local_1f8 = (longlong *)FUN_1e5dd09bee4(0x40);
    plVar9 = local_res20;
    *local_1f8 = (longlong)&PTR_LAB_1e5dd266b60;
    local_1f8[7] = (longlong)local_1f8;
    plVar8 = local_1f8;
    if (local_res20 != (longlong *)0x0) {
      plVar8 = (longlong *)local_res20[7];
      plVar5 = local_1f8;
      if (plVar8 != (longlong *)0x0) {
        bVar10 = plVar8 != local_res20;
        local_res20 = local_1f8;
        (**(code **)(*plVar8 + 0x20))(plVar8,bVar10);
        plVar9[7] = 0;
        plVar5 = local_res20;
      }
      local_res20 = plVar5;
      thunk_FUN_1e5dcd2e250(plVar9,0x40);
      plVar8 = local_res20;
    }
    local_res20 = plVar8;
    plVar9 = local_res20;
    if (local_res20 == (longlong *)0x0) {
      local_208 = local_228;
      puStack_200 = puStack_220;
      FUN_1e5dccd9ca0(&local_228,&local_208);
                    /* WARNING: Subroutine does not return */
      FUN_1e5dd0be040(&local_228,&DAT_1e5dd2f1de0);
    }
  }
  local_res20 = plVar9;
  puStack_200 = (undefined8 *)FUN_1e5dd09bee4(0x38);
  *puStack_200 = 0;
  puStack_200[1] = 0;
  *(undefined4 *)(puStack_200 + 1) = 1;
  *(undefined4 *)((longlong)puStack_200 + 0xc) = 1;
  *puStack_200 = &PTR_FUN_1e5dd267510;
  local_208 = (char *)(puStack_200 + 2);
  local_res20 = (longlong *)0x0;
  if (local_1d8 != (longlong *)0x0) {
    LOCK();
    *(int *)(local_1d8 + 1) = (int)local_1d8[1] + 1;
    UNLOCK();
  }
  local_208[0] = '\x01';
  local_208[1] = '\0';
  local_208[2] = '\0';
  local_208[3] = '\0';
  local_208[4] = '\0';
  local_208[5] = '\0';
  local_208[6] = '\0';
  local_208[7] = '\0';
  puStack_200[3] = local_1e0;
  puStack_200[4] = local_1d8;
  puStack_200[5] = plVar9;
  puStack_200[6] = *(undefined8 *)(local_1e0 + 0x120);
  uVar6 = param_1[1];
  local_1f8 = (longlong *)local_208;
  local_1f0 = (longlong **)puStack_200;
  plVar8 = (longlong *)FUN_1e5dd09bee4(0x208);
  *plVar8 = 0;
  plVar8[1] = 0;
  *(undefined4 *)(plVar8 + 1) = 1;
  *(undefined4 *)((longlong)plVar8 + 0xc) = 1;
  *plVar8 = (longlong)&PTR_FUN_1e5dd267a18;
  plVar9 = plVar8 + 2;
  local_228 = (char *)local_1f8;
  puStack_220 = local_1f0;
  local_208 = (char *)0x0;
  puStack_200 = (undefined8 *)0x0;
  local_1c0 = plVar8;
  FUN_1e5dcd158f0(plVar9,param_3,uVar6,&local_228,local_1e8);
  if ((plVar9 != (longlong *)0x0) && ((plVar8[4] == 0 || (*(int *)(plVar8[4] + 8) == 0)))) {
    LOCK();
    *(int *)(plVar8 + 1) = (int)plVar8[1] + 1;
    UNLOCK();
    LOCK();
    *(int *)((longlong)plVar8 + 0xc) = *(int *)((longlong)plVar8 + 0xc) + 1;
    UNLOCK();
    plVar8[3] = (longlong)plVar9;
    plVar5 = (longlong *)plVar8[4];
    plVar8[4] = (longlong)plVar8;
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
    LOCK();
    plVar5 = plVar8 + 1;
    lVar3 = *plVar5;
    *(int *)plVar5 = (int)*plVar5 + -1;
    UNLOCK();
    if ((int)lVar3 == 1) {
      (**(code **)*plVar8)(plVar8);
      LOCK();
      piVar1 = (int *)((longlong)plVar8 + 0xc);
      iVar2 = *piVar1;
      *piVar1 = *piVar1 + -1;
      UNLOCK();
      if (iVar2 == 1) {
        (**(code **)(*plVar8 + 8))(plVar8);
      }
    }
  }
  param_1[0xb] = plVar9;
  plVar9 = (longlong *)param_1[0xc];
  param_1[0xc] = plVar8;
  if (plVar9 != (longlong *)0x0) {
    LOCK();
    plVar8 = plVar9 + 1;
    lVar3 = *plVar8;
    *(int *)plVar8 = (int)*plVar8 + -1;
    UNLOCK();
    if ((int)lVar3 == 1) {
      (**(code **)*plVar9)(plVar9);
      LOCK();
      piVar1 = (int *)((longlong)plVar9 + 0xc);
      iVar2 = *piVar1;
      *piVar1 = *piVar1 + -1;
      UNLOCK();
      if (iVar2 == 1) {
        (**(code **)(*plVar9 + 8))(plVar9);
      }
    }
  }
  if (local_1d8 != (longlong *)0x0) {
    LOCK();
    plVar9 = local_1d8 + 1;
    lVar3 = *plVar9;
    *(int *)plVar9 = (int)*plVar9 + -1;
    UNLOCK();
    if ((int)lVar3 == 1) {
      (**(code **)*local_1d8)(local_1d8);
      LOCK();
      piVar1 = (int *)((longlong)local_1d8 + 0xc);
      iVar2 = *piVar1;
      *piVar1 = *piVar1 + -1;
      UNLOCK();
      if (iVar2 == 1) {
        (**(code **)(*local_1d8 + 8))(local_1d8);
      }
    }
  }
  thunk_FUN_1e5dcd2e250(plVar7,8);
  plVar9 = (longlong *)param_2[1];
  if (plVar9 != (longlong *)0x0) {
    LOCK();
    plVar7 = plVar9 + 1;
    lVar3 = *plVar7;
    *(int *)plVar7 = (int)*plVar7 + -1;
    UNLOCK();
    if ((int)lVar3 == 1) {
      (**(code **)*plVar9)(plVar9);
      LOCK();
      piVar1 = (int *)((longlong)plVar9 + 0xc);
      iVar2 = *piVar1;
      *piVar1 = *piVar1 + -1;
      UNLOCK();
      if (iVar2 == 1) {
        (**(code **)(*plVar9 + 8))(plVar9);
      }
    }
  }
  return param_1;
}

