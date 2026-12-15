/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcead460
 * RVA: 0x2AD460
 * Ghidra symbol: FUN_1e5dcead460
 * Signature: undefined FUN_1e5dcead460(void)
 */

void FUN_1e5dcead460(undefined ***param_1)

{
  longlong *plVar1;
  int iVar2;
  undefined ***local_res8;
  int local_res10 [2];
  undefined4 in_stack_fffffffffffffea8;
  uint uVar3;
  undefined **local_148;
  undefined8 uStack_140;
  undefined8 local_138;
  ulonglong uStack_130;
  undefined8 local_110;
  undefined **local_108;
  undefined8 uStack_100;
  undefined8 local_f8;
  ulonglong uStack_f0;
  undefined ***local_d0;
  char *local_c8;
  undefined8 uStack_c0;
  undefined8 local_b8;
  ulonglong uStack_b0;
  char *local_a8;
  undefined8 uStack_a0;
  undefined8 local_98;
  ulonglong uStack_90;
  char *local_88;
  char *local_80;
  char *local_78;
  undefined *local_70;
  char *local_68;
  undefined *local_60;
  char *local_58;
  undefined *local_50;
  undefined *local_48;
  undefined *local_40;
  char *local_38;
  
  uStack_100 = 0;
  local_f8 = 4;
  uStack_f0 = 0xf;
  local_108 = (undefined **)0x656e6f6e;
  local_res8 = param_1;
  FUN_1e5dce93ed0("antiaim",
                  CONCAT44(DAT_1e5dd3bb900 * DAT_1e5dd2faa50,
                           (*(float *)(*(longlong *)(DAT_1e5dd3ea8c8 + 0x4048) + 0x28) * 0.5 -
                           *(float *)(DAT_1e5dd3ea8c8 + 0x393c) * 0.5) -
                           *(float *)(DAT_1e5dd3ea8c8 + 0x38f8)),0);
  DAT_1e5dd3bb900 = 220.0;
  local_88 = "forward";
  local_80 = "backward";
  local_78 = "custom";
  local_70 = &DAT_1e5dd27a7d8;
  local_68 = "jitter";
  local_60 = &DAT_1e5dd27ba94;
  local_58 = "random";
  local_50 = &DAT_1e5dd27bc00;
  local_48 = &DAT_1e5dd27bbf8;
  local_40 = &DAT_1e5dd2668ec;
  local_38 = "random";
  local_res8 = &local_148;
  local_110 = 0;
  local_c8 = (char *)0x0;
  uStack_c0 = 0;
  local_b8 = 0;
  uStack_b0 = 0;
  local_c8 = (char *)FUN_1e5dcc108e0(0x20);
  local_b8 = 0x13;
  uStack_b0 = 0x1f;
  builtin_strncpy(local_c8,"rage_antiaim_enable",0x14);
  plVar1 = (longlong *)FUN_1e5dcc10600(&DAT_1e5dd76e200,&local_a8);
  uVar3 = CONCAT31((int3)((uint)in_stack_fffffffffffffea8 >> 8),1);
  FUN_1e5dce0a810("enable ##antiaim",*plVar1 + 0x30,0,0,&local_148,0,uVar3);
  if (0xf < uStack_b0) {
    if (0xfff < uStack_b0 + 1) {
      if ((char *)0x1f < local_c8 + (-8 - *(longlong *)(local_c8 + -8))) {
                    /* WARNING: Subroutine does not return */
        _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
      }
    }
    thunk_FUN_1e5dcd2e250();
  }
  local_b8 = 0;
  uStack_b0 = 0xf;
  local_c8 = (char *)((ulonglong)local_c8 & 0xffffffffffffff00);
  FUN_1e5dcdd6870((*(float *)(*(longlong *)(DAT_1e5dd3ea8c8 + 0x4048) + 0x28) -
                  *(float *)(DAT_1e5dd3ea8c8 + 0x38f8)) - DAT_1e5dd2faa50 * 70.0);
  local_148 = (undefined **)0x0;
  uStack_140 = 0;
  local_138 = 0;
  uStack_130 = 0;
  local_148 = (undefined **)FUN_1e5dcc108e0(0x20);
  local_138 = 0x1d;
  uStack_130 = 0x1f;
  *local_148 = (undefined *)0x746e615f65676172;
  local_148[1] = (undefined *)0x616e655f6d696169;
  local_148[2] = (undefined *)0x5f79656b5f656c62;
  *(undefined4 *)(local_148 + 3) = 0x6c797473;
  *(char *)((longlong)local_148 + 0x1c) = 'e';
  *(char *)((longlong)local_148 + 0x1d) = '\0';
  FUN_1e5dcc10150(&DAT_1e5dd76ca70,&local_a8,&local_148);
  local_108 = (undefined **)0x0;
  uStack_100 = 0;
  local_f8 = 0;
  uStack_f0 = 0;
  local_108 = (undefined **)FUN_1e5dcc108e0(0x20);
  local_f8 = 0x17;
  uStack_f0 = 0x1f;
  *local_108 = (undefined *)0x746e615f65676172;
  local_108[1] = (undefined *)0x616e655f6d696169;
  *(undefined4 *)(local_108 + 2) = 0x5f656c62;
  ((char *)((longlong)local_108 + 0x14))[0] = 'k';
  ((char *)((longlong)local_108 + 0x14))[1] = 'e';
  *(char *)((longlong)local_108 + 0x16) = 'y';
  *(char *)((longlong)local_108 + 0x17) = '\0';
  plVar1 = (longlong *)FUN_1e5dcc10150(&DAT_1e5dd76ca70,&local_c8,&local_108);
  FUN_1e5dce0b170("##antiaim key",*plVar1 + 0x30);
  if (0xf < uStack_f0) {
    if (0xfff < uStack_f0 + 1) {
      if ((char *)0x1f < (char *)((longlong)local_108 + (-8 - (longlong)local_108[-1]))) {
                    /* WARNING: Subroutine does not return */
        _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
      }
    }
    thunk_FUN_1e5dcd2e250();
  }
  local_f8 = 0;
  uStack_f0 = 0xf;
  local_108 = (undefined **)((ulonglong)local_108 & 0xffffffffffffff00);
  if (0xf < uStack_130) {
    if (0xfff < uStack_130 + 1) {
      if ((char *)0x1f < (char *)((longlong)local_148 + (-8 - (longlong)local_148[-1]))) {
                    /* WARNING: Subroutine does not return */
        _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
      }
    }
    thunk_FUN_1e5dcd2e250();
  }
  local_148 = (undefined **)0x0;
  uStack_140 = 0;
  local_138 = 0;
  uStack_130 = 0;
  local_148 = (undefined **)FUN_1e5dcc108e0(0x20);
  local_138 = 0x16;
  uStack_130 = 0x1f;
  *local_148 = (undefined *)0x746e615f65676172;
  local_148[1] = (undefined *)0x7269645f6d696169;
  *(undefined4 *)(local_148 + 2) = 0x69746365;
  ((char *)((longlong)local_148 + 0x14))[0] = 'o';
  ((char *)((longlong)local_148 + 0x14))[1] = 'n';
  *(char *)((longlong)local_148 + 0x16) = '\0';
  plVar1 = (longlong *)FUN_1e5dcc10150(&DAT_1e5dd76ca70,&local_c8);
  FUN_1e5dce0f870("direction",*plVar1 + 0x30);
  if (0xf < uStack_130) {
    if (0xfff < uStack_130 + 1) {
      if ((char *)0x1f < (char *)((longlong)local_148 + (-8 - (longlong)local_148[-1]))) {
                    /* WARNING: Subroutine does not return */
        _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
      }
    }
    thunk_FUN_1e5dcd2e250();
  }
  local_148 = (undefined **)0x0;
  uStack_140 = 0;
  local_138 = 0;
  uStack_130 = 0;
  local_148 = (undefined **)FUN_1e5dcc108e0(0x20);
  local_138 = 0x16;
  uStack_130 = 0x1f;
  *local_148 = (undefined *)0x746e615f65676172;
  local_148[1] = (undefined *)0x7269645f6d696169;
  *(undefined4 *)(local_148 + 2) = 0x69746365;
  ((char *)((longlong)local_148 + 0x14))[0] = 'o';
  ((char *)((longlong)local_148 + 0x14))[1] = 'n';
  *(char *)((longlong)local_148 + 0x16) = '\0';
  plVar1 = (longlong *)FUN_1e5dcc10150(&DAT_1e5dd76ca70,&local_c8);
  iVar2 = *(int *)(*plVar1 + 0x30);
  if (0xf < uStack_130) {
    if (0xfff < uStack_130 + 1) {
      if ((char *)0x1f < (char *)((longlong)local_148 + (-8 - (longlong)local_148[-1]))) {
                    /* WARNING: Subroutine does not return */
        _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
      }
    }
    thunk_FUN_1e5dcd2e250();
  }
  if (iVar2 == 2) {
    DAT_1e5dd3bb900 = DAT_1e5dd3bb900 + 36.0;
    local_108 = (undefined **)0x0;
    uStack_100 = 0;
    local_f8 = 0;
    uStack_f0 = 0;
    local_108 = (undefined **)FUN_1e5dcc108e0(0x20);
    local_f8 = 0x1d;
    uStack_f0 = 0x1f;
    *local_108 = (undefined *)0x746e615f65676172;
    local_108[1] = (undefined *)0x7269645f6d696169;
    local_108[2] = (undefined *)0x635f6e6f69746365;
    *(undefined4 *)(local_108 + 3) = 0x6f747375;
    *(char *)((longlong)local_108 + 0x1c) = 'm';
    *(char *)((longlong)local_108 + 0x1d) = '\0';
    local_res8 = (undefined ***)CONCAT44(local_res8._4_4_,0xb4);
    local_res10[0] = -0xb4;
    plVar1 = (longlong *)FUN_1e5dcc10150(&DAT_1e5dd76ca70,&local_c8,&local_108);
    uVar3 = 0;
    FUN_1e5dce11570("custom",4,*plVar1 + 0x30,local_res10,&local_res8,&DAT_1e5dd264b58,0x10);
    if (0xf < uStack_f0) {
      FUN_1e5dcc11830(&local_108,local_108);
    }
  }
  local_148 = (undefined **)0x0;
  uStack_140 = 0;
  local_138 = 0;
  uStack_130 = 0;
  local_148 = (undefined **)FUN_1e5dcc108e0(0x20);
  local_138 = 0x15;
  uStack_130 = 0x1f;
  *local_148 = (undefined *)0x746e615f65676172;
  local_148[1] = (undefined *)0x7761795f6d696169;
  *(undefined4 *)(local_148 + 2) = 0x7079745f;
  *(char *)((longlong)local_148 + 0x14) = 'e';
  *(char *)((longlong)local_148 + 0x15) = '\0';
  plVar1 = (longlong *)FUN_1e5dcc10150(&DAT_1e5dd76ca70,&local_c8);
  FUN_1e5dce0f870(&DAT_1e5dd27bbd8,*plVar1 + 0x30);
  if (0xf < uStack_130) {
    if (0xfff < uStack_130 + 1) {
      if ((char *)0x1f < (char *)((longlong)local_148 + (-8 - (longlong)local_148[-1]))) {
                    /* WARNING: Subroutine does not return */
        _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
      }
    }
    thunk_FUN_1e5dcd2e250();
  }
  local_108 = (undefined **)0x0;
  uStack_100 = 0;
  local_f8 = 0;
  uStack_f0 = 0;
  local_108 = (undefined **)FUN_1e5dcc108e0(0x20);
  local_f8 = 0x15;
  uStack_f0 = 0x1f;
  *local_108 = (undefined *)0x746e615f65676172;
  local_108[1] = (undefined *)0x7761795f6d696169;
  *(undefined4 *)(local_108 + 2) = 0x7079745f;
  *(char *)((longlong)local_108 + 0x14) = 'e';
  *(char *)((longlong)local_108 + 0x15) = '\0';
  plVar1 = (longlong *)FUN_1e5dcc10150(&DAT_1e5dd76ca70,&local_c8);
  iVar2 = *(int *)(*plVar1 + 0x30);
  if (0xf < uStack_f0) {
    if (0xfff < uStack_f0 + 1) {
      if ((char *)0x1f < (char *)((longlong)local_108 + (-8 - (longlong)local_108[-1]))) {
                    /* WARNING: Subroutine does not return */
        _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
      }
    }
    thunk_FUN_1e5dcd2e250();
  }
  local_f8 = 0;
  uStack_f0 = 0xf;
  local_108 = (undefined **)((ulonglong)local_108 & 0xffffffffffffff00);
  if (iVar2 == 1) {
    DAT_1e5dd3bb900 = DAT_1e5dd3bb900 + 36.0;
    local_148 = (undefined **)0x0;
    uStack_140 = 0;
    local_138 = 0;
    uStack_130 = 0;
    local_148 = (undefined **)FUN_1e5dcc108e0(0x20);
    local_138 = 0x19;
    uStack_130 = 0x1f;
    *local_148 = (undefined *)0x746e615f65676172;
    local_148[1] = (undefined *)0x74696a5f6d696169;
    local_148[2] = (undefined *)0x676e61725f726574;
    *(char *)(local_148 + 3) = 'e';
    *(char *)((longlong)local_148 + 0x19) = '\0';
    local_res8 = (undefined ***)CONCAT44(local_res8._4_4_,0xb4);
    local_res10[0] = 1;
    plVar1 = (longlong *)FUN_1e5dcc10150(&DAT_1e5dd76ca70,&local_c8,&local_148);
    uVar3 = 0;
    FUN_1e5dce11570("jitter range",4,*plVar1 + 0x30,local_res10,&local_res8,&DAT_1e5dd264b58,0x10);
    FUN_1e5dcc10ce0(&local_148);
  }
  else {
    iVar2 = iVar2 + -2;
    if (iVar2 == 0) {
      DAT_1e5dd3bb900 = DAT_1e5dd3bb900 + 36.0;
      local_a8 = (char *)0x0;
      uStack_a0 = 0;
      local_98 = 0;
      uStack_90 = 0;
      local_a8 = (char *)FUN_1e5dcc108e0(0x20);
      local_98 = 0x17;
      uStack_90 = 0x1f;
      builtin_strncpy(local_a8,"rage_antiaim_spin_speed",0x18);
      local_res8 = (undefined ***)CONCAT44(local_res8._4_4_,100);
      local_res10[0] = 1;
      plVar1 = (longlong *)FUN_1e5dcc10150(&DAT_1e5dd76ca70,&local_c8,&local_a8);
      uVar3 = 0;
      FUN_1e5dce11570("spin speed",4,*plVar1 + 0x30,local_res10,&local_res8,&DAT_1e5dd27b73c,0x10);
    }
    else {
      if (iVar2 != 1) goto LAB_1e5dceadecb;
      DAT_1e5dd3bb900 = DAT_1e5dd3bb900 + 36.0;
      local_a8 = (char *)0x0;
      uStack_a0 = 0;
      local_98 = 0;
      uStack_90 = 0;
      local_a8 = (char *)FUN_1e5dcc108e0(0x20);
      local_98 = 0x19;
      uStack_90 = 0x1f;
      builtin_strncpy(local_a8,"rage_antiaim_random_speed",0x1a);
      local_res8 = (undefined ***)CONCAT44(local_res8._4_4_,100);
      local_res10[0] = iVar2;
      plVar1 = (longlong *)FUN_1e5dcc10150(&DAT_1e5dd76ca70,&local_c8,&local_a8);
      uVar3 = 0;
      FUN_1e5dce11570("random speed",4,*plVar1 + 0x30,local_res10,&local_res8,&DAT_1e5dd27b73c,0x10)
      ;
    }
    if (0xf < uStack_90) {
      FUN_1e5dcc11830(&local_a8,local_a8);
    }
  }
LAB_1e5dceadecb:
  local_148 = (undefined **)0x0;
  uStack_140 = 0;
  local_138 = 0;
  uStack_130 = 0;
  local_148 = (undefined **)FUN_1e5dcc108e0(0x20);
  local_138 = 0x17;
  uStack_130 = 0x1f;
  *local_148 = (undefined *)0x746e615f65676172;
  local_148[1] = (undefined *)0x7469705f6d696169;
  *(undefined4 *)(local_148 + 2) = 0x745f6863;
  ((char *)((longlong)local_148 + 0x14))[0] = 'y';
  ((char *)((longlong)local_148 + 0x14))[1] = 'p';
  *(char *)((longlong)local_148 + 0x16) = 'e';
  *(char *)((longlong)local_148 + 0x17) = '\0';
  plVar1 = (longlong *)FUN_1e5dcc10150(&DAT_1e5dd76ca70,&local_c8);
  FUN_1e5dce0f870("pitch",*plVar1 + 0x30);
  if (0xf < uStack_130) {
    if (0xfff < uStack_130 + 1) {
      if ((char *)0x1f < (char *)((longlong)local_148 + (-8 - (longlong)local_148[-1]))) {
                    /* WARNING: Subroutine does not return */
        _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
      }
    }
    thunk_FUN_1e5dcd2e250();
  }
  local_res8 = &local_108;
  local_108 = &PTR_LAB_1e5dd278218;
  local_d0 = &local_108;
  local_148 = (undefined **)0x0;
  uStack_140 = 0;
  local_138 = 0;
  uStack_130 = 0;
  local_148 = (undefined **)FUN_1e5dcc108e0(0x20);
  local_138 = 0x18;
  uStack_130 = 0x1f;
  *local_148 = (undefined *)0x746e615f65676172;
  local_148[1] = (undefined *)0x6b61665f6d696169;
  local_148[2] = (undefined *)0x656c62616e655f65;
  *(char *)(local_148 + 3) = '\0';
  plVar1 = (longlong *)FUN_1e5dcc10600(&DAT_1e5dd76e200,&local_c8);
  FUN_1e5dce0a810("fake angle",*plVar1 + 0x30,0,0,&local_108,0,uVar3 & 0xffffff00);
  if (0xf < uStack_130) {
    if (0xfff < uStack_130 + 1) {
      if ((char *)0x1f < (char *)((longlong)local_148 + (-8 - (longlong)local_148[-1]))) {
                    /* WARNING: Subroutine does not return */
        _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
      }
    }
    thunk_FUN_1e5dcd2e250();
  }
  local_res8 = &local_108;
  uStack_100 = 0;
  local_f8 = 7;
  uStack_f0 = 0xf;
  local_108 = (undefined **)0x6d696169746e61;
  uStack_140 = 0;
  local_138 = 4;
  uStack_130 = 0xf;
  local_148 = (undefined **)0x65676172;
  FUN_1e5dce84800(&local_148,&local_108);
  FUN_1e5dcdc7b50(2);
  FUN_1e5dcdcdc50();
  FUN_1e5dcdcdc50();
  return;
}

