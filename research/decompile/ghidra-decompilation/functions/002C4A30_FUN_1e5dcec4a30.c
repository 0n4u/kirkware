/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcec4a30
 * RVA: 0x2C4A30
 * Ghidra symbol: FUN_1e5dcec4a30
 * Signature: undefined FUN_1e5dcec4a30(void)
 */

void FUN_1e5dcec4a30(undefined8 param_1)

{
  longlong lVar1;
  longlong *plVar2;
  undefined8 local_res8;
  undefined4 local_res10 [2];
  undefined1 local_98 [16];
  undefined1 local_88 [16];
  char *local_78;
  undefined8 uStack_70;
  undefined8 local_68;
  ulonglong uStack_60;
  char *local_58;
  undefined8 uStack_50;
  undefined8 local_48;
  ulonglong uStack_40;
  
  local_58 = (char *)0x0;
  uStack_50 = 0;
  local_48 = 0;
  uStack_40 = 0;
  local_res8 = param_1;
  local_58 = (char *)FUN_1e5dcc108e0(0x20);
  local_48 = 0x12;
  uStack_40 = 0x1f;
  builtin_strncpy(local_58,"misc_freecam_speed",0x13);
  local_res8 = CONCAT44(local_res8._4_4_,0x41200000);
  local_res10[0] = 0x3f800000;
  plVar2 = (longlong *)FUN_1e5dcc0fc90(&DAT_1e5dd76caf0,local_98,&local_58);
  FUN_1e5dce11570("speed",8,*plVar2 + 0x30,local_res10,&local_res8,"%.f%%",0x10);
  if (0xf < uStack_40) {
    if (0xfff < uStack_40 + 1) {
      if ((char *)0x1f < local_58 + (-8 - *(longlong *)(local_58 + -8))) {
                    /* WARNING: Subroutine does not return */
        _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
      }
    }
    thunk_FUN_1e5dcd2e250();
  }
  FUN_1e5dce08800("movement keys");
  local_58 = (char *)0x0;
  uStack_50 = 0;
  local_48 = 0;
  uStack_40 = 0;
  local_58 = (char *)FUN_1e5dcc108e0(0x20);
  local_48 = 0x1e;
  uStack_40 = 0x1f;
  builtin_strncpy(local_58,"misc_freecam_forward_key_style",0x1f);
  FUN_1e5dcc10150(&DAT_1e5dd76ca70,local_98,&local_58);
  local_78 = (char *)0x0;
  uStack_70 = 0;
  local_68 = 0;
  uStack_60 = 0;
  local_78 = (char *)FUN_1e5dcc108e0(0x20);
  local_68 = 0x18;
  uStack_60 = 0x1f;
  builtin_strncpy(local_78,"misc_freecam_forward_key",0x19);
  plVar2 = (longlong *)FUN_1e5dcc10150(&DAT_1e5dd76ca70,local_88,&local_78);
  FUN_1e5dce0b170("forward",*plVar2 + 0x30);
  if (0xf < uStack_60) {
    if (0xfff < uStack_60 + 1) {
      if ((char *)0x1f < local_78 + (-8 - *(longlong *)(local_78 + -8))) {
                    /* WARNING: Subroutine does not return */
        _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
      }
    }
    thunk_FUN_1e5dcd2e250();
  }
  local_68 = 0;
  uStack_60 = 0xf;
  local_78 = (char *)((ulonglong)local_78 & 0xffffffffffffff00);
  if (0xf < uStack_40) {
    if (0xfff < uStack_40 + 1) {
      if ((char *)0x1f < local_58 + (-8 - *(longlong *)(local_58 + -8))) {
                    /* WARNING: Subroutine does not return */
        _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
      }
    }
    thunk_FUN_1e5dcd2e250();
  }
  FUN_1e5dcdd6870();
  FUN_1e5dcea1a00("move camera forward");
  local_58 = (char *)0x0;
  uStack_50 = 0;
  local_48 = 0;
  uStack_40 = 0;
  local_58 = (char *)FUN_1e5dcc108e0(0x20);
  local_48 = 0x1b;
  uStack_40 = 0x1f;
  builtin_strncpy(local_58,"misc_freecam_back_key_style",0x1c);
  FUN_1e5dcc10150(&DAT_1e5dd76ca70,local_88,&local_58);
  local_78 = (char *)0x0;
  uStack_70 = 0;
  local_68 = 0;
  uStack_60 = 0;
  local_78 = (char *)FUN_1e5dcc108e0(0x20);
  local_68 = 0x15;
  uStack_60 = 0x1f;
  builtin_strncpy(local_78,"misc_freecam_back_key",0x16);
  plVar2 = (longlong *)FUN_1e5dcc10150(&DAT_1e5dd76ca70,local_98,&local_78);
  FUN_1e5dce0b170(&DAT_1e5dd27d5b0,*plVar2 + 0x30);
  if (0xf < uStack_60) {
    if (0xfff < uStack_60 + 1) {
      if ((char *)0x1f < local_78 + (-8 - *(longlong *)(local_78 + -8))) {
                    /* WARNING: Subroutine does not return */
        _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
      }
    }
    thunk_FUN_1e5dcd2e250();
  }
  local_68 = 0;
  uStack_60 = 0xf;
  local_78 = (char *)((ulonglong)local_78 & 0xffffffffffffff00);
  if (0xf < uStack_40) {
    if (0xfff < uStack_40 + 1) {
      if ((char *)0x1f < local_58 + (-8 - *(longlong *)(local_58 + -8))) {
                    /* WARNING: Subroutine does not return */
        _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
      }
    }
    thunk_FUN_1e5dcd2e250();
  }
  FUN_1e5dcdd6870();
  FUN_1e5dcea1a00("move camera backward");
  local_58 = (char *)0x0;
  uStack_50 = 0;
  local_48 = 0;
  uStack_40 = 0;
  local_58 = (char *)FUN_1e5dcc108e0(0x20);
  local_48 = 0x1b;
  uStack_40 = 0x1f;
  builtin_strncpy(local_58,"misc_freecam_left_key_style",0x1c);
  FUN_1e5dcc10150(&DAT_1e5dd76ca70,local_88,&local_58);
  local_78 = (char *)0x0;
  uStack_70 = 0;
  local_68 = 0;
  uStack_60 = 0;
  local_78 = (char *)FUN_1e5dcc108e0(0x20);
  local_68 = 0x15;
  uStack_60 = 0x1f;
  builtin_strncpy(local_78,"misc_freecam_left_key",0x16);
  plVar2 = (longlong *)FUN_1e5dcc10150(&DAT_1e5dd76ca70,local_98,&local_78);
  FUN_1e5dce0b170(&DAT_1e5dd25ff60,*plVar2 + 0x30);
  if (0xf < uStack_60) {
    if (0xfff < uStack_60 + 1) {
      if ((char *)0x1f < local_78 + (-8 - *(longlong *)(local_78 + -8))) {
                    /* WARNING: Subroutine does not return */
        _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
      }
    }
    thunk_FUN_1e5dcd2e250();
  }
  local_68 = 0;
  uStack_60 = 0xf;
  local_78 = (char *)((ulonglong)local_78 & 0xffffffffffffff00);
  if (0xf < uStack_40) {
    if (0xfff < uStack_40 + 1) {
      if ((char *)0x1f < local_58 + (-8 - *(longlong *)(local_58 + -8))) {
                    /* WARNING: Subroutine does not return */
        _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
      }
    }
    thunk_FUN_1e5dcd2e250();
  }
  FUN_1e5dcdd6870();
  FUN_1e5dcea1a00("move camera left");
  local_58 = (char *)0x0;
  uStack_50 = 0;
  local_48 = 0;
  uStack_40 = 0;
  local_58 = (char *)FUN_1e5dcc108e0(0x20);
  local_48 = 0x1c;
  uStack_40 = 0x1f;
  builtin_strncpy(local_58,"misc_freecam_right_key_style",0x1d);
  FUN_1e5dcc10150(&DAT_1e5dd76ca70,local_88,&local_58);
  local_78 = (char *)0x0;
  uStack_70 = 0;
  local_68 = 0;
  uStack_60 = 0;
  local_78 = (char *)FUN_1e5dcc108e0(0x20);
  local_68 = 0x16;
  uStack_60 = 0x1f;
  builtin_strncpy(local_78,"misc_freecam_right_key",0x17);
  plVar2 = (longlong *)FUN_1e5dcc10150(&DAT_1e5dd76ca70,local_98,&local_78);
  FUN_1e5dce0b170("right",*plVar2 + 0x30);
  if (0xf < uStack_60) {
    if (0xfff < uStack_60 + 1) {
      if ((char *)0x1f < local_78 + (-8 - *(longlong *)(local_78 + -8))) {
                    /* WARNING: Subroutine does not return */
        _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
      }
    }
    thunk_FUN_1e5dcd2e250();
  }
  local_68 = 0;
  uStack_60 = 0xf;
  local_78 = (char *)((ulonglong)local_78 & 0xffffffffffffff00);
  if (0xf < uStack_40) {
    if (0xfff < uStack_40 + 1) {
      if ((char *)0x1f < local_58 + (-8 - *(longlong *)(local_58 + -8))) {
                    /* WARNING: Subroutine does not return */
        _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
      }
    }
    thunk_FUN_1e5dcd2e250();
  }
  FUN_1e5dcdd6870();
  FUN_1e5dcea1a00("move camera right");
  local_58 = (char *)0x0;
  uStack_50 = 0;
  local_48 = 0;
  uStack_40 = 0;
  local_58 = (char *)FUN_1e5dcc108e0(0x20);
  local_48 = 0x19;
  uStack_40 = 0x1f;
  builtin_strncpy(local_58,"misc_freecam_up_key_style",0x1a);
  FUN_1e5dcc10150(&DAT_1e5dd76ca70,local_88,&local_58);
  local_78 = (char *)0x0;
  uStack_70 = 0;
  local_68 = 0;
  uStack_60 = 0;
  local_78 = (char *)FUN_1e5dcc108e0(0x20);
  local_68 = 0x13;
  uStack_60 = 0x1f;
  builtin_strncpy(local_78,"misc_freecam_up_key",0x14);
  plVar2 = (longlong *)FUN_1e5dcc10150(&DAT_1e5dd76ca70,local_98,&local_78);
  FUN_1e5dce0b170(&DAT_1e5dd2668ec,*plVar2 + 0x30);
  if (0xf < uStack_60) {
    if (0xfff < uStack_60 + 1) {
      if ((char *)0x1f < local_78 + (-8 - *(longlong *)(local_78 + -8))) {
                    /* WARNING: Subroutine does not return */
        _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
      }
    }
    thunk_FUN_1e5dcd2e250();
  }
  local_68 = 0;
  uStack_60 = 0xf;
  local_78 = (char *)((ulonglong)local_78 & 0xffffffffffffff00);
  if (0xf < uStack_40) {
    if (0xfff < uStack_40 + 1) {
      if ((char *)0x1f < local_58 + (-8 - *(longlong *)(local_58 + -8))) {
                    /* WARNING: Subroutine does not return */
        _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
      }
    }
    thunk_FUN_1e5dcd2e250();
  }
  FUN_1e5dcdd6870();
  FUN_1e5dcea1a00("move camera up");
  local_58 = (char *)0x0;
  uStack_50 = 0;
  local_48 = 0;
  uStack_40 = 0;
  local_58 = (char *)FUN_1e5dcc108e0(0x20);
  local_48 = 0x1b;
  uStack_40 = 0x1f;
  builtin_strncpy(local_58,"misc_freecam_down_key_style",0x1c);
  plVar2 = (longlong *)FUN_1e5dcc10150(&DAT_1e5dd76ca70,local_88,&local_58);
  lVar1 = *plVar2;
  local_78 = (char *)0x0;
  uStack_70 = 0;
  local_68 = 0;
  uStack_60 = 0;
  local_78 = (char *)FUN_1e5dcc108e0(0x20);
  local_68 = 0x15;
  uStack_60 = 0x1f;
  builtin_strncpy(local_78,"misc_freecam_down_key",0x16);
  plVar2 = (longlong *)FUN_1e5dcc10150(&DAT_1e5dd76ca70,local_98,&local_78);
  FUN_1e5dce0b170(&DAT_1e5dd27bbf8,*plVar2 + 0x30,lVar1 + 0x30,0);
  if (0xf < uStack_60) {
    FUN_1e5dcc11830(&local_78,local_78);
  }
  local_68 = 0;
  uStack_60 = 0xf;
  local_78 = (char *)((ulonglong)local_78 & 0xffffffffffffff00);
  if (0xf < uStack_40) {
    FUN_1e5dcc11830(&local_58,local_58);
  }
  FUN_1e5dcdd6870();
  FUN_1e5dcea1a00("move camera down");
  local_58 = (char *)0x0;
  uStack_50 = 0;
  local_48 = 0;
  uStack_40 = 0;
  local_58 = (char *)FUN_1e5dcc108e0(0x20);
  local_48 = 0x1c;
  uStack_40 = 0x1f;
  builtin_strncpy(local_58,"misc_freecam_speed_key_style",0x1d);
  plVar2 = (longlong *)FUN_1e5dcc10150(&DAT_1e5dd76ca70,local_88,&local_58);
  lVar1 = *plVar2;
  local_78 = (char *)0x0;
  uStack_70 = 0;
  local_68 = 0;
  uStack_60 = 0;
  local_78 = (char *)FUN_1e5dcc108e0(0x20);
  local_68 = 0x16;
  uStack_60 = 0x1f;
  builtin_strncpy(local_78,"misc_freecam_speed_key",0x17);
  plVar2 = (longlong *)FUN_1e5dcc10150(&DAT_1e5dd76ca70,local_98,&local_78);
  FUN_1e5dce0b170("speed boost",*plVar2 + 0x30,lVar1 + 0x30,0);
  if (0xf < uStack_60) {
    FUN_1e5dcc11830(&local_78,local_78);
  }
  local_68 = 0;
  uStack_60 = 0xf;
  local_78 = (char *)((ulonglong)local_78 & 0xffffffffffffff00);
  if (0xf < uStack_40) {
    FUN_1e5dcc11830(&local_58,local_58);
  }
  FUN_1e5dcdd6870();
  FUN_1e5dcea1a00("hold to move faster");
  local_58 = (char *)0x0;
  uStack_50 = 0;
  local_48 = 0;
  uStack_40 = 0;
  local_58 = (char *)FUN_1e5dcc108e0(0x20);
  local_48 = 0x1f;
  uStack_40 = 0x1f;
  builtin_strncpy(local_58,"misc_freecam_spectate_key_style",0x20);
  plVar2 = (longlong *)FUN_1e5dcc10150(&DAT_1e5dd76ca70,local_88,&local_58);
  lVar1 = *plVar2;
  local_78 = (char *)0x0;
  uStack_70 = 0;
  local_68 = 0;
  uStack_60 = 0;
  local_78 = (char *)FUN_1e5dcc108e0(0x20);
  local_68 = 0x19;
  uStack_60 = 0x1f;
  builtin_strncpy(local_78,"misc_freecam_spectate_key",0x1a);
  plVar2 = (longlong *)FUN_1e5dcc10150(&DAT_1e5dd76ca70,local_98,&local_78);
  FUN_1e5dce0b170("spectate / toggle",*plVar2 + 0x30,lVar1 + 0x30,0);
  if (0xf < uStack_60) {
    FUN_1e5dcc11830(&local_78,local_78);
  }
  local_68 = 0;
  uStack_60 = 0xf;
  local_78 = (char *)((ulonglong)local_78 & 0xffffffffffffff00);
  if (0xf < uStack_40) {
    FUN_1e5dcc11830(&local_58,local_58);
  }
  FUN_1e5dcdd6870();
  FUN_1e5dcea1a00("click on a player to spectate, or toggle first/third person when spectating");
  local_58 = (char *)0x0;
  uStack_50 = 0;
  local_48 = 0;
  uStack_40 = 0;
  local_58 = (char *)FUN_1e5dcc108e0(0x30);
  local_48 = 0x24;
  uStack_40 = 0x2f;
  builtin_strncpy(local_58,"misc_freecam_stop_spectate_key_style",0x25);
  plVar2 = (longlong *)FUN_1e5dcc10150(&DAT_1e5dd76ca70,local_88,&local_58);
  lVar1 = *plVar2;
  local_78 = (char *)0x0;
  uStack_70 = 0;
  local_68 = 0;
  uStack_60 = 0;
  local_78 = (char *)FUN_1e5dcc108e0(0x20);
  local_68 = 0x1e;
  uStack_60 = 0x1f;
  builtin_strncpy(local_78,"misc_freecam_stop_spectate_key",0x1f);
  plVar2 = (longlong *)FUN_1e5dcc10150(&DAT_1e5dd76ca70,local_98,&local_78);
  FUN_1e5dce0b170("stop spectate",*plVar2 + 0x30,lVar1 + 0x30,0);
  if (0xf < uStack_60) {
    FUN_1e5dcc11830(&local_78,local_78);
  }
  local_68 = 0;
  uStack_60 = 0xf;
  local_78 = (char *)((ulonglong)local_78 & 0xffffffffffffff00);
  if (0xf < uStack_40) {
    FUN_1e5dcc11830(&local_58,local_58);
  }
  FUN_1e5dcdd6870();
  FUN_1e5dcea1a00("stop spectating the current player");
  return;
}

