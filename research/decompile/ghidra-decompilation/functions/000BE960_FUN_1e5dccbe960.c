/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dccbe960
 * RVA: 0xBE960
 * Ghidra symbol: FUN_1e5dccbe960
 * Signature: undefined FUN_1e5dccbe960(void)
 */

undefined4 * FUN_1e5dccbe960(undefined4 *param_1,undefined8 param_2,undefined4 param_3)

{
  double dVar1;
  char cVar2;
  undefined1 uVar3;
  undefined2 uVar4;
  undefined4 uVar5;
  int iVar6;
  undefined4 uVar7;
  undefined8 uVar8;
  
  FUN_1e5dccc1130(param_1);
  (*DAT_1e5dd3ea120)(param_2,param_3,&DAT_1e5dd2600e4);
  uVar5 = (*DAT_1e5dd3ea2c8)(param_2,0xffffffff,0);
  *param_1 = uVar5;
  FUN_1e5dcc55e80(param_2,1);
  (*DAT_1e5dd3ea120)(param_2,param_3,&DAT_1e5dd265c30);
  cVar2 = FUN_1e5dcc55b50(param_2,0xffffffff,5);
  if (cVar2 != '\0') {
    (*DAT_1e5dd3ea120)(param_2,0xffffffff,&DAT_1e5dd25fb54);
    dVar1 = (double)(*DAT_1e5dd3ea2c0)(param_2,0xffffffff,0);
    param_1[1] = (float)dVar1;
    FUN_1e5dcc55e80(param_2,1);
    (*DAT_1e5dd3ea120)(param_2,0xffffffff,&DAT_1e5dd25fb70);
    dVar1 = (double)(*DAT_1e5dd3ea2c0)(param_2,0xffffffff,0);
    param_1[2] = (float)dVar1;
    FUN_1e5dcc55e80(param_2,1);
    (*DAT_1e5dd3ea120)(param_2,0xffffffff,&DAT_1e5dd262700);
    dVar1 = (double)(*DAT_1e5dd3ea2c0)(param_2,0xffffffff,0);
    param_1[3] = (float)dVar1;
    FUN_1e5dcc55e80(param_2,1);
  }
  FUN_1e5dcc55e80(param_2,1);
  (*DAT_1e5dd3ea120)(param_2,param_3,"angles");
  cVar2 = FUN_1e5dcc55b50(param_2,0xffffffff,5);
  if (cVar2 != '\0') {
    (*DAT_1e5dd3ea120)(param_2,0xffffffff,&DAT_1e5dd263ff4);
    dVar1 = (double)(*DAT_1e5dd3ea2c0)(param_2,0xffffffff,0);
    param_1[4] = (float)dVar1;
    FUN_1e5dcc55e80(param_2,1);
    (*DAT_1e5dd3ea120)(param_2,0xffffffff,&DAT_1e5dd25fb70);
    dVar1 = (double)(*DAT_1e5dd3ea2c0)(param_2,0xffffffff,0);
    param_1[5] = (float)dVar1;
    FUN_1e5dcc55e80(param_2,1);
  }
  FUN_1e5dcc55e80(param_2,1);
  (*DAT_1e5dd3ea120)(param_2,param_3,"button_mask");
  uVar5 = (*DAT_1e5dd3ea2c8)(param_2,0xffffffff,0);
  param_1[7] = uVar5;
  FUN_1e5dcc55e80(param_2,1);
  (*DAT_1e5dd3ea120)(param_2,param_3,"hold_ms");
  dVar1 = (double)(*DAT_1e5dd3ea2c0)(param_2,0xffffffff,0);
  param_1[8] = (float)dVar1;
  FUN_1e5dcc55e80(param_2,1);
  (*DAT_1e5dd3ea120)(param_2,param_3,"wait_ms");
  dVar1 = (double)(*DAT_1e5dd3ea2c0)(param_2,0xffffffff,0);
  param_1[9] = (float)dVar1;
  FUN_1e5dcc55e80(param_2,1);
  (*DAT_1e5dd3ea120)(param_2,param_3,"wait_unit");
  uVar5 = (*DAT_1e5dd3ea2c8)(param_2,0xffffffff,0);
  param_1[10] = uVar5;
  FUN_1e5dcc55e80(param_2,1);
  (*DAT_1e5dd3ea120)(param_2,param_3,"command");
  cVar2 = FUN_1e5dcc55b50(param_2,0xffffffff,4);
  if (cVar2 != '\0') {
    uVar8 = (*DAT_1e5dd3ea3b0)(param_2,0xffffffff,0);
    FUN_1e5dcc2d530(param_1 + 0xc,uVar8);
  }
  FUN_1e5dcc55e80(param_2,1);
  (*DAT_1e5dd3ea120)(param_2,param_3,"lua_code");
  cVar2 = FUN_1e5dcc55b50(param_2,0xffffffff,4);
  if (cVar2 != '\0') {
    uVar8 = (*DAT_1e5dd3ea3b0)(param_2,0xffffffff,0);
    FUN_1e5dcc2d530(param_1 + 0x14,uVar8);
  }
  FUN_1e5dcc55e80(param_2,1);
  (*DAT_1e5dd3ea120)(param_2,param_3,"lua_file");
  cVar2 = FUN_1e5dcc55b50(param_2,0xffffffff,4);
  if (cVar2 != '\0') {
    uVar8 = (*DAT_1e5dd3ea3b0)(param_2,0xffffffff,0);
    FUN_1e5dcc2d530(param_1 + 0x1c,uVar8);
  }
  FUN_1e5dcc55e80(param_2,1);
  (*DAT_1e5dd3ea120)(param_2,param_3,"run_in_menu");
  iVar6 = (*DAT_1e5dd3ea160)(param_2,0xffffffff);
  *(bool *)(param_1 + 0x24) = iVar6 != 0;
  FUN_1e5dcc55e80(param_2,1);
  (*DAT_1e5dd3ea120)(param_2,param_3,"box_min");
  cVar2 = FUN_1e5dcc55b50(param_2,0xffffffff,5);
  if (cVar2 != '\0') {
    (*DAT_1e5dd3ea120)(param_2,0xffffffff,&DAT_1e5dd25fb54);
    dVar1 = (double)(*DAT_1e5dd3ea2c0)(param_2,0xffffffff,0);
    param_1[0x25] = (float)dVar1;
    FUN_1e5dcc55e80(param_2,1);
    (*DAT_1e5dd3ea120)(param_2,0xffffffff,&DAT_1e5dd25fb70);
    dVar1 = (double)(*DAT_1e5dd3ea2c0)(param_2,0xffffffff,0);
    param_1[0x26] = (float)dVar1;
    FUN_1e5dcc55e80(param_2,1);
    (*DAT_1e5dd3ea120)(param_2,0xffffffff,&DAT_1e5dd262700);
    dVar1 = (double)(*DAT_1e5dd3ea2c0)(param_2,0xffffffff,0);
    param_1[0x27] = (float)dVar1;
    FUN_1e5dcc55e80(param_2,1);
  }
  FUN_1e5dcc55e80(param_2,1);
  (*DAT_1e5dd3ea120)(param_2,param_3,"box_max");
  cVar2 = FUN_1e5dcc55b50(param_2,0xffffffff,5);
  if (cVar2 != '\0') {
    (*DAT_1e5dd3ea120)(param_2,0xffffffff,&DAT_1e5dd25fb54);
    dVar1 = (double)(*DAT_1e5dd3ea2c0)(param_2,0xffffffff,0x4059000000000000);
    param_1[0x28] = (float)dVar1;
    FUN_1e5dcc55e80(param_2,1);
    (*DAT_1e5dd3ea120)(param_2,0xffffffff,&DAT_1e5dd25fb70);
    dVar1 = (double)(*DAT_1e5dd3ea2c0)(param_2,0xffffffff,0x4059000000000000);
    param_1[0x29] = (float)dVar1;
    FUN_1e5dcc55e80(param_2,1);
    (*DAT_1e5dd3ea120)(param_2,0xffffffff,&DAT_1e5dd262700);
    dVar1 = (double)(*DAT_1e5dd3ea2c0)(param_2,0xffffffff,0x4069000000000000);
    param_1[0x2a] = (float)dVar1;
    FUN_1e5dcc55e80(param_2,1);
  }
  FUN_1e5dcc55e80(param_2,1);
  (*DAT_1e5dd3ea120)(param_2,param_3,"stuck_ms");
  dVar1 = (double)(*DAT_1e5dd3ea2c0)(param_2,0xffffffff,0x409f400000000000);
  param_1[0x2b] = (float)dVar1;
  FUN_1e5dcc55e80(param_2,1);
  (*DAT_1e5dd3ea120)(param_2,param_3,"forward_move");
  dVar1 = (double)(*DAT_1e5dd3ea2c0)(param_2,0xffffffff,0);
  param_1[0x2c] = (float)dVar1;
  FUN_1e5dcc55e80(param_2,1);
  (*DAT_1e5dd3ea120)(param_2,param_3,"side_move");
  dVar1 = (double)(*DAT_1e5dd3ea2c0)(param_2,0xffffffff,0);
  param_1[0x2d] = (float)dVar1;
  FUN_1e5dcc55e80(param_2,1);
  (*DAT_1e5dd3ea120)(param_2,param_3,"mouse_dx");
  uVar4 = (*DAT_1e5dd3ea2c8)(param_2,0xffffffff,0);
  *(undefined2 *)(param_1 + 0x2e) = uVar4;
  FUN_1e5dcc55e80(param_2,1);
  (*DAT_1e5dd3ea120)(param_2,param_3,"mouse_dy");
  uVar4 = (*DAT_1e5dd3ea2c8)(param_2,0xffffffff,0);
  *(undefined2 *)((longlong)param_1 + 0xba) = uVar4;
  FUN_1e5dcc55e80(param_2,1);
  (*DAT_1e5dd3ea120)(param_2,param_3,"cmd_overrides");
  cVar2 = FUN_1e5dcc55b50(param_2,0xffffffff,5);
  if (cVar2 != '\0') {
    uVar5 = (*DAT_1e5dd3ea140)(param_2);
    (*DAT_1e5dd3ea120)(param_2,uVar5,"apply_viewangles");
    iVar6 = (*DAT_1e5dd3ea160)(param_2,0xffffffff);
    *(bool *)(param_1 + 0x2f) = iVar6 != 0;
    FUN_1e5dcc55e80(param_2,1);
    (*DAT_1e5dd3ea120)(param_2,uVar5,"viewangles");
    cVar2 = FUN_1e5dcc55b50(param_2,0xffffffff,5);
    if (cVar2 != '\0') {
      (*DAT_1e5dd3ea120)(param_2,0xffffffff,&DAT_1e5dd263ff4);
      dVar1 = (double)(*DAT_1e5dd3ea2c0)(param_2,0xffffffff,0);
      param_1[0x30] = (float)dVar1;
      FUN_1e5dcc55e80(param_2,1);
      (*DAT_1e5dd3ea120)(param_2,0xffffffff,&DAT_1e5dd25fb70);
      dVar1 = (double)(*DAT_1e5dd3ea2c0)(param_2,0xffffffff,0);
      param_1[0x31] = (float)dVar1;
      FUN_1e5dcc55e80(param_2,1);
      (*DAT_1e5dd3ea120)(param_2,0xffffffff,&DAT_1e5dd25fb74);
      dVar1 = (double)(*DAT_1e5dd3ea2c0)(param_2,0xffffffff,0);
      param_1[0x32] = (float)dVar1;
      FUN_1e5dcc55e80(param_2,1);
    }
    FUN_1e5dcc55e80(param_2,1);
    (*DAT_1e5dd3ea120)(param_2,uVar5,"apply_move");
    iVar6 = (*DAT_1e5dd3ea160)(param_2,0xffffffff);
    *(bool *)(param_1 + 0x33) = iVar6 != 0;
    FUN_1e5dcc55e80(param_2,1);
    (*DAT_1e5dd3ea120)(param_2,uVar5,&DAT_1e5dd265d40);
    cVar2 = FUN_1e5dcc55b50(param_2,0xffffffff,5);
    if (cVar2 != '\0') {
      (*DAT_1e5dd3ea120)(param_2,0xffffffff,&DAT_1e5dd25fb54);
      dVar1 = (double)(*DAT_1e5dd3ea2c0)(param_2,0xffffffff,0);
      param_1[0x34] = (float)dVar1;
      FUN_1e5dcc55e80(param_2,1);
      (*DAT_1e5dd3ea120)(param_2,0xffffffff,&DAT_1e5dd25fb70);
      dVar1 = (double)(*DAT_1e5dd3ea2c0)(param_2,0xffffffff,0);
      param_1[0x35] = (float)dVar1;
      FUN_1e5dcc55e80(param_2,1);
      (*DAT_1e5dd3ea120)(param_2,0xffffffff,&DAT_1e5dd262700);
      dVar1 = (double)(*DAT_1e5dd3ea2c0)(param_2,0xffffffff,0);
      param_1[0x36] = (float)dVar1;
      FUN_1e5dcc55e80(param_2,1);
    }
    FUN_1e5dcc55e80(param_2,1);
    (*DAT_1e5dd3ea120)(param_2,uVar5,"apply_buttons");
    iVar6 = (*DAT_1e5dd3ea160)(param_2,0xffffffff);
    *(bool *)(param_1 + 0x37) = iVar6 != 0;
    FUN_1e5dcc55e80(param_2,1);
    (*DAT_1e5dd3ea120)(param_2,uVar5,"buttons");
    uVar7 = (*DAT_1e5dd3ea2c8)(param_2,0xffffffff,0);
    param_1[0x38] = uVar7;
    FUN_1e5dcc55e80(param_2,1);
    (*DAT_1e5dd3ea120)(param_2,uVar5,"apply_impulse");
    iVar6 = (*DAT_1e5dd3ea160)(param_2,0xffffffff);
    *(bool *)(param_1 + 0x39) = iVar6 != 0;
    FUN_1e5dcc55e80(param_2,1);
    (*DAT_1e5dd3ea120)(param_2,uVar5,"impulse");
    uVar3 = (*DAT_1e5dd3ea2c8)(param_2,0xffffffff,0);
    *(undefined1 *)((longlong)param_1 + 0xe5) = uVar3;
    FUN_1e5dcc55e80(param_2,1);
    (*DAT_1e5dd3ea120)(param_2,uVar5,"apply_weaponselect");
    iVar6 = (*DAT_1e5dd3ea160)(param_2,0xffffffff);
    *(bool *)((longlong)param_1 + 0xe6) = iVar6 != 0;
    FUN_1e5dcc55e80(param_2,1);
    (*DAT_1e5dd3ea120)(param_2,uVar5,"weaponselect");
    uVar7 = (*DAT_1e5dd3ea2c8)(param_2,0xffffffff,0);
    param_1[0x3a] = uVar7;
    FUN_1e5dcc55e80(param_2,1);
    (*DAT_1e5dd3ea120)(param_2,uVar5,"apply_weaponsubtype");
    iVar6 = (*DAT_1e5dd3ea160)(param_2,0xffffffff);
    *(bool *)(param_1 + 0x3b) = iVar6 != 0;
    FUN_1e5dcc55e80(param_2,1);
    (*DAT_1e5dd3ea120)(param_2,uVar5,"weaponsubtype");
    uVar7 = (*DAT_1e5dd3ea2c8)(param_2,0xffffffff,0);
    param_1[0x3c] = uVar7;
    FUN_1e5dcc55e80(param_2,1);
    (*DAT_1e5dd3ea120)(param_2,uVar5,"apply_mouse");
    iVar6 = (*DAT_1e5dd3ea160)(param_2,0xffffffff);
    *(bool *)(param_1 + 0x3d) = iVar6 != 0;
    FUN_1e5dcc55e80(param_2,1);
    (*DAT_1e5dd3ea120)(param_2,uVar5,"mousex");
    uVar4 = (*DAT_1e5dd3ea2c8)(param_2,0xffffffff,0);
    *(undefined2 *)((longlong)param_1 + 0xf6) = uVar4;
    FUN_1e5dcc55e80(param_2,1);
    (*DAT_1e5dd3ea120)(param_2,uVar5,"mousey");
    uVar4 = (*DAT_1e5dd3ea2c8)(param_2,0xffffffff,0);
    *(undefined2 *)(param_1 + 0x3e) = uVar4;
    FUN_1e5dcc55e80(param_2,1);
    (*DAT_1e5dd3ea120)(param_2,uVar5,"apply_scroll_wheel");
    iVar6 = (*DAT_1e5dd3ea160)(param_2,0xffffffff);
    *(bool *)((longlong)param_1 + 0xfa) = iVar6 != 0;
    FUN_1e5dcc55e80(param_2,1);
    (*DAT_1e5dd3ea120)(param_2,uVar5,"scroll_wheel_speed");
    uVar3 = (*DAT_1e5dd3ea2c8)(param_2,0xffffffff,0);
    *(undefined1 *)((longlong)param_1 + 0xfb) = uVar3;
    FUN_1e5dcc55e80(param_2,1);
    (*DAT_1e5dd3ea120)(param_2,uVar5,"apply_world_clicking");
    iVar6 = (*DAT_1e5dd3ea160)(param_2,0xffffffff);
    *(bool *)(param_1 + 0x3f) = iVar6 != 0;
    FUN_1e5dcc55e80(param_2,1);
    (*DAT_1e5dd3ea120)(param_2,uVar5,"world_clicking");
    iVar6 = (*DAT_1e5dd3ea160)(param_2,0xffffffff);
    *(bool *)((longlong)param_1 + 0xfd) = iVar6 != 0;
    FUN_1e5dcc55e80(param_2,1);
    (*DAT_1e5dd3ea120)(param_2,uVar5,"world_clicking_normal");
    cVar2 = FUN_1e5dcc55b50(param_2,0xffffffff,5);
    if (cVar2 != '\0') {
      (*DAT_1e5dd3ea120)(param_2,0xffffffff,&DAT_1e5dd25fb54);
      dVar1 = (double)(*DAT_1e5dd3ea2c0)(param_2,0xffffffff,0);
      param_1[0x40] = (float)dVar1;
      FUN_1e5dcc55e80(param_2,1);
      (*DAT_1e5dd3ea120)(param_2,0xffffffff,&DAT_1e5dd25fb70);
      dVar1 = (double)(*DAT_1e5dd3ea2c0)(param_2,0xffffffff,0);
      param_1[0x41] = (float)dVar1;
      FUN_1e5dcc55e80(param_2,1);
      (*DAT_1e5dd3ea120)(param_2,0xffffffff,&DAT_1e5dd262700);
      dVar1 = (double)(*DAT_1e5dd3ea2c0)(param_2,0xffffffff,0);
      param_1[0x42] = (float)dVar1;
      FUN_1e5dcc55e80(param_2,1);
    }
    FUN_1e5dcc55e80(param_2,1);
    (*DAT_1e5dd3ea120)(param_2,uVar5,"apply_is_typing");
    iVar6 = (*DAT_1e5dd3ea160)(param_2,0xffffffff);
    *(bool *)(param_1 + 0x43) = iVar6 != 0;
    FUN_1e5dcc55e80(param_2,1);
    (*DAT_1e5dd3ea120)(param_2,uVar5,"istyping");
    iVar6 = (*DAT_1e5dd3ea160)(param_2,0xffffffff);
    *(bool *)((longlong)param_1 + 0x10d) = iVar6 != 0;
    FUN_1e5dcc55e80(param_2,1);
    (*DAT_1e5dd3ea120)(param_2,uVar5,"apply_is_forced");
    iVar6 = (*DAT_1e5dd3ea160)(param_2,0xffffffff);
    *(bool *)((longlong)param_1 + 0x10e) = iVar6 != 0;
    FUN_1e5dcc55e80(param_2,1);
    (*DAT_1e5dd3ea120)(param_2,uVar5,"isforced");
    iVar6 = (*DAT_1e5dd3ea160)(param_2,0xffffffff);
    *(bool *)((longlong)param_1 + 0x10f) = iVar6 != 0;
    FUN_1e5dcc55e80(param_2,1);
  }
  FUN_1e5dcc55e80(param_2,1);
  (*DAT_1e5dd3ea120)(param_2,param_3,"target_step_index");
  uVar5 = (*DAT_1e5dd3ea2c8)(param_2,0xffffffff,0xffffffffffffffff);
  param_1[0x44] = uVar5;
  FUN_1e5dcc55e80(param_2,1);
  (*DAT_1e5dd3ea120)(param_2,param_3,"else_step_index");
  uVar5 = (*DAT_1e5dd3ea2c8)(param_2,0xffffffff,0xffffffffffffffff);
  param_1[0x45] = uVar5;
  FUN_1e5dcc55e80(param_2,1);
  (*DAT_1e5dd3ea120)(param_2,param_3,"signal_name");
  cVar2 = FUN_1e5dcc55b50(param_2,0xffffffff,4);
  if (cVar2 != '\0') {
    uVar8 = (*DAT_1e5dd3ea3b0)(param_2,0xffffffff,0);
    FUN_1e5dcc2d530(param_1 + 0x54,uVar8);
  }
  FUN_1e5dcc55e80(param_2,1);
  (*DAT_1e5dd3ea120)(param_2,param_3,"entity_classname");
  cVar2 = FUN_1e5dcc55b50(param_2,0xffffffff,4);
  if (cVar2 != '\0') {
    uVar8 = (*DAT_1e5dd3ea3b0)(param_2,0xffffffff,0);
    FUN_1e5dcc2d530(param_1 + 0x5c,uVar8);
  }
  FUN_1e5dcc55e80(param_2,1);
  (*DAT_1e5dd3ea120)(param_2,param_3,"target_entity_index");
  uVar5 = (*DAT_1e5dd3ea2c8)(param_2,0xffffffff,0xffffffffffffffff);
  param_1[100] = uVar5;
  FUN_1e5dcc55e80(param_2,1);
  (*DAT_1e5dd3ea120)(param_2,param_3,"repeat_count");
  uVar5 = (*DAT_1e5dd3ea2c8)(param_2,0xffffffff,0);
  param_1[0x46] = uVar5;
  FUN_1e5dcc55e80(param_2,1);
  (*DAT_1e5dd3ea120)(param_2,param_3,"condition_radius");
  dVar1 = (double)(*DAT_1e5dd3ea2c0)(param_2,0xffffffff,0x4059000000000000);
  param_1[0x47] = (float)dVar1;
  FUN_1e5dcc55e80(param_2,1);
  (*DAT_1e5dd3ea120)(param_2,param_3,"condition_value");
  dVar1 = (double)(*DAT_1e5dd3ea2c0)(param_2,0xffffffff,0x4049000000000000);
  param_1[0x48] = (float)dVar1;
  FUN_1e5dcc55e80(param_2,1);
  (*DAT_1e5dd3ea120)(param_2,param_3,"look_lerp");
  iVar6 = (*DAT_1e5dd3ea160)(param_2,0xffffffff);
  *(bool *)(param_1 + 0x49) = iVar6 != 0;
  FUN_1e5dcc55e80(param_2,1);
  (*DAT_1e5dd3ea120)(param_2,param_3,"look_lerp_ms");
  dVar1 = (double)(*DAT_1e5dd3ea2c0)(param_2,0xffffffff,0x407f400000000000);
  param_1[0x4a] = (float)dVar1;
  FUN_1e5dcc55e80(param_2,1);
  (*DAT_1e5dd3ea120)(param_2,param_3,"look_silent");
  iVar6 = (*DAT_1e5dd3ea160)(param_2,0xffffffff);
  *(bool *)(param_1 + 0x4b) = iVar6 != 0;
  FUN_1e5dcc55e80(param_2,1);
  (*DAT_1e5dd3ea120)(param_2,param_3,"goto_look_at_waypoint");
  iVar6 = (*DAT_1e5dd3ea160)(param_2,0xffffffff);
  *(bool *)((longlong)param_1 + 0x12d) = iVar6 != 0;
  FUN_1e5dcc55e80(param_2,1);
  (*DAT_1e5dd3ea120)(param_2,param_3,"goto_look_at_waypoint_lerp_ms");
  dVar1 = (double)(*DAT_1e5dd3ea2c0)(param_2,0xffffffff,0);
  param_1[0x4c] = (float)dVar1;
  FUN_1e5dcc55e80(param_2,1);
  (*DAT_1e5dd3ea120)(param_2,param_3,"goto_run");
  iVar6 = (*DAT_1e5dd3ea160)(param_2,0xffffffff);
  *(bool *)(param_1 + 0x4d) = iVar6 != 0;
  FUN_1e5dcc55e80(param_2,1);
  (*DAT_1e5dd3ea120)(param_2,param_3,"goto_destination_radius");
  dVar1 = (double)(*DAT_1e5dd3ea2c0)(param_2,0xffffffff,0);
  param_1[0x4e] = (float)dVar1;
  FUN_1e5dcc55e80(param_2,1);
  (*DAT_1e5dd3ea120)(param_2,param_3,"goto_entity_repath_threshold");
  dVar1 = (double)(*DAT_1e5dd3ea2c0)(param_2,0xffffffff,0);
  param_1[0x4f] = (float)dVar1;
  FUN_1e5dcc55e80(param_2,1);
  (*DAT_1e5dd3ea120)(param_2,param_3,"goto_entity_rescan_on_reach");
  iVar6 = (*DAT_1e5dd3ea160)(param_2,0xffffffff);
  *(bool *)(param_1 + 0x50) = iVar6 != 0;
  FUN_1e5dcc55e80(param_2,1);
  (*DAT_1e5dd3ea120)(param_2,param_3,"custom_node_radius");
  dVar1 = (double)(*DAT_1e5dd3ea2c0)(param_2,0xffffffff,0);
  param_1[0x51] = (float)dVar1;
  FUN_1e5dcc55e80(param_2,1);
  (*DAT_1e5dd3ea120)(param_2,param_3,"goto_entity_allow_dormant");
  iVar6 = (*DAT_1e5dd3ea160)(param_2,0xffffffff);
  *(bool *)(param_1 + 0x52) = iVar6 != 0;
  FUN_1e5dcc55e80(param_2,1);
  (*DAT_1e5dd3ea120)(param_2,param_3,"parent_step_index");
  uVar5 = (*DAT_1e5dd3ea2c8)(param_2,0xffffffff,0xffffffffffffffff);
  param_1[0x53] = uVar5;
  FUN_1e5dcc55e80(param_2,1);
  (*DAT_1e5dd3ea120)(param_2,param_3,"node_pos_x");
  dVar1 = (double)(*DAT_1e5dd3ea2c0)(param_2,0xffffffff,0);
  param_1[0x65] = (float)dVar1;
  FUN_1e5dcc55e80(param_2,1);
  (*DAT_1e5dd3ea120)(param_2,param_3,"node_pos_y");
  dVar1 = (double)(*DAT_1e5dd3ea2c0)(param_2,0xffffffff,0);
  param_1[0x66] = (float)dVar1;
  FUN_1e5dcc55e80(param_2,1);
  return param_1;
}

