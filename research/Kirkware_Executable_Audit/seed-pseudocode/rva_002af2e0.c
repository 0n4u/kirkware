
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_1e5dceaf2e0(void)

{
  char cVar1;
  undefined8 uVar2;
  undefined2 uVar3;
  undefined4 uVar4;
  float fVar5;
  longlong *plVar6;
  char *pcVar7;
  undefined8 uVar8;
  undefined8 uVar9;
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
  
  if (DAT_1e5dd2faa50 != DAT_1e5dd2832b0) {
    if (DAT_1e5dd2faa50 < DAT_1e5dd2832b0) {
      DAT_1e5dd3bb858 = 0x1ca;
      goto LAB_1e5dceaf349;
    }
    if (DAT_1e5dd2faa50 <= DAT_1e5dd2832b0) goto LAB_1e5dceaf349;
  }
  DAT_1e5dd3bb858 = 0x1d6;
LAB_1e5dceaf349:
  uStack_90 = 0;
  local_88 = 4;
  uStack_80 = 0xf;
  local_98 = (char *)0x656e6f6e;
  FUN_1e5dce93ed0(&DAT_1e5dd27c110,
                  CONCAT44((float)DAT_1e5dd3bb858 * DAT_1e5dd2faa50,
                           (*(float *)(*(longlong *)(DAT_1e5dd3ea8c8 + 0x4048) + 0x28) *
                            DAT_1e5dd283220 - *(float *)(DAT_1e5dd3ea8c8 + 0x393c) * DAT_1e5dd283220
                           ) - *(float *)(DAT_1e5dd3ea8c8 + 0x38f8)),0);
  local_78 = &PTR_LAB_1e5dd277f08;
  local_40 = &local_78;
  local_98 = (char *)0x0;
  uStack_90 = 0;
  local_88 = 0;
  uStack_80 = 0;
  local_98 = (char *)FUN_1e5dcc108e0(0x20);
  uVar9 = s_esp_player_enable_1e5dd25f910._8_8_;
  local_88 = _DAT_1e5dd2839a0;
  uStack_80 = _UNK_1e5dd2839a8;
  *(undefined8 *)local_98 = s_esp_player_enable_1e5dd25f910._0_8_;
  *(undefined8 *)(local_98 + 8) = uVar9;
  local_98[0x10] = s_esp_player_enable_1e5dd25f910[0x10];
  local_98[0x11] = '\0';
  plVar6 = (longlong *)FUN_1e5dcc10600(&DAT_1e5dd76e200,local_b8);
  FUN_1e5dce0a810("enable",*plVar6 + 0x30,0,0,&local_78,0,0);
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
  uVar9 = s_esp_player_ignore_1e5dd2445d8._8_8_;
  local_88 = _DAT_1e5dd2839a0;
  uStack_80 = _UNK_1e5dd2839a8;
  *(undefined8 *)local_98 = s_esp_player_ignore_1e5dd2445d8._0_8_;
  *(undefined8 *)(local_98 + 8) = uVar9;
  cVar1 = s_esp_player_ignore_1e5dd2445d8[0x10];
  local_98[0x10] = s_esp_player_ignore_1e5dd2445d8[0x10];
  local_98[0x11] = '\0';
  plVar6 = (longlong *)FUN_1e5dcc0f9e0(cVar1,local_b8,&local_98);
  FUN_1e5dce0fa30("ignore",*plVar6 + 0x30);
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
  uVar9 = s_esp_player_dormant_1e5dd25f8f8._8_8_;
  local_88 = _DAT_1e5dd2839b0;
  uStack_80 = _UNK_1e5dd2839b8;
  *(undefined8 *)local_98 = s_esp_player_dormant_1e5dd25f8f8._0_8_;
  *(undefined8 *)(local_98 + 8) = uVar9;
  *(undefined2 *)(local_98 + 0x10) = s_esp_player_dormant_1e5dd25f8f8._16_2_;
  local_98[0x12] = '\0';
  plVar6 = (longlong *)FUN_1e5dcc10600(&DAT_1e5dd76e200,local_b8);
  FUN_1e5dce0a810("dormant",*plVar6 + 0x30,0,0,&local_78,0,0);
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
  local_88 = _DAT_1e5dd283970;
  uStack_80 = _UNK_1e5dd283978;
  local_98 = (char *)s_esp_player_box_1e5dd25f938._0_8_;
  uStack_90._0_6_ = CONCAT24(s_esp_player_box_1e5dd25f938._12_2_,s_esp_player_box_1e5dd25f938._8_4_)
  ;
  uStack_90 = (ulonglong)(uint6)uStack_90;
  plVar6 = (longlong *)FUN_1e5dcc10600(&DAT_1e5dd76e200,local_b8,&local_98);
  FUN_1e5dce0a810(&DAT_1e5dd27c128,*plVar6 + 0x30,1,0,&local_78,0,0);
  if (0xf < uStack_80) {
    if ((0xfff < uStack_80 + 1) && ((char *)0x1f < local_98 + (-8 - *(longlong *)(local_98 + -8))))
    {
                    /* WARNING: Subroutine does not return */
      _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
    }
    thunk_FUN_1e5dcd2e250();
  }
  uVar8 = _UNK_1e5dd283898;
  uVar9 = _DAT_1e5dd283890;
  fVar5 = DAT_1e5dd283530;
  local_88 = _DAT_1e5dd283890;
  uStack_80 = _UNK_1e5dd283898;
  local_98 = (char *)((ulonglong)local_98 & 0xffffffffffffff00);
  FUN_1e5dcdd6870((*(float *)(*(longlong *)(DAT_1e5dd3ea8c8 + 0x4048) + 0x28) -
                  *(float *)(DAT_1e5dd3ea8c8 + 0x38f8)) - DAT_1e5dd283530);
  local_88 = _DAT_1e5dd283960;
  uStack_80 = _UNK_1e5dd283968;
  local_98 = (char *)s_esp_box_color_1e5dd26f6c0._0_8_;
  uStack_90 = (ulonglong)
              CONCAT14(s_esp_box_color_1e5dd26f6c0[0xc],s_esp_box_color_1e5dd26f6c0._8_4_);
  plVar6 = (longlong *)FUN_1e5dcc200c0(s_esp_box_color_1e5dd26f6c0._0_8_,local_b8,&local_98);
  FUN_1e5dce18620("##esp box color",*plVar6 + 0x30);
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
  local_88 = _DAT_1e5dd283980;
  uStack_80 = _UNK_1e5dd283988;
  local_98 = (char *)s_esp_player_name_1e5dd25f928._0_8_;
  uStack_90._0_6_ =
       CONCAT24(s_esp_player_name_1e5dd25f928._12_2_,s_esp_player_name_1e5dd25f928._8_4_);
  uStack_90._0_7_ = CONCAT16(s_esp_player_name_1e5dd25f928[0xe],(uint6)uStack_90);
  uStack_90 = (ulonglong)(uint7)uStack_90;
  plVar6 = (longlong *)FUN_1e5dcc10600(&DAT_1e5dd76e200,local_b8,&local_98);
  FUN_1e5dce0a810(&DAT_1e5dd25fd30,*plVar6 + 0x30,1,0,&local_78,0,0);
  if (0xf < uStack_80) {
    if ((0xfff < uStack_80 + 1) && ((char *)0x1f < local_98 + (-8 - *(longlong *)(local_98 + -8))))
    {
                    /* WARNING: Subroutine does not return */
      _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
    }
    thunk_FUN_1e5dcd2e250();
  }
  local_88 = uVar9;
  uStack_80 = uVar8;
  local_98 = (char *)((ulonglong)local_98 & 0xffffffffffffff00);
  FUN_1e5dcdd6870((*(float *)(*(longlong *)(DAT_1e5dd3ea8c8 + 0x4048) + 0x28) -
                  *(float *)(DAT_1e5dd3ea8c8 + 0x38f8)) - fVar5);
  local_88 = _DAT_1e5dd283970;
  uStack_80 = _UNK_1e5dd283978;
  local_98 = (char *)s_esp_name_color_1e5dd26f6d0._0_8_;
  uStack_90._0_6_ = CONCAT24(s_esp_name_color_1e5dd26f6d0._12_2_,s_esp_name_color_1e5dd26f6d0._8_4_)
  ;
  uStack_90 = (ulonglong)(uint6)uStack_90;
  plVar6 = (longlong *)FUN_1e5dcc200c0(s_esp_name_color_1e5dd26f6d0._0_8_,local_b8,&local_98);
  FUN_1e5dce18620("##esp custom name color",*plVar6 + 0x30);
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
  uVar2 = s_esp_player_usergroup_1e5dd25f960._8_8_;
  local_88 = _DAT_1e5dd2839d0;
  uStack_80 = _UNK_1e5dd2839d8;
  *(undefined8 *)local_98 = s_esp_player_usergroup_1e5dd25f960._0_8_;
  *(undefined8 *)(local_98 + 8) = uVar2;
  *(undefined4 *)(local_98 + 0x10) = s_esp_player_usergroup_1e5dd25f960._16_4_;
  local_98[0x14] = '\0';
  plVar6 = (longlong *)FUN_1e5dcc10600(&DAT_1e5dd76e200,local_b8);
  FUN_1e5dce0a810("user group",*plVar6 + 0x30,0,0,&local_78,0,0);
  if (0xf < uStack_80) {
    if ((0xfff < uStack_80 + 1) && ((char *)0x1f < local_98 + (-8 - *(longlong *)(local_98 + -8))))
    {
                    /* WARNING: Subroutine does not return */
      _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
    }
    thunk_FUN_1e5dcd2e250();
  }
  local_88 = uVar9;
  uStack_80 = uVar8;
  local_98 = (char *)((ulonglong)local_98 & 0xffffffffffffff00);
  FUN_1e5dcdd6870((*(float *)(*(longlong *)(DAT_1e5dd3ea8c8 + 0x4048) + 0x28) -
                  *(float *)(DAT_1e5dd3ea8c8 + 0x38f8)) - fVar5);
  local_98 = (char *)0x0;
  uStack_90 = 0;
  local_88 = 0;
  uStack_80 = 0;
  local_98 = (char *)FUN_1e5dcc108e0(0x20);
  uVar2 = s_esp_usergroup_color_1e5dd26f738._8_8_;
  local_88 = _DAT_1e5dd2839c0;
  uStack_80 = _UNK_1e5dd2839c8;
  *(undefined8 *)local_98 = s_esp_usergroup_color_1e5dd26f738._0_8_;
  *(undefined8 *)(local_98 + 8) = uVar2;
  *(undefined2 *)(local_98 + 0x10) = s_esp_usergroup_color_1e5dd26f738._16_2_;
  cVar1 = s_esp_usergroup_color_1e5dd26f738[0x12];
  local_98[0x12] = s_esp_usergroup_color_1e5dd26f738[0x12];
  local_98[0x13] = '\0';
  plVar6 = (longlong *)FUN_1e5dcc200c0(cVar1,local_b8,&local_98);
  FUN_1e5dce18620("##esp usergroup color",*plVar6 + 0x30);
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
  uVar2 = s_esp_player_hpbar_1e5dd25f948._8_8_;
  local_88 = _DAT_1e5dd283990;
  uStack_80 = _UNK_1e5dd283998;
  *(undefined8 *)local_98 = s_esp_player_hpbar_1e5dd25f948._0_8_;
  *(undefined8 *)(local_98 + 8) = uVar2;
  local_98[0x10] = '\0';
  plVar6 = (longlong *)FUN_1e5dcc10600(&DAT_1e5dd76e200,local_b8,&local_98);
  FUN_1e5dce0a810("health",*plVar6 + 0x30,1,0,&local_78,0,0);
  if (0xf < uStack_80) {
    FUN_1e5dcc11830(&local_98,local_98);
  }
  local_88 = uVar9;
  uStack_80 = uVar8;
  local_98 = (char *)((ulonglong)local_98 & 0xffffffffffffff00);
  FUN_1e5dcdd6870((*(float *)(*(longlong *)(DAT_1e5dd3ea8c8 + 0x4048) + 0x28) -
                  *(float *)(DAT_1e5dd3ea8c8 + 0x38f8)) - fVar5);
  local_98 = (char *)0x0;
  uStack_90 = 0;
  local_88 = 0;
  uStack_80 = 0;
  local_98 = (char *)FUN_1e5dcc108e0(0x20);
  uVar2 = s_esp_health_color_1e5dd26f778._8_8_;
  local_88 = _DAT_1e5dd283990;
  uStack_80 = _UNK_1e5dd283998;
  *(undefined8 *)local_98 = s_esp_health_color_1e5dd26f778._0_8_;
  *(undefined8 *)(local_98 + 8) = uVar2;
  local_98[0x10] = '\0';
  plVar6 = (longlong *)FUN_1e5dcc200c0();
  FUN_1e5dce18620("##esp health color",*plVar6 + 0x30,0xb0006e2);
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
  uVar2 = s_esp_player_arbar_1e5dd25f990._8_8_;
  local_88 = _DAT_1e5dd283990;
  uStack_80 = _UNK_1e5dd283998;
  *(undefined8 *)local_98 = s_esp_player_arbar_1e5dd25f990._0_8_;
  *(undefined8 *)(local_98 + 8) = uVar2;
  local_98[0x10] = '\0';
  plVar6 = (longlong *)FUN_1e5dcc10600(&DAT_1e5dd76e200,local_b8,&local_98);
  FUN_1e5dce0a810("armor",*plVar6 + 0x30,1,0,&local_78,0,0);
  if (0xf < uStack_80) {
    FUN_1e5dcc11830(&local_98,local_98);
  }
  local_88 = uVar9;
  uStack_80 = uVar8;
  local_98 = (char *)((ulonglong)local_98 & 0xffffffffffffff00);
  FUN_1e5dcdd6870((*(float *)(*(longlong *)(DAT_1e5dd3ea8c8 + 0x4048) + 0x28) -
                  *(float *)(DAT_1e5dd3ea8c8 + 0x38f8)) - fVar5);
  local_88 = _DAT_1e5dd283980;
  uStack_80 = _UNK_1e5dd283988;
  local_98 = (char *)s_esp_armor_color_1e5dd26f710._0_8_;
  uStack_90._0_6_ =
       CONCAT24(s_esp_armor_color_1e5dd26f710._12_2_,s_esp_armor_color_1e5dd26f710._8_4_);
  uStack_90._0_7_ = CONCAT16(s_esp_armor_color_1e5dd26f710[0xe],(uint6)uStack_90);
  uStack_90 = (ulonglong)(uint7)uStack_90;
  plVar6 = (longlong *)FUN_1e5dcc200c0(s_esp_armor_color_1e5dd26f710._0_8_,local_b8,&local_98);
  FUN_1e5dce18620("##esp armor color",*plVar6 + 0x30,0xb0006e2);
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
  uVar2 = s_esp_player_weapon_1e5dd25f978._8_8_;
  local_88 = _DAT_1e5dd2839a0;
  uStack_80 = _UNK_1e5dd2839a8;
  *(undefined8 *)local_98 = s_esp_player_weapon_1e5dd25f978._0_8_;
  *(undefined8 *)(local_98 + 8) = uVar2;
  local_98[0x10] = s_esp_player_weapon_1e5dd25f978[0x10];
  local_98[0x11] = '\0';
  plVar6 = (longlong *)FUN_1e5dcc10600(&DAT_1e5dd76e200,local_b8,&local_98);
  FUN_1e5dce0a810("weapon",*plVar6 + 0x30,1,0,&local_78,0,0);
  if (0xf < uStack_80) {
    FUN_1e5dcc11830(&local_98,local_98);
  }
  local_88 = uVar9;
  uStack_80 = uVar8;
  local_98 = (char *)((ulonglong)local_98 & 0xffffffffffffff00);
  FUN_1e5dcdd6870((*(float *)(*(longlong *)(DAT_1e5dd3ea8c8 + 0x4048) + 0x28) -
                  *(float *)(DAT_1e5dd3ea8c8 + 0x38f8)) - fVar5);
  local_98 = (char *)0x0;
  uStack_90 = 0;
  local_88 = 0;
  uStack_80 = 0;
  local_98 = (char *)FUN_1e5dcc108e0(0x20);
  uVar2 = s_esp_weapon_color_1e5dd26f750._8_8_;
  local_88 = _DAT_1e5dd283990;
  uStack_80 = _UNK_1e5dd283998;
  *(undefined8 *)local_98 = s_esp_weapon_color_1e5dd26f750._0_8_;
  *(undefined8 *)(local_98 + 8) = uVar2;
  local_98[0x10] = '\0';
  plVar6 = (longlong *)FUN_1e5dcc200c0();
  FUN_1e5dce18620("##esp weapon color",*plVar6 + 0x30,0xb0306e0);
  if (0xf < uStack_80) {
    FUN_1e5dcc11830(&local_98,local_98);
  }
  local_78 = &PTR_LAB_1e5dd277d80;
  local_40 = &local_78;
  local_88 = _DAT_1e5dd283980;
  uStack_80 = _UNK_1e5dd283988;
  local_98 = (char *)s_esp_player_team_1e5dd25f9a8._0_8_;
  uStack_90._0_6_ =
       CONCAT24(s_esp_player_team_1e5dd25f9a8._12_2_,s_esp_player_team_1e5dd25f9a8._8_4_);
  uStack_90._0_7_ = CONCAT16(s_esp_player_team_1e5dd25f9a8[0xe],(uint6)uStack_90);
  uStack_90 = (ulonglong)(uint7)uStack_90;
  plVar6 = (longlong *)FUN_1e5dcc10600(&DAT_1e5dd76e200,local_b8,&local_98);
  FUN_1e5dce0a810("team name",*plVar6 + 0x30,1,0,&local_78,0,0);
  if (0xf < uStack_80) {
    FUN_1e5dcc11830(&local_98,local_98);
  }
  local_88 = uVar9;
  uStack_80 = uVar8;
  local_98 = (char *)((ulonglong)local_98 & 0xffffffffffffff00);
  FUN_1e5dcdd6870((*(float *)(*(longlong *)(DAT_1e5dd3ea8c8 + 0x4048) + 0x28) -
                  *(float *)(DAT_1e5dd3ea8c8 + 0x38f8)) - fVar5);
  local_88 = _DAT_1e5dd283970;
  uStack_80 = _UNK_1e5dd283978;
  local_98 = (char *)s_esp_team_color_1e5dd26f768._0_8_;
  uStack_90._0_6_ = CONCAT24(s_esp_team_color_1e5dd26f768._12_2_,s_esp_team_color_1e5dd26f768._8_4_)
  ;
  uStack_90 = (ulonglong)(uint6)uStack_90;
  plVar6 = (longlong *)FUN_1e5dcc200c0(s_esp_team_color_1e5dd26f768._0_8_,local_b8,&local_98);
  FUN_1e5dce18620("##esp team color",*plVar6 + 0x30,0xb0306e0);
  if (0xf < uStack_80) {
    FUN_1e5dcc11830(&local_98,local_98);
  }
  local_40 = (undefined ***)0x0;
  local_98 = (char *)0x0;
  uStack_90 = 0;
  local_88 = 0;
  uStack_80 = 0;
  local_98 = (char *)FUN_1e5dcc108e0(0x20);
  uVar2 = s_esp_player_distance_1e5dd26ff60._8_8_;
  local_88 = _DAT_1e5dd2839c0;
  uStack_80 = _UNK_1e5dd2839c8;
  *(undefined8 *)local_98 = s_esp_player_distance_1e5dd26ff60._0_8_;
  *(undefined8 *)(local_98 + 8) = uVar2;
  *(undefined2 *)(local_98 + 0x10) = s_esp_player_distance_1e5dd26ff60._16_2_;
  local_98[0x12] = s_esp_player_distance_1e5dd26ff60[0x12];
  local_98[0x13] = '\0';
  plVar6 = (longlong *)FUN_1e5dcc10600(&DAT_1e5dd76e200,local_b8,&local_98);
  FUN_1e5dce0a810("distance",*plVar6 + 0x30,0,0,&local_78,0,0);
  if (0xf < uStack_80) {
    FUN_1e5dcc11830(&local_98,local_98);
  }
  local_88 = uVar9;
  uStack_80 = uVar8;
  local_98 = (char *)((ulonglong)local_98 & 0xffffffffffffff00);
  FUN_1e5dcdd6870((*(float *)(*(longlong *)(DAT_1e5dd3ea8c8 + 0x4048) + 0x28) -
                  *(float *)(DAT_1e5dd3ea8c8 + 0x38f8)) - fVar5);
  local_98 = (char *)0x0;
  uStack_90 = 0;
  local_88 = 0;
  uStack_80 = 0;
  local_98 = (char *)FUN_1e5dcc108e0(0x20);
  uVar2 = s_esp_player_distance_color_1e5dd26fcc8._8_8_;
  local_88 = _DAT_1e5dd283a20;
  uStack_80 = _UNK_1e5dd283a28;
  *(undefined8 *)local_98 = s_esp_player_distance_color_1e5dd26fcc8._0_8_;
  *(undefined8 *)(local_98 + 8) = uVar2;
  *(undefined8 *)(local_98 + 0x10) = s_esp_player_distance_color_1e5dd26fcc8._16_8_;
  cVar1 = s_esp_player_distance_color_1e5dd26fcc8[0x18];
  local_98[0x18] = s_esp_player_distance_color_1e5dd26fcc8[0x18];
  local_98[0x19] = '\0';
  plVar6 = (longlong *)FUN_1e5dcc200c0(cVar1,local_b8,&local_98);
  FUN_1e5dce18620("##esp custom distance color",*plVar6 + 0x30,0xb0306e0);
  if (0xf < uStack_80) {
    FUN_1e5dcc11830(&local_98,local_98);
  }
  local_40 = (undefined ***)0x0;
  local_98 = (char *)0x0;
  uStack_90 = 0;
  local_88 = 0;
  uStack_80 = 0;
  local_98 = (char *)FUN_1e5dcc108e0(0x20);
  uVar2 = s_esp_player_velocity_1e5dd26ff00._8_8_;
  local_88 = _DAT_1e5dd2839c0;
  uStack_80 = _UNK_1e5dd2839c8;
  *(undefined8 *)local_98 = s_esp_player_velocity_1e5dd26ff00._0_8_;
  *(undefined8 *)(local_98 + 8) = uVar2;
  *(undefined2 *)(local_98 + 0x10) = s_esp_player_velocity_1e5dd26ff00._16_2_;
  local_98[0x12] = s_esp_player_velocity_1e5dd26ff00[0x12];
  local_98[0x13] = '\0';
  plVar6 = (longlong *)FUN_1e5dcc10600(&DAT_1e5dd76e200,local_b8,&local_98);
  FUN_1e5dce0a810("velocity",*plVar6 + 0x30,0,0,&local_78,0,0);
  if (0xf < uStack_80) {
    FUN_1e5dcc11830(&local_98,local_98);
  }
  local_88 = uVar9;
  uStack_80 = uVar8;
  local_98 = (char *)((ulonglong)local_98 & 0xffffffffffffff00);
  FUN_1e5dcdd6870((*(float *)(*(longlong *)(DAT_1e5dd3ea8c8 + 0x4048) + 0x28) -
                  *(float *)(DAT_1e5dd3ea8c8 + 0x38f8)) - fVar5);
  local_98 = (char *)0x0;
  uStack_90 = 0;
  local_88 = 0;
  uStack_80 = 0;
  local_98 = (char *)FUN_1e5dcc108e0(0x20);
  uVar2 = s_esp_player_velocity_color_1e5dd26fd08._8_8_;
  local_88 = _DAT_1e5dd283a20;
  uStack_80 = _UNK_1e5dd283a28;
  *(undefined8 *)local_98 = s_esp_player_velocity_color_1e5dd26fd08._0_8_;
  *(undefined8 *)(local_98 + 8) = uVar2;
  *(undefined8 *)(local_98 + 0x10) = s_esp_player_velocity_color_1e5dd26fd08._16_8_;
  cVar1 = s_esp_player_velocity_color_1e5dd26fd08[0x18];
  local_98[0x18] = s_esp_player_velocity_color_1e5dd26fd08[0x18];
  local_98[0x19] = '\0';
  plVar6 = (longlong *)FUN_1e5dcc200c0(cVar1,local_b8,&local_98);
  FUN_1e5dce18620("##esp custom velocity color",*plVar6 + 0x30,0xb0306e0);
  if (0xf < uStack_80) {
    FUN_1e5dcc11830(&local_98,local_98);
  }
  local_40 = (undefined ***)0x0;
  local_98 = (char *)0x0;
  uStack_90 = 0;
  local_88 = 0;
  uStack_80 = 0;
  local_98 = (char *)FUN_1e5dcc108e0(0x20);
  uVar2 = s_esp_player_simulation_1e5dd26ff18._8_8_;
  local_88 = _DAT_1e5dd2839e0;
  uStack_80 = _UNK_1e5dd2839e8;
  *(undefined8 *)local_98 = s_esp_player_simulation_1e5dd26ff18._0_8_;
  *(undefined8 *)(local_98 + 8) = uVar2;
  *(undefined4 *)(local_98 + 0x10) = s_esp_player_simulation_1e5dd26ff18._16_4_;
  local_98[0x14] = s_esp_player_simulation_1e5dd26ff18[0x14];
  local_98[0x15] = '\0';
  plVar6 = (longlong *)FUN_1e5dcc10600(&DAT_1e5dd76e200,local_b8,&local_98);
  FUN_1e5dce0a810("simulation",*plVar6 + 0x30,0,0,&local_78,0,0);
  if (0xf < uStack_80) {
    FUN_1e5dcc11830(&local_98,local_98);
  }
  local_88 = uVar9;
  uStack_80 = uVar8;
  local_98 = (char *)((ulonglong)local_98 & 0xffffffffffffff00);
  FUN_1e5dcdd6870((*(float *)(*(longlong *)(DAT_1e5dd3ea8c8 + 0x4048) + 0x28) -
                  *(float *)(DAT_1e5dd3ea8c8 + 0x38f8)) - fVar5);
  local_98 = (char *)0x0;
  uStack_90 = 0;
  local_88 = 0;
  uStack_80 = 0;
  local_98 = (char *)FUN_1e5dcc108e0(0x20);
  uVar2 = s_esp_player_simulation_color_1e5dd26fd28._8_8_;
  local_88 = _DAT_1e5dd283a40;
  uStack_80 = _UNK_1e5dd283a48;
  *(undefined8 *)local_98 = s_esp_player_simulation_color_1e5dd26fd28._0_8_;
  *(undefined8 *)(local_98 + 8) = uVar2;
  *(undefined8 *)(local_98 + 0x10) = s_esp_player_simulation_color_1e5dd26fd28._16_8_;
  uVar3 = s_esp_player_simulation_color_1e5dd26fd28._24_2_;
  *(undefined2 *)(local_98 + 0x18) = s_esp_player_simulation_color_1e5dd26fd28._24_2_;
  local_98[0x1a] = s_esp_player_simulation_color_1e5dd26fd28[0x1a];
  local_98[0x1b] = '\0';
  plVar6 = (longlong *)FUN_1e5dcc200c0(uVar3,local_b8,&local_98);
  FUN_1e5dce18620("##esp custom simulation color",*plVar6 + 0x30,0xb0306e0);
  if (0xf < uStack_80) {
    FUN_1e5dcc11830(&local_98,local_98);
  }
  local_40 = (undefined ***)0x0;
  local_98 = (char *)0x0;
  uStack_90 = 0;
  local_88 = 0;
  uStack_80 = 0;
  local_98 = (char *)FUN_1e5dcc108e0(0x20);
  uVar2 = s_esp_player_flag_noclip_1e5dd26f860._8_8_;
  local_88 = _DAT_1e5dd2839f0;
  uStack_80 = _UNK_1e5dd2839f8;
  *(undefined8 *)local_98 = s_esp_player_flag_noclip_1e5dd26f860._0_8_;
  *(undefined8 *)(local_98 + 8) = uVar2;
  *(undefined4 *)(local_98 + 0x10) = s_esp_player_flag_noclip_1e5dd26f860._16_4_;
  *(undefined2 *)(local_98 + 0x14) = s_esp_player_flag_noclip_1e5dd26f860._20_2_;
  local_98[0x16] = '\0';
  plVar6 = (longlong *)FUN_1e5dcc10600(&DAT_1e5dd76e200,local_b8,&local_98);
  FUN_1e5dce0a810("noclip",*plVar6 + 0x30,0,0,&local_78,0,0);
  if (0xf < uStack_80) {
    FUN_1e5dcc11830(&local_98,local_98);
  }
  local_88 = uVar9;
  uStack_80 = uVar8;
  local_98 = (char *)((ulonglong)local_98 & 0xffffffffffffff00);
  FUN_1e5dcdd6870((*(float *)(*(longlong *)(DAT_1e5dd3ea8c8 + 0x4048) + 0x28) -
                  *(float *)(DAT_1e5dd3ea8c8 + 0x38f8)) - fVar5);
  local_98 = (char *)0x0;
  uStack_90 = 0;
  local_88 = 0;
  uStack_80 = 0;
  local_98 = (char *)FUN_1e5dcc108e0(0x20);
  uVar2 = s_esp_player_flag_noclip_color_1e5dd26fd48._8_8_;
  local_88 = _DAT_1e5dd283a50;
  uStack_80 = _UNK_1e5dd283a58;
  *(undefined8 *)local_98 = s_esp_player_flag_noclip_color_1e5dd26fd48._0_8_;
  *(undefined8 *)(local_98 + 8) = uVar2;
  *(undefined8 *)(local_98 + 0x10) = s_esp_player_flag_noclip_color_1e5dd26fd48._16_8_;
  uVar4 = s_esp_player_flag_noclip_color_1e5dd26fd48._24_4_;
  *(undefined4 *)(local_98 + 0x18) = s_esp_player_flag_noclip_color_1e5dd26fd48._24_4_;
  local_98[0x1c] = '\0';
  plVar6 = (longlong *)FUN_1e5dcc200c0(uVar4,local_b8,&local_98);
  FUN_1e5dce18620("##esp flag noclip color",*plVar6 + 0x30,0xb0306e0);
  if (0xf < uStack_80) {
    FUN_1e5dcc11830(&local_98,local_98);
  }
  local_40 = (undefined ***)0x0;
  local_98 = (char *)0x0;
  uStack_90 = 0;
  local_88 = 0;
  uStack_80 = 0;
  local_98 = (char *)FUN_1e5dcc108e0(0x20);
  uVar2 = s_esp_player_flag_cloaked_1e5dd26f878._8_8_;
  local_88 = _DAT_1e5dd283a00;
  uStack_80 = _UNK_1e5dd283a08;
  *(undefined8 *)local_98 = s_esp_player_flag_cloaked_1e5dd26f878._0_8_;
  *(undefined8 *)(local_98 + 8) = uVar2;
  *(undefined4 *)(local_98 + 0x10) = s_esp_player_flag_cloaked_1e5dd26f878._16_4_;
  *(undefined2 *)(local_98 + 0x14) = s_esp_player_flag_cloaked_1e5dd26f878._20_2_;
  local_98[0x16] = s_esp_player_flag_cloaked_1e5dd26f878[0x16];
  local_98[0x17] = '\0';
  plVar6 = (longlong *)FUN_1e5dcc10600(&DAT_1e5dd76e200,local_b8,&local_98);
  FUN_1e5dce0a810("cloaked",*plVar6 + 0x30,0,0,&local_78,0,0);
  if (0xf < uStack_80) {
    FUN_1e5dcc11830(&local_98,local_98);
  }
  local_88 = uVar9;
  uStack_80 = uVar8;
  local_98 = (char *)((ulonglong)local_98 & 0xffffffffffffff00);
  FUN_1e5dcdd6870((*(float *)(*(longlong *)(DAT_1e5dd3ea8c8 + 0x4048) + 0x28) -
                  *(float *)(DAT_1e5dd3ea8c8 + 0x38f8)) - fVar5);
  local_98 = (char *)0x0;
  uStack_90 = 0;
  local_88 = 0;
  uStack_80 = 0;
  pcVar7 = (char *)FUN_1e5dcc108e0(0x20);
  local_88 = _DAT_1e5dd283a60;
  uStack_80 = _UNK_1e5dd283a68;
  local_98 = pcVar7;
  uVar9 = FUN_1e5dcc0cb70(pcVar7,"esp_player_flag_cloaked_color",0x1d);
  pcVar7[0x1d] = '\0';
  uVar9 = FUN_1e5dcc1e9a0(uVar9,&local_98);
  FUN_1e5dce18620("##esp flag cloaked color",uVar9,0xb0306e0);
  FUN_1e5dcc10ce0(&local_98);
  local_40 = (undefined ***)0x0;
  FUN_1e5dcc0ca20(&local_98,"esp_player_tung_sahur");
  uVar9 = FUN_1e5dcc0f340(&DAT_1e5dd76e200,&local_98);
  FUN_1e5dce0a810("tung tung sahur",uVar9,1,0,&local_78,0,0);
  FUN_1e5dcc10ce0(&local_98);
  FUN_1e5dcdd6870((*(float *)(*(longlong *)(DAT_1e5dd3ea8c8 + 0x4048) + 0x28) -
                  *(float *)(DAT_1e5dd3ea8c8 + 0x38f8)) - fVar5);
  uVar9 = FUN_1e5dcc0ca20(&local_98,"esp_player_tung_sahur_color");
  uVar9 = FUN_1e5dcc1e9a0(uVar9,&local_98);
  FUN_1e5dce18620("##tung sahur color",uVar9,0xb0306e0);
  FUN_1e5dcc10ce0(&local_98);
  local_78 = &PTR_LAB_1e5dd2789c8;
  local_40 = &local_78;
  FUN_1e5dcc0ca20(&local_98,"esp_player_skeleton");
  uVar9 = FUN_1e5dcc0f340(&DAT_1e5dd76e200,&local_98);
  FUN_1e5dce0a810("skeleton",uVar9,1,0,&local_78,0,0);
  FUN_1e5dcc10ce0(&local_98);
  FUN_1e5dcdd6870((*(float *)(*(longlong *)(DAT_1e5dd3ea8c8 + 0x4048) + 0x28) -
                  *(float *)(DAT_1e5dd3ea8c8 + 0x38f8)) - fVar5);
  uVar9 = FUN_1e5dcc0ca20(&local_98,"esp_skeleton_color");
  uVar9 = FUN_1e5dcc1e9a0(uVar9,&local_98);
  FUN_1e5dce18620("##esp skeleton color",uVar9,0xb0306e0);
  FUN_1e5dcc10ce0(&local_98);
  local_40 = (undefined ***)0x0;
  FUN_1e5dcc0ca20(&local_98,"esp_target_line");
  uVar9 = FUN_1e5dcc0f340(&DAT_1e5dd76e200,&local_98);
  FUN_1e5dce0a810("target line",uVar9,0,0,&local_78,0,0);
  FUN_1e5dcc10ce0(&local_98);
  FUN_1e5dcdd6870((*(float *)(*(longlong *)(DAT_1e5dd3ea8c8 + 0x4048) + 0x28) -
                  *(float *)(DAT_1e5dd3ea8c8 + 0x38f8)) - fVar5);
  uVar9 = FUN_1e5dcc0ca20(&local_98,"esp_target_color");
  uVar9 = FUN_1e5dcc1e9a0(uVar9,&local_98);
  FUN_1e5dce18620("##esp target color",uVar9,0xb0306e0);
  FUN_1e5dcc10ce0(&local_98);
  local_78 = &PTR_LAB_1e5dd278ca0;
  local_40 = &local_78;
  FUN_1e5dcc0ca20(&local_98,"esp_player_backtrack");
  uVar9 = FUN_1e5dcc0f340(&DAT_1e5dd76e200,&local_98);
  FUN_1e5dce0a810("backtrack skeleton",uVar9,1,0,&local_78,0,0);
  FUN_1e5dcc10ce0(&local_98);
  FUN_1e5dcdd6870((*(float *)(*(longlong *)(DAT_1e5dd3ea8c8 + 0x4048) + 0x28) -
                  *(float *)(DAT_1e5dd3ea8c8 + 0x38f8)) - fVar5);
  uVar9 = FUN_1e5dcc0ca20(&local_98,"esp_player_backtrack_color");
  uVar9 = FUN_1e5dcc1e9a0(uVar9,&local_98);
  FUN_1e5dce18620("##backtrack custom color",uVar9,0xb0306e0);
  FUN_1e5dcc10ce0(&local_98);
  local_78 = &PTR_LAB_1e5dd278e98;
  local_40 = &local_78;
  FUN_1e5dcc0ca20(&local_98,"esp_player_oof");
  uVar9 = FUN_1e5dcc0f340(&DAT_1e5dd76e200,&local_98);
  FUN_1e5dce0a810("offscreen arrows",uVar9,0,0,&local_78,0,0);
  FUN_1e5dcc10ce0(&local_98);
  uVar9 = FUN_1e5dcc0ca20(&local_98,&DAT_1e5dd27c110);
  uVar8 = FUN_1e5dcc0ca20(local_b8,"players");
  FUN_1e5dce84800(uVar8,uVar9);
  FUN_1e5dcdc7b50(2);
  FUN_1e5dcdcdc50();
  FUN_1e5dcdcdc50();
  return;
}

