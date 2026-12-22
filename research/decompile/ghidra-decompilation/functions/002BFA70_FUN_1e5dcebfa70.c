/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcebfa70
 * RVA: 0x2BFA70
 * Ghidra symbol: FUN_1e5dcebfa70
 * Signature: undefined FUN_1e5dcebfa70(void)
 */

void FUN_1e5dcebfa70(char **param_1)

{
  int iVar1;
  longlong lVar2;
  longlong *plVar3;
  char **local_res8;
  undefined4 local_res10 [2];
  uint in_stack_ffffffffffffff28;
  char *local_c8;
  undefined8 uStack_c0;
  undefined8 local_b8;
  ulonglong uStack_b0;
  char *local_a0;
  undefined8 uStack_98;
  undefined8 local_90;
  ulonglong uStack_88;
  undefined8 local_68;
  undefined1 local_60 [16];
  undefined1 local_50 [16];
  char *local_40;
  char *local_38;
  char *local_30;
  char *local_28;
  
  local_40 = "velocity";
  local_38 = "mouse sync";
  local_30 = "mouse boost";
  local_28 = "directional";
  local_c8 = (char *)0x0;
  uStack_c0 = 0;
  local_b8 = 0;
  uStack_b0 = 0;
  local_res8 = param_1;
  local_c8 = (char *)FUN_1e5dcc108e0(0x20);
  local_b8 = 0x15;
  uStack_b0 = 0x1f;
  builtin_strncpy(local_c8,"misc_air_strafe_style",0x16);
  plVar3 = (longlong *)FUN_1e5dcc10150(&DAT_1e5dd76ca70,local_60);
  FUN_1e5dce0f870("air strafe style",*plVar3 + 0x30);
  if (0xf < uStack_b0) {
    if (0xfff < uStack_b0 + 1) {
      if ((char *)0x1f < local_c8 + (-8 - *(longlong *)(local_c8 + -8))) {
                    /* WARNING: Subroutine does not return */
        _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
      }
    }
    thunk_FUN_1e5dcd2e250();
  }
  local_c8 = (char *)0x0;
  uStack_c0 = 0;
  local_b8 = 0;
  uStack_b0 = 0;
  local_c8 = (char *)FUN_1e5dcc108e0(0x20);
  local_b8 = 0x15;
  uStack_b0 = 0x1f;
  builtin_strncpy(local_c8,"misc_air_strafe_style",0x16);
  plVar3 = (longlong *)FUN_1e5dcc10150(&DAT_1e5dd76ca70,local_60);
  iVar1 = *(int *)(*plVar3 + 0x30);
  if (0xf < uStack_b0) {
    if (0xfff < uStack_b0 + 1) {
      if ((char *)0x1f < local_c8 + (-8 - *(longlong *)(local_c8 + -8))) {
                    /* WARNING: Subroutine does not return */
        _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
      }
    }
    thunk_FUN_1e5dcd2e250();
  }
  if (iVar1 == 3) {
    local_res8 = &local_a0;
    local_68 = 0;
    local_c8 = (char *)0x0;
    uStack_c0 = 0;
    local_b8 = 0;
    uStack_b0 = 0;
    local_c8 = (char *)FUN_1e5dcc108e0(0x30);
    local_b8 = 0x20;
    uStack_b0 = 0x2f;
    builtin_strncpy(local_c8,"misc_auto_strafe_avoid_collision",0x21);
    plVar3 = (longlong *)FUN_1e5dcc10600(&DAT_1e5dd76e200,local_60);
    FUN_1e5dce0a810("avoid collision",*plVar3 + 0x30,0,0,&local_a0,0,
                    in_stack_ffffffffffffff28 & 0xffffff00);
    if (0xf < uStack_b0) {
      if (0xfff < uStack_b0 + 1) {
        if ((char *)0x1f < local_c8 + (-8 - *(longlong *)(local_c8 + -8))) {
                    /* WARNING: Subroutine does not return */
          _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
        }
      }
      thunk_FUN_1e5dcd2e250();
    }
    local_c8 = (char *)0x0;
    uStack_c0 = 0;
    local_b8 = 0;
    uStack_b0 = 0;
    local_c8 = (char *)FUN_1e5dcc108e0(0x20);
    local_b8 = 0x17;
    uStack_b0 = 0x1f;
    builtin_strncpy(local_c8,"misc_auto_strafe_smooth",0x18);
    local_res8 = (char **)CONCAT44(local_res8._4_4_,100);
    local_res10[0] = 0;
    plVar3 = (longlong *)FUN_1e5dcc10150(&DAT_1e5dd76ca70,local_60,&local_c8);
    FUN_1e5dce11570("strafe smooth",4,*plVar3 + 0x30,local_res10,&local_res8,"%d %%",0x10);
    if (0xf < uStack_b0) {
      if (0xfff < uStack_b0 + 1) {
        if ((char *)0x1f < local_c8 + (-8 - *(longlong *)(local_c8 + -8))) {
                    /* WARNING: Subroutine does not return */
          _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
        }
      }
      thunk_FUN_1e5dcd2e250();
    }
    local_c8 = (char *)0x0;
    uStack_c0 = 0;
    local_b8 = 0;
    uStack_b0 = 0;
    local_c8 = (char *)FUN_1e5dcc108e0(0x30);
    local_b8 = 0x22;
    uStack_b0 = 0x2f;
    builtin_strncpy(local_c8,"misc_auto_strafe_forward_key_style",0x23);
    FUN_1e5dcc10150(&DAT_1e5dd76ca70,local_60,&local_c8);
    local_a0 = (char *)0x0;
    uStack_98 = 0;
    local_90 = 0;
    uStack_88 = 0;
    local_a0 = (char *)FUN_1e5dcc108e0(0x20);
    local_90 = 0x1c;
    uStack_88 = 0x1f;
    builtin_strncpy(local_a0,"misc_auto_strafe_forward_key",0x1d);
    plVar3 = (longlong *)FUN_1e5dcc10150(&DAT_1e5dd76ca70,local_50,&local_a0);
    FUN_1e5dce0b170("forward",*plVar3 + 0x30);
    if (0xf < uStack_88) {
      if (0xfff < uStack_88 + 1) {
        if ((char *)0x1f < local_a0 + (-8 - *(longlong *)(local_a0 + -8))) {
                    /* WARNING: Subroutine does not return */
          _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
        }
      }
      thunk_FUN_1e5dcd2e250();
    }
    local_90 = 0;
    uStack_88 = 0xf;
    local_a0 = (char *)((ulonglong)local_a0 & 0xffffffffffffff00);
    if (0xf < uStack_b0) {
      if (0xfff < uStack_b0 + 1) {
        if ((char *)0x1f < local_c8 + (-8 - *(longlong *)(local_c8 + -8))) {
                    /* WARNING: Subroutine does not return */
          _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
        }
      }
      thunk_FUN_1e5dcd2e250();
    }
    FUN_1e5dcdd6870();
    FUN_1e5dcea1a00("strafe forward");
    local_c8 = (char *)0x0;
    uStack_c0 = 0;
    local_b8 = 0;
    uStack_b0 = 0;
    local_c8 = (char *)FUN_1e5dcc108e0(0x20);
    local_b8 = 0x1f;
    uStack_b0 = 0x1f;
    builtin_strncpy(local_c8,"misc_auto_strafe_back_key_style",0x20);
    FUN_1e5dcc10150(&DAT_1e5dd76ca70,local_50,&local_c8);
    local_a0 = (char *)0x0;
    uStack_98 = 0;
    local_90 = 0;
    uStack_88 = 0;
    local_a0 = (char *)FUN_1e5dcc108e0(0x20);
    local_90 = 0x19;
    uStack_88 = 0x1f;
    builtin_strncpy(local_a0,"misc_auto_strafe_back_key",0x1a);
    plVar3 = (longlong *)FUN_1e5dcc10150(&DAT_1e5dd76ca70,local_60,&local_a0);
    FUN_1e5dce0b170(&DAT_1e5dd27d5b0,*plVar3 + 0x30);
    if (0xf < uStack_88) {
      if (0xfff < uStack_88 + 1) {
        if ((char *)0x1f < local_a0 + (-8 - *(longlong *)(local_a0 + -8))) {
                    /* WARNING: Subroutine does not return */
          _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
        }
      }
      thunk_FUN_1e5dcd2e250();
    }
    local_90 = 0;
    uStack_88 = 0xf;
    local_a0 = (char *)((ulonglong)local_a0 & 0xffffffffffffff00);
    if (0xf < uStack_b0) {
      if (0xfff < uStack_b0 + 1) {
        if ((char *)0x1f < local_c8 + (-8 - *(longlong *)(local_c8 + -8))) {
                    /* WARNING: Subroutine does not return */
          _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
        }
      }
      thunk_FUN_1e5dcd2e250();
    }
    FUN_1e5dcdd6870();
    FUN_1e5dcea1a00("strafe backward");
    local_c8 = (char *)0x0;
    uStack_c0 = 0;
    local_b8 = 0;
    uStack_b0 = 0;
    local_c8 = (char *)FUN_1e5dcc108e0(0x20);
    local_b8 = 0x1f;
    uStack_b0 = 0x1f;
    builtin_strncpy(local_c8,"misc_auto_strafe_left_key_style",0x20);
    FUN_1e5dcc10150(&DAT_1e5dd76ca70,local_50,&local_c8);
    local_a0 = (char *)0x0;
    uStack_98 = 0;
    local_90 = 0;
    uStack_88 = 0;
    local_a0 = (char *)FUN_1e5dcc108e0(0x20);
    local_90 = 0x19;
    uStack_88 = 0x1f;
    builtin_strncpy(local_a0,"misc_auto_strafe_left_key",0x1a);
    plVar3 = (longlong *)FUN_1e5dcc10150(&DAT_1e5dd76ca70,local_60,&local_a0);
    FUN_1e5dce0b170(&DAT_1e5dd25ff60,*plVar3 + 0x30);
    if (0xf < uStack_88) {
      if (0xfff < uStack_88 + 1) {
        if ((char *)0x1f < local_a0 + (-8 - *(longlong *)(local_a0 + -8))) {
                    /* WARNING: Subroutine does not return */
          _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
        }
      }
      thunk_FUN_1e5dcd2e250();
    }
    local_90 = 0;
    uStack_88 = 0xf;
    local_a0 = (char *)((ulonglong)local_a0 & 0xffffffffffffff00);
    if (0xf < uStack_b0) {
      if (0xfff < uStack_b0 + 1) {
        if ((char *)0x1f < local_c8 + (-8 - *(longlong *)(local_c8 + -8))) {
                    /* WARNING: Subroutine does not return */
          _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
        }
      }
      thunk_FUN_1e5dcd2e250();
    }
    FUN_1e5dcdd6870();
    FUN_1e5dcea1a00("strafe left");
    local_c8 = (char *)0x0;
    uStack_c0 = 0;
    local_b8 = 0;
    uStack_b0 = 0;
    local_c8 = (char *)FUN_1e5dcc108e0(0x30);
    local_b8 = 0x20;
    uStack_b0 = 0x2f;
    builtin_strncpy(local_c8,"misc_auto_strafe_right_key_style",0x21);
    plVar3 = (longlong *)FUN_1e5dcc10150(&DAT_1e5dd76ca70,local_50,&local_c8);
    lVar2 = *plVar3;
    local_a0 = (char *)0x0;
    uStack_98 = 0;
    local_90 = 0;
    uStack_88 = 0;
    local_a0 = (char *)FUN_1e5dcc108e0(0x20);
    local_90 = 0x1a;
    uStack_88 = 0x1f;
    builtin_strncpy(local_a0,"misc_auto_strafe_right_key",0x1b);
    plVar3 = (longlong *)FUN_1e5dcc10150(&DAT_1e5dd76ca70,local_60,&local_a0);
    FUN_1e5dce0b170("right",*plVar3 + 0x30,lVar2 + 0x30,0);
    if (0xf < uStack_88) {
      FUN_1e5dcc11830(&local_a0,local_a0);
    }
    local_90 = 0;
    uStack_88 = 0xf;
    local_a0 = (char *)((ulonglong)local_a0 & 0xffffffffffffff00);
    if (0xf < uStack_b0) {
      FUN_1e5dcc11830(&local_c8,local_c8);
    }
    FUN_1e5dcdd6870();
    FUN_1e5dcea1a00("strafe right");
  }
  return;
}

