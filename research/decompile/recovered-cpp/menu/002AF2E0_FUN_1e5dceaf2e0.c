/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dceaf2e0
 * RVA: 0x2AF2E0
 * Ghidra symbol: FUN_1e5dceaf2e0
 * Signature: undefined FUN_1e5dceaf2e0(void)
 */

void FUN_1e5dceaf2e0(void)

{
  longlong *plVar1;
  char *pcVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  undefined1 local_b8 [32];
  char *local_98;
  undefined8 uStack_90;
  undefined8 local_88;
  ulonglong uStack_80;
  undefined **local_78;
  char *local_70;
  char *local_68;
  char *local_60;
  char *local_58;
  char *local_50;
  undefined ***local_40;
  
  if (DAT_1e5dd2faa50 != 1.0) {
    if (DAT_1e5dd2faa50 < 1.0) {
      DAT_1e5dd3bb858 = 0x1ca;
      goto LAB_1e5dceaf349;
    }
    if (DAT_1e5dd2faa50 <= 1.0) goto LAB_1e5dceaf349;
  }
  DAT_1e5dd3bb858 = 0x1d6;
LAB_1e5dceaf349:
  uStack_90 = 0;
  local_88 = 4;
  uStack_80 = 0xf;
  local_98 = (char *)0x656e6f6e;
  FUN_1e5dce93ed0(&DAT_1e5dd27c110,
                  CONCAT44((float)DAT_1e5dd3bb858 * DAT_1e5dd2faa50,
                           (*(float *)(*(longlong *)(DAT_1e5dd3ea8c8 + 0x4048) + 0x28) * 0.5 -
                           *(float *)(DAT_1e5dd3ea8c8 + 0x393c) * 0.5) -
                           *(float *)(DAT_1e5dd3ea8c8 + 0x38f8)),0);
  local_78 = &PTR_LAB_1e5dd277f08;
  local_40 = &local_78;
  local_98 = (char *)0x0;
  uStack_90 = 0;
  local_88 = 0;
  uStack_80 = 0;
  local_98 = (char *)FUN_1e5dcc108e0(0x20);
  local_88 = 0x11;
  uStack_80 = 0x1f;
  builtin_strncpy(local_98,"esp_player_enable",0x12);
  plVar1 = (longlong *)FUN_1e5dcc10600(&DAT_1e5dd76e200,local_b8);
  FUN_1e5dce0a810("enable",*plVar1 + 0x30,0,0,&local_78,0,0);
  if (0xf < uStack_80) {
    if ((0xfff < uStack_80 + 1) && ((char *)0x1f < local_98 + (-8 - *(longlong *)(local_98 + -8))))
    {
                    /* WARNING: Subroutine does not return */
      _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
    }
    thunk_FUN_1e5dcd2e250();
  }
  local_78 = (undefined **)0x1e5dd27ae78;
  local_70 = "priority";
  local_68 = "godded";
  local_60 = "noclipped";
  local_58 = "admin";
  local_50 = "cloaked";
  local_98 = (char *)0x0;
  uStack_90 = 0;
  local_88 = 0;
  uStack_80 = 0;
  local_98 = (char *)FUN_1e5dcc108e0(0x20);
  local_88 = 0x11;
  uStack_80 = 0x1f;
  builtin_strncpy(local_98,"esp_player_ignore",0x12);
  plVar1 = (longlong *)FUN_1e5dcc0f9e0(0x65,local_b8,&local_98);
  FUN_1e5dce0fa30("ignore",*plVar1 + 0x30);
  if (0xf < uStack_80) {
    if ((0xfff < uStack_80 + 1) && ((char *)0x1f < local_98 + (-8 - *(longlong *)(local_98 + -8))))
    {
                    /* WARNING: Subroutine does not return */
      _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
    }
    thunk_FUN_1e5dcd2e250();
  }
  local_78 = &PTR_LAB_1e5dd278770;
  local_40 = &local_78;
  local_98 = (char *)0x0;
  uStack_90 = 0;
  local_88 = 0;
  uStack_80 = 0;
  local_98 = (char *)FUN_1e5dcc108e0(0x20);
  local_88 = 0x12;
  uStack_80 = 0x1f;
  builtin_strncpy(local_98,"esp_player_dormant",0x13);
  plVar1 = (longlong *)FUN_1e5dcc10600(&DAT_1e5dd76e200,local_b8);
  FUN_1e5dce0a810("dormant",*plVar1 + 0x30,0,0,&local_78,0,0);
  if (0xf < uStack_80) {
    if ((0xfff < uStack_80 + 1) && ((char *)0x1f < local_98 + (-8 - *(longlong *)(local_98 + -8))))
    {
                    /* WARNING: Subroutine does not return */
      _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
    }
    thunk_FUN_1e5dcd2e250();
  }
  local_78 = &PTR_LAB_1e5dd278610;
  local_40 = &local_78;
  local_88 = 0xe;
  uStack_80 = 0xf;
  local_98 = (char *)0x79616c705f707365;
  uStack_90 = 0x786f625f7265;
  plVar1 = (longlong *)FUN_1e5dcc10600(&DAT_1e5dd76e200,local_b8,&local_98);
  FUN_1e5dce0a810(&DAT_1e5dd27c128,*plVar1 + 0x30,1,0,&local_78,0,0);
  if (0xf < uStack_80) {
    if ((0xfff < uStack_80 + 1) && ((char *)0x1f < local_98 + (-8 - *(longlong *)(local_98 + -8))))
    {
                    /* WARNING: Subroutine does not return */
      _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
    }
    thunk_FUN_1e5dcd2e250();
  }
  local_88 = 0;
  uStack_80 = 0xf;
  local_98 = (char *)((ulonglong)local_98 & 0xffffffffffffff00);
  FUN_1e5dcdd6870((*(float *)(*(longlong *)(DAT_1e5dd3ea8c8 + 0x4048) + 0x28) -
                  *(float *)(DAT_1e5dd3ea8c8 + 0x38f8)) - 13.0);
  local_88 = 0xd;
  uStack_80 = 0xf;
  local_98 = (char *)0x5f786f625f707365;
  uStack_90 = 0x726f6c6f63;
  plVar1 = (longlong *)FUN_1e5dcc200c0(0x5f786f625f707365,local_b8,&local_98);
  FUN_1e5dce18620("##esp box color",*plVar1 + 0x30);
  if (0xf < uStack_80) {
    if ((0xfff < uStack_80 + 1) && ((char *)0x1f < local_98 + (-8 - *(longlong *)(local_98 + -8))))
    {
                    /* WARNING: Subroutine does not return */
      _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
    }
    thunk_FUN_1e5dcd2e250();
  }
  local_78 = &PTR_LAB_1e5dd279060;
  local_40 = &local_78;
  local_88 = 0xf;
  uStack_80 = 0xf;
  local_98 = (char *)0x79616c705f707365;
  uStack_90 = 0x656d616e5f7265;
  plVar1 = (longlong *)FUN_1e5dcc10600(&DAT_1e5dd76e200,local_b8,&local_98);
  FUN_1e5dce0a810(&DAT_1e5dd25fd30,*plVar1 + 0x30,1,0,&local_78,0,0);
  if (0xf < uStack_80) {
    if ((0xfff < uStack_80 + 1) && ((char *)0x1f < local_98 + (-8 - *(longlong *)(local_98 + -8))))
    {
                    /* WARNING: Subroutine does not return */
      _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
    }
    thunk_FUN_1e5dcd2e250();
  }
  local_88 = 0;
  uStack_80 = 0xf;
  local_98 = (char *)((ulonglong)local_98 & 0xffffffffffffff00);
  FUN_1e5dcdd6870((*(float *)(*(longlong *)(DAT_1e5dd3ea8c8 + 0x4048) + 0x28) -
                  *(float *)(DAT_1e5dd3ea8c8 + 0x38f8)) - 13.0);
  local_88 = 0xe;
  uStack_80 = 0xf;
  local_98 = (char *)0x656d616e5f707365;
  uStack_90 = 0x726f6c6f635f;
  plVar1 = (longlong *)FUN_1e5dcc200c0(0x656d616e5f707365,local_b8,&local_98);
  FUN_1e5dce18620("##esp custom name color",*plVar1 + 0x30);
  if (0xf < uStack_80) {
    if ((0xfff < uStack_80 + 1) && ((char *)0x1f < local_98 + (-8 - *(longlong *)(local_98 + -8))))
    {
                    /* WARNING: Subroutine does not return */
      _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
    }
    thunk_FUN_1e5dcd2e250();
  }
  local_40 = (undefined ***)0x0;
  local_98 = (char *)0x0;
  uStack_90 = 0;
  local_88 = 0;
  uStack_80 = 0;
  local_98 = (char *)FUN_1e5dcc108e0(0x20);
  local_88 = 0x14;
  uStack_80 = 0x1f;
  builtin_strncpy(local_98,"esp_player_usergroup",0x15);
  plVar1 = (longlong *)FUN_1e5dcc10600(&DAT_1e5dd76e200,local_b8);
  FUN_1e5dce0a810("user group",*plVar1 + 0x30,0,0,&local_78,0,0);
  if (0xf < uStack_80) {
    if ((0xfff < uStack_80 + 1) && ((char *)0x1f < local_98 + (-8 - *(longlong *)(local_98 + -8))))
    {
                    /* WARNING: Subroutine does not return */
      _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
    }
    thunk_FUN_1e5dcd2e250();
  }
  local_88 = 0;
  uStack_80 = 0xf;
  local_98 = (char *)((ulonglong)local_98 & 0xffffffffffffff00);
  FUN_1e5dcdd6870((*(float *)(*(longlong *)(DAT_1e5dd3ea8c8 + 0x4048) + 0x28) -
                  *(float *)(DAT_1e5dd3ea8c8 + 0x38f8)) - 13.0);
  local_98 = (char *)0x0;
  uStack_90 = 0;
  local_88 = 0;
  uStack_80 = 0;
  local_98 = (char *)FUN_1e5dcc108e0(0x20);
  local_88 = 0x13;
  uStack_80 = 0x1f;
  builtin_strncpy(local_98,"esp_usergroup_color",0x14);
  plVar1 = (longlong *)FUN_1e5dcc200c0(0x72,local_b8,&local_98);
  FUN_1e5dce18620("##esp usergroup color",*plVar1 + 0x30);
  if (0xf < uStack_80) {
    if ((0xfff < uStack_80 + 1) && ((char *)0x1f < local_98 + (-8 - *(longlong *)(local_98 + -8))))
    {
                    /* WARNING: Subroutine does not return */
      _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
    }
    thunk_FUN_1e5dcd2e250();
  }
  local_78 = &PTR_LAB_1e5dd278a70;
  local_40 = &local_78;
  local_98 = (char *)0x0;
  uStack_90 = 0;
  local_88 = 0;
  uStack_80 = 0;
  local_98 = (char *)FUN_1e5dcc108e0(0x20);
  local_88 = 0x10;
  uStack_80 = 0x1f;
  builtin_strncpy(local_98,"esp_player_hpbar",0x11);
  plVar1 = (longlong *)FUN_1e5dcc10600(&DAT_1e5dd76e200,local_b8,&local_98);
  FUN_1e5dce0a810("health",*plVar1 + 0x30,1,0,&local_78,0,0);
  if (0xf < uStack_80) {
    FUN_1e5dcc11830(&local_98,local_98);
  }
  local_88 = 0;
  uStack_80 = 0xf;
  local_98 = (char *)((ulonglong)local_98 & 0xffffffffffffff00);
  FUN_1e5dcdd6870((*(float *)(*(longlong *)(DAT_1e5dd3ea8c8 + 0x4048) + 0x28) -
                  *(float *)(DAT_1e5dd3ea8c8 + 0x38f8)) - 13.0);
  local_98 = (char *)0x0;
  uStack_90 = 0;
  local_88 = 0;
  uStack_80 = 0;
  local_98 = (char *)FUN_1e5dcc108e0(0x20);
  local_88 = 0x10;
  uStack_80 = 0x1f;
  builtin_strncpy(local_98,"esp_health_color",0x11);
  plVar1 = (longlong *)FUN_1e5dcc200c0();
  FUN_1e5dce18620("##esp health color",*plVar1 + 0x30,0xb0006e2);
  if (0xf < uStack_80) {
    FUN_1e5dcc11830(&local_98,local_98);
  }
  local_78 = &PTR_LAB_1e5dd278648;
  local_40 = &local_78;
  local_98 = (char *)0x0;
  uStack_90 = 0;
  local_88 = 0;
  uStack_80 = 0;
  local_98 = (char *)FUN_1e5dcc108e0(0x20);
  local_88 = 0x10;
  uStack_80 = 0x1f;
  builtin_strncpy(local_98,"esp_player_arbar",0x11);
  plVar1 = (longlong *)FUN_1e5dcc10600(&DAT_1e5dd76e200,local_b8,&local_98);
  FUN_1e5dce0a810("armor",*plVar1 + 0x30,1,0,&local_78,0,0);
  if (0xf < uStack_80) {
    FUN_1e5dcc11830(&local_98,local_98);
  }
  local_88 = 0;
  uStack_80 = 0xf;
  local_98 = (char *)((ulonglong)local_98 & 0xffffffffffffff00);
  FUN_1e5dcdd6870((*(float *)(*(longlong *)(DAT_1e5dd3ea8c8 + 0x4048) + 0x28) -
                  *(float *)(DAT_1e5dd3ea8c8 + 0x38f8)) - 13.0);
  local_88 = 0xf;
  uStack_80 = 0xf;
  local_98 = (char *)0x6f6d72615f707365;
  uStack_90 = 0x726f6c6f635f72;
  plVar1 = (longlong *)FUN_1e5dcc200c0(0x6f6d72615f707365,local_b8,&local_98);
  FUN_1e5dce18620("##esp armor color",*plVar1 + 0x30,0xb0006e2);
  if (0xf < uStack_80) {
    FUN_1e5dcc11830(&local_98,local_98);
  }
  local_78 = &PTR_LAB_1e5dd2786f0;
  local_40 = &local_78;
  local_98 = (char *)0x0;
  uStack_90 = 0;
  local_88 = 0;
  uStack_80 = 0;
  local_98 = (char *)FUN_1e5dcc108e0(0x20);
  local_88 = 0x11;
  uStack_80 = 0x1f;
  builtin_strncpy(local_98,"esp_player_weapon",0x12);
  plVar1 = (longlong *)FUN_1e5dcc10600(&DAT_1e5dd76e200,local_b8,&local_98);
  FUN_1e5dce0a810("weapon",*plVar1 + 0x30,1,0,&local_78,0,0);
  if (0xf < uStack_80) {
    FUN_1e5dcc11830(&local_98,local_98);
  }
  local_88 = 0;
  uStack_80 = 0xf;
  local_98 = (char *)((ulonglong)local_98 & 0xffffffffffffff00);
  FUN_1e5dcdd6870((*(float *)(*(longlong *)(DAT_1e5dd3ea8c8 + 0x4048) + 0x28) -
                  *(float *)(DAT_1e5dd3ea8c8 + 0x38f8)) - 13.0);
  local_98 = (char *)0x0;
  uStack_90 = 0;
  local_88 = 0;
  uStack_80 = 0;
  local_98 = (char *)FUN_1e5dcc108e0(0x20);
  local_88 = 0x10;
  uStack_80 = 0x1f;
  builtin_strncpy(local_98,"esp_weapon_color",0x11);
  plVar1 = (longlong *)FUN_1e5dcc200c0();
  FUN_1e5dce18620("##esp weapon color",*plVar1 + 0x30,0xb0306e0);
  if (0xf < uStack_80) {
    FUN_1e5dcc11830(&local_98,local_98);
  }
  local_78 = &PTR_LAB_1e5dd277d80;
  local_40 = &local_78;
  local_88 = 0xf;
  uStack_80 = 0xf;
  local_98 = (char *)0x79616c705f707365;
  uStack_90 = 0x6d6165745f7265;
  plVar1 = (longlong *)FUN_1e5dcc10600(&DAT_1e5dd76e200,local_b8,&local_98);
  FUN_1e5dce0a810("team name",*plVar1 + 0x30,1,0,&local_78,0,0);
  if (0xf < uStack_80) {
    FUN_1e5dcc11830(&local_98,local_98);
  }
  local_88 = 0;
  uStack_80 = 0xf;
  local_98 = (char *)((ulonglong)local_98 & 0xffffffffffffff00);
  FUN_1e5dcdd6870((*(float *)(*(longlong *)(DAT_1e5dd3ea8c8 + 0x4048) + 0x28) -
                  *(float *)(DAT_1e5dd3ea8c8 + 0x38f8)) - 13.0);
  local_88 = 0xe;
  uStack_80 = 0xf;
  local_98 = (char *)0x6d6165745f707365;
  uStack_90 = 0x726f6c6f635f;
  plVar1 = (longlong *)FUN_1e5dcc200c0(0x6d6165745f707365,local_b8,&local_98);
  FUN_1e5dce18620("##esp team color",*plVar1 + 0x30,0xb0306e0);
  if (0xf < uStack_80) {
    FUN_1e5dcc11830(&local_98,local_98);
  }
  local_40 = (undefined ***)0x0;
  local_98 = (char *)0x0;
  uStack_90 = 0;
  local_88 = 0;
  uStack_80 = 0;
  local_98 = (char *)FUN_1e5dcc108e0(0x20);
  local_88 = 0x13;
  uStack_80 = 0x1f;
  builtin_strncpy(local_98,"esp_player_distance",0x14);
  plVar1 = (longlong *)FUN_1e5dcc10600(&DAT_1e5dd76e200,local_b8,&local_98);
  FUN_1e5dce0a810("distance",*plVar1 + 0x30,0,0,&local_78,0,0);
  if (0xf < uStack_80) {
    FUN_1e5dcc11830(&local_98,local_98);
  }
  local_88 = 0;
  uStack_80 = 0xf;
  local_98 = (char *)((ulonglong)local_98 & 0xffffffffffffff00);
  FUN_1e5dcdd6870((*(float *)(*(longlong *)(DAT_1e5dd3ea8c8 + 0x4048) + 0x28) -
                  *(float *)(DAT_1e5dd3ea8c8 + 0x38f8)) - 13.0);
  local_98 = (char *)0x0;
  uStack_90 = 0;
  local_88 = 0;
  uStack_80 = 0;
  local_98 = (char *)FUN_1e5dcc108e0(0x20);
  local_88 = 0x19;
  uStack_80 = 0x1f;
  builtin_strncpy(local_98,"esp_player_distance_color",0x1a);
  plVar1 = (longlong *)FUN_1e5dcc200c0(0x72,local_b8,&local_98);
  FUN_1e5dce18620("##esp custom distance color",*plVar1 + 0x30,0xb0306e0);
  if (0xf < uStack_80) {
    FUN_1e5dcc11830(&local_98,local_98);
  }
  local_40 = (undefined ***)0x0;
  local_98 = (char *)0x0;
  uStack_90 = 0;
  local_88 = 0;
  uStack_80 = 0;
  local_98 = (char *)FUN_1e5dcc108e0(0x20);
  local_88 = 0x13;
  uStack_80 = 0x1f;
  builtin_strncpy(local_98,"esp_player_velocity",0x14);
  plVar1 = (longlong *)FUN_1e5dcc10600(&DAT_1e5dd76e200,local_b8,&local_98);
  FUN_1e5dce0a810("velocity",*plVar1 + 0x30,0,0,&local_78,0,0);
  if (0xf < uStack_80) {
    FUN_1e5dcc11830(&local_98,local_98);
  }
  local_88 = 0;
  uStack_80 = 0xf;
  local_98 = (char *)((ulonglong)local_98 & 0xffffffffffffff00);
  FUN_1e5dcdd6870((*(float *)(*(longlong *)(DAT_1e5dd3ea8c8 + 0x4048) + 0x28) -
                  *(float *)(DAT_1e5dd3ea8c8 + 0x38f8)) - 13.0);
  local_98 = (char *)0x0;
  uStack_90 = 0;
  local_88 = 0;
  uStack_80 = 0;
  local_98 = (char *)FUN_1e5dcc108e0(0x20);
  local_88 = 0x19;
  uStack_80 = 0x1f;
  builtin_strncpy(local_98,"esp_player_velocity_color",0x1a);
  plVar1 = (longlong *)FUN_1e5dcc200c0(0x72,local_b8,&local_98);
  FUN_1e5dce18620("##esp custom velocity color",*plVar1 + 0x30,0xb0306e0);
  if (0xf < uStack_80) {
    FUN_1e5dcc11830(&local_98,local_98);
  }
  local_40 = (undefined ***)0x0;
  local_98 = (char *)0x0;
  uStack_90 = 0;
  local_88 = 0;
  uStack_80 = 0;
  local_98 = (char *)FUN_1e5dcc108e0(0x20);
  local_88 = 0x15;
  uStack_80 = 0x1f;
  builtin_strncpy(local_98,"esp_player_simulation",0x16);
  plVar1 = (longlong *)FUN_1e5dcc10600(&DAT_1e5dd76e200,local_b8,&local_98);
  FUN_1e5dce0a810("simulation",*plVar1 + 0x30,0,0,&local_78,0,0);
  if (0xf < uStack_80) {
    FUN_1e5dcc11830(&local_98,local_98);
  }
  local_88 = 0;
  uStack_80 = 0xf;
  local_98 = (char *)((ulonglong)local_98 & 0xffffffffffffff00);
  FUN_1e5dcdd6870((*(float *)(*(longlong *)(DAT_1e5dd3ea8c8 + 0x4048) + 0x28) -
                  *(float *)(DAT_1e5dd3ea8c8 + 0x38f8)) - 13.0);
  local_98 = (char *)0x0;
  uStack_90 = 0;
  local_88 = 0;
  uStack_80 = 0;
  local_98 = (char *)FUN_1e5dcc108e0(0x20);
  local_88 = 0x1b;
  uStack_80 = 0x1f;
  builtin_strncpy(local_98,"esp_player_simulation_color",0x1c);
  plVar1 = (longlong *)FUN_1e5dcc200c0(0x6f6c,local_b8,&local_98);
  FUN_1e5dce18620("##esp custom simulation color",*plVar1 + 0x30,0xb0306e0);
  if (0xf < uStack_80) {
    FUN_1e5dcc11830(&local_98,local_98);
  }
  local_40 = (undefined ***)0x0;
  local_98 = (char *)0x0;
  uStack_90 = 0;
  local_88 = 0;
  uStack_80 = 0;
  local_98 = (char *)FUN_1e5dcc108e0(0x20);
  local_88 = 0x16;
  uStack_80 = 0x1f;
  builtin_strncpy(local_98,"esp_player_flag_noclip",0x17);
  plVar1 = (longlong *)FUN_1e5dcc10600(&DAT_1e5dd76e200,local_b8,&local_98);
  FUN_1e5dce0a810("noclip",*plVar1 + 0x30,0,0,&local_78,0,0);
  if (0xf < uStack_80) {
    FUN_1e5dcc11830(&local_98,local_98);
  }
  local_88 = 0;
  uStack_80 = 0xf;
  local_98 = (char *)((ulonglong)local_98 & 0xffffffffffffff00);
  FUN_1e5dcdd6870((*(float *)(*(longlong *)(DAT_1e5dd3ea8c8 + 0x4048) + 0x28) -
                  *(float *)(DAT_1e5dd3ea8c8 + 0x38f8)) - 13.0);
  local_98 = (char *)0x0;
  uStack_90 = 0;
  local_88 = 0;
  uStack_80 = 0;
  local_98 = (char *)FUN_1e5dcc108e0(0x20);
  local_88 = 0x1c;
  uStack_80 = 0x1f;
  builtin_strncpy(local_98,"esp_player_flag_noclip_color",0x1d);
  plVar1 = (longlong *)FUN_1e5dcc200c0(0x726f6c6f,local_b8,&local_98);
  FUN_1e5dce18620("##esp flag noclip color",*plVar1 + 0x30,0xb0306e0);
  if (0xf < uStack_80) {
    FUN_1e5dcc11830(&local_98,local_98);
  }
  local_40 = (undefined ***)0x0;
  local_98 = (char *)0x0;
  uStack_90 = 0;
  local_88 = 0;
  uStack_80 = 0;
  local_98 = (char *)FUN_1e5dcc108e0(0x20);
  local_88 = 0x17;
  uStack_80 = 0x1f;
  builtin_strncpy(local_98,"esp_player_flag_cloaked",0x18);
  plVar1 = (longlong *)FUN_1e5dcc10600(&DAT_1e5dd76e200,local_b8,&local_98);
  FUN_1e5dce0a810("cloaked",*plVar1 + 0x30,0,0,&local_78,0,0);
  if (0xf < uStack_80) {
    FUN_1e5dcc11830(&local_98,local_98);
  }
  local_88 = 0;
  uStack_80 = 0xf;
  local_98 = (char *)((ulonglong)local_98 & 0xffffffffffffff00);
  FUN_1e5dcdd6870((*(float *)(*(longlong *)(DAT_1e5dd3ea8c8 + 0x4048) + 0x28) -
                  *(float *)(DAT_1e5dd3ea8c8 + 0x38f8)) - 13.0);
  local_98 = (char *)0x0;
  uStack_90 = 0;
  local_88 = 0;
  uStack_80 = 0;
  pcVar2 = (char *)FUN_1e5dcc108e0(0x20);
  local_88 = 0x1d;
  uStack_80 = 0x1f;
  local_98 = pcVar2;
  uVar4 = FUN_1e5dcc0cb70(pcVar2,"esp_player_flag_cloaked_color",0x1d);
  pcVar2[0x1d] = '\0';
  uVar4 = FUN_1e5dcc1e9a0(uVar4,&local_98);
  FUN_1e5dce18620("##esp flag cloaked color",uVar4,0xb0306e0);
  FUN_1e5dcc10ce0(&local_98);
  local_40 = (undefined ***)0x0;
  FUN_1e5dcc0ca20(&local_98,"esp_player_tung_sahur");
  uVar4 = FUN_1e5dcc0f340(&DAT_1e5dd76e200,&local_98);
  FUN_1e5dce0a810("tung tung sahur",uVar4,1,0,&local_78,0,0);
  FUN_1e5dcc10ce0(&local_98);
  FUN_1e5dcdd6870((*(float *)(*(longlong *)(DAT_1e5dd3ea8c8 + 0x4048) + 0x28) -
                  *(float *)(DAT_1e5dd3ea8c8 + 0x38f8)) - 13.0);
  uVar4 = FUN_1e5dcc0ca20(&local_98,"esp_player_tung_sahur_color");
  uVar4 = FUN_1e5dcc1e9a0(uVar4,&local_98);
  FUN_1e5dce18620("##tung sahur color",uVar4,0xb0306e0);
  FUN_1e5dcc10ce0(&local_98);
  local_78 = &PTR_LAB_1e5dd2789c8;
  local_40 = &local_78;
  FUN_1e5dcc0ca20(&local_98,"esp_player_skeleton");
  uVar4 = FUN_1e5dcc0f340(&DAT_1e5dd76e200,&local_98);
  FUN_1e5dce0a810("skeleton",uVar4,1,0,&local_78,0,0);
  FUN_1e5dcc10ce0(&local_98);
  FUN_1e5dcdd6870((*(float *)(*(longlong *)(DAT_1e5dd3ea8c8 + 0x4048) + 0x28) -
                  *(float *)(DAT_1e5dd3ea8c8 + 0x38f8)) - 13.0);
  uVar4 = FUN_1e5dcc0ca20(&local_98,"esp_skeleton_color");
  uVar4 = FUN_1e5dcc1e9a0(uVar4,&local_98);
  FUN_1e5dce18620("##esp skeleton color",uVar4,0xb0306e0);
  FUN_1e5dcc10ce0(&local_98);
  local_40 = (undefined ***)0x0;
  FUN_1e5dcc0ca20(&local_98,"esp_target_line");
  uVar4 = FUN_1e5dcc0f340(&DAT_1e5dd76e200,&local_98);
  FUN_1e5dce0a810("target line",uVar4,0,0,&local_78,0,0);
  FUN_1e5dcc10ce0(&local_98);
  FUN_1e5dcdd6870((*(float *)(*(longlong *)(DAT_1e5dd3ea8c8 + 0x4048) + 0x28) -
                  *(float *)(DAT_1e5dd3ea8c8 + 0x38f8)) - 13.0);
  uVar4 = FUN_1e5dcc0ca20(&local_98,"esp_target_color");
  uVar4 = FUN_1e5dcc1e9a0(uVar4,&local_98);
  FUN_1e5dce18620("##esp target color",uVar4,0xb0306e0);
  FUN_1e5dcc10ce0(&local_98);
  local_78 = &PTR_LAB_1e5dd278ca0;
  local_40 = &local_78;
  FUN_1e5dcc0ca20(&local_98,"esp_player_backtrack");
  uVar4 = FUN_1e5dcc0f340(&DAT_1e5dd76e200,&local_98);
  FUN_1e5dce0a810("backtrack skeleton",uVar4,1,0,&local_78,0,0);
  FUN_1e5dcc10ce0(&local_98);
  FUN_1e5dcdd6870((*(float *)(*(longlong *)(DAT_1e5dd3ea8c8 + 0x4048) + 0x28) -
                  *(float *)(DAT_1e5dd3ea8c8 + 0x38f8)) - 13.0);
  uVar4 = FUN_1e5dcc0ca20(&local_98,"esp_player_backtrack_color");
  uVar4 = FUN_1e5dcc1e9a0(uVar4,&local_98);
  FUN_1e5dce18620("##backtrack custom color",uVar4,0xb0306e0);
  FUN_1e5dcc10ce0(&local_98);
  local_78 = &PTR_LAB_1e5dd278e98;
  local_40 = &local_78;
  FUN_1e5dcc0ca20(&local_98,"esp_player_oof");
  uVar4 = FUN_1e5dcc0f340(&DAT_1e5dd76e200,&local_98);
  FUN_1e5dce0a810("offscreen arrows",uVar4,0,0,&local_78,0,0);
  FUN_1e5dcc10ce0(&local_98);
  uVar4 = FUN_1e5dcc0ca20(&local_98,&DAT_1e5dd27c110);
  uVar3 = FUN_1e5dcc0ca20(local_b8,"players");
  FUN_1e5dce84800(uVar3,uVar4);
  FUN_1e5dcdc7b50(2);
  FUN_1e5dcdcdc50();
  FUN_1e5dcdcdc50();
  return;
}

