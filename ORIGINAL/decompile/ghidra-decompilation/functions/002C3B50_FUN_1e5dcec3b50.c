/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcec3b50
 * RVA: 0x2C3B50
 * Ghidra symbol: FUN_1e5dcec3b50
 * Signature: undefined FUN_1e5dcec3b50(void)
 */

void FUN_1e5dcec3b50(void)

{
  longlong *plVar1;
  undefined1 local_98 [16];
  undefined1 local_88 [16];
  char *local_78;
  undefined8 uStack_70;
  undefined8 local_68;
  ulonglong uStack_60;
  undefined **local_58;
  undefined8 uStack_50;
  undefined8 local_48;
  ulonglong uStack_40;
  undefined ***local_20;
  
  uStack_70 = 0;
  local_68 = 4;
  uStack_60 = 0xf;
  local_78 = (char *)0x656e6f6e;
  FUN_1e5dce93ed0("camera",CONCAT44(DAT_1e5dd2faa50 * 126.0,
                                    (*(float *)(*(longlong *)(DAT_1e5dd3ea8c8 + 0x4048) + 0x28) *
                                     0.5 - *(float *)(DAT_1e5dd3ea8c8 + 0x393c) * 0.5) -
                                    *(float *)(DAT_1e5dd3ea8c8 + 0x38f8)),0);
  local_58 = &PTR_LAB_1e5dd278c30;
  local_20 = &local_58;
  local_78 = (char *)0x0;
  uStack_70 = 0;
  local_68 = 0;
  uStack_60 = 0;
  local_78 = (char *)FUN_1e5dcc108e0(0x20);
  local_68 = 0x10;
  uStack_60 = 0x1f;
  builtin_strncpy(local_78,"misc_fov_changer",0x11);
  plVar1 = (longlong *)FUN_1e5dcc10600(&DAT_1e5dd76e200,local_98);
  FUN_1e5dce0a810("FOV changer",*plVar1 + 0x30,0,0,&local_58,0,1);
  if (0xf < uStack_60) {
    if (0xfff < uStack_60 + 1) {
      if ((char *)0x1f < local_78 + (-8 - *(longlong *)(local_78 + -8))) {
                    /* WARNING: Subroutine does not return */
        _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
      }
    }
    thunk_FUN_1e5dcd2e250();
  }
  local_58 = &PTR_LAB_1e5dd277ca0;
  local_20 = &local_58;
  local_68 = 9;
  uStack_60 = 0xf;
  local_78 = (char *)0x6f6f7a5f6373696d;
  uStack_70 = 0x6d;
  plVar1 = (longlong *)FUN_1e5dcc10600(&DAT_1e5dd76e200,local_98);
  FUN_1e5dce0a810(&DAT_1e5dd264348,*plVar1 + 0x30,0,1,&local_58,0,0);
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
  FUN_1e5dcdd6870((*(float *)(*(longlong *)(DAT_1e5dd3ea8c8 + 0x4048) + 0x28) -
                  *(float *)(DAT_1e5dd3ea8c8 + 0x38f8)) - DAT_1e5dd2faa50 * 70.0);
  local_58 = (undefined **)0x0;
  uStack_50 = 0;
  local_48 = 0;
  uStack_40 = 0;
  local_58 = (undefined **)FUN_1e5dcc108e0(0x20);
  local_48 = 0x13;
  uStack_40 = 0x1f;
  *local_58 = (undefined *)0x6f6f7a5f6373696d;
  local_58[1] = (undefined *)0x74735f79656b5f6d;
  *(undefined2 *)(local_58 + 2) = 0x6c79;
  *(char *)((longlong)local_58 + 0x12) = 'e';
  *(char *)((longlong)local_58 + 0x13) = '\0';
  FUN_1e5dcc10150(&DAT_1e5dd76ca70,local_98,&local_58);
  local_68 = 0xd;
  uStack_60 = 0xf;
  local_78 = (char *)0x6f6f7a5f6373696d;
  uStack_70 = 0x79656b5f6d;
  plVar1 = (longlong *)FUN_1e5dcc10150(&DAT_1e5dd76ca70,local_88,&local_78);
  FUN_1e5dce0b170("##zoom key",*plVar1 + 0x30);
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
      if ((char *)0x1f < (char *)((longlong)local_58 + (-8 - (longlong)local_58[-1]))) {
                    /* WARNING: Subroutine does not return */
        _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
      }
    }
    thunk_FUN_1e5dcd2e250();
  }
  local_58 = &PTR_LAB_1e5dd2791b0;
  local_20 = &local_58;
  local_78 = (char *)0x0;
  uStack_70 = 0;
  local_68 = 0;
  uStack_60 = 0;
  local_78 = (char *)FUN_1e5dcc108e0(0x20);
  local_68 = 0x10;
  uStack_60 = 0x1f;
  builtin_strncpy(local_78,"misc_thirdperson",0x11);
  plVar1 = (longlong *)FUN_1e5dcc10600(&DAT_1e5dd76e200,local_88);
  FUN_1e5dce0a810("thirdperson",*plVar1 + 0x30,0,1,&local_58,0,0);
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
  FUN_1e5dcdd6870((*(float *)(*(longlong *)(DAT_1e5dd3ea8c8 + 0x4048) + 0x28) -
                  *(float *)(DAT_1e5dd3ea8c8 + 0x38f8)) - DAT_1e5dd2faa50 * 70.0);
  local_58 = (undefined **)0x0;
  uStack_50 = 0;
  local_48 = 0;
  uStack_40 = 0;
  local_58 = (undefined **)FUN_1e5dcc108e0(0x20);
  local_48 = 0x1a;
  uStack_40 = 0x1f;
  *local_58 = (undefined *)0x6968745f6373696d;
  local_58[1] = (undefined *)0x6e6f737265706472;
  local_58[2] = (undefined *)0x7974735f79656b5f;
  *(undefined2 *)(local_58 + 3) = 0x656c;
  *(char *)((longlong)local_58 + 0x1a) = '\0';
  FUN_1e5dcc10150(&DAT_1e5dd76ca70,local_88,&local_58);
  local_78 = (char *)0x0;
  uStack_70 = 0;
  local_68 = 0;
  uStack_60 = 0;
  local_78 = (char *)FUN_1e5dcc108e0(0x20);
  local_68 = 0x14;
  uStack_60 = 0x1f;
  builtin_strncpy(local_78,"misc_thirdperson_key",0x15);
  plVar1 = (longlong *)FUN_1e5dcc10150(&DAT_1e5dd76ca70,local_98,&local_78);
  FUN_1e5dce0b170("##thirdperson key",*plVar1 + 0x30);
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
      if ((char *)0x1f < (char *)((longlong)local_58 + (-8 - (longlong)local_58[-1]))) {
                    /* WARNING: Subroutine does not return */
        _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
      }
    }
    thunk_FUN_1e5dcd2e250();
  }
  local_58 = &PTR_LAB_1e5dd278bc8;
  local_20 = &local_58;
  local_68 = 0xc;
  uStack_60 = 0xf;
  local_78 = (char *)0x6572665f6373696d;
  uStack_70 = 0x6d616365;
  plVar1 = (longlong *)FUN_1e5dcc10600(&DAT_1e5dd76e200,local_88);
  FUN_1e5dce0a810("freecam",*plVar1 + 0x30,0,1,&local_58,0,0);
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
  FUN_1e5dcdd6870((*(float *)(*(longlong *)(DAT_1e5dd3ea8c8 + 0x4048) + 0x28) -
                  *(float *)(DAT_1e5dd3ea8c8 + 0x38f8)) - DAT_1e5dd2faa50 * 70.0);
  local_58 = (undefined **)0x0;
  uStack_50 = 0;
  local_48 = 0;
  uStack_40 = 0;
  local_58 = (undefined **)FUN_1e5dcc108e0(0x20);
  local_48 = 0x16;
  uStack_40 = 0x1f;
  *local_58 = (undefined *)0x6572665f6373696d;
  local_58[1] = (undefined *)0x79656b5f6d616365;
  *(undefined4 *)(local_58 + 2) = 0x7974735f;
  ((char *)((longlong)local_58 + 0x14))[0] = 'l';
  ((char *)((longlong)local_58 + 0x14))[1] = 'e';
  *(char *)((longlong)local_58 + 0x16) = '\0';
  FUN_1e5dcc10150(&DAT_1e5dd76ca70,local_88,&local_58);
  local_78 = (char *)0x0;
  uStack_70 = 0;
  local_68 = 0;
  uStack_60 = 0;
  local_78 = (char *)FUN_1e5dcc108e0(0x20);
  local_68 = 0x10;
  uStack_60 = 0x1f;
  builtin_strncpy(local_78,"misc_freecam_key",0x11);
  plVar1 = (longlong *)FUN_1e5dcc10150(&DAT_1e5dd76ca70,local_98,&local_78);
  FUN_1e5dce0b170("##freecam key",*plVar1 + 0x30);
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
      if ((char *)0x1f < (char *)((longlong)local_58 + (-8 - (longlong)local_58[-1]))) {
                    /* WARNING: Subroutine does not return */
        _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
      }
    }
    thunk_FUN_1e5dcd2e250();
  }
  local_58 = &PTR_LAB_1e5dd2783e0;
  local_20 = &local_58;
  local_78 = (char *)0x0;
  uStack_70 = 0;
  local_68 = 0;
  uStack_60 = 0;
  local_78 = (char *)FUN_1e5dcc108e0(0x20);
  local_68 = 0x18;
  uStack_60 = 0x1f;
  builtin_strncpy(local_78,"misc_aspect_ratio_enable",0x19);
  plVar1 = (longlong *)FUN_1e5dcc10600(&DAT_1e5dd76e200,local_88,&local_78);
  FUN_1e5dce0a810("aspect ratio",*plVar1 + 0x30,0,0,&local_58,0,1);
  if (0xf < uStack_60) {
    FUN_1e5dcc11830(&local_78,local_78);
  }
  uStack_70 = 0;
  local_68 = 6;
  uStack_60 = 0xf;
  local_78 = (char *)0x6172656d6163;
  uStack_50 = 0;
  local_48 = 4;
  uStack_40 = 0xf;
  local_58 = (undefined **)0x6373696d;
  FUN_1e5dce84800(&local_58,&local_78);
  FUN_1e5dcdc7b50(2);
  FUN_1e5dcdcdc50();
  FUN_1e5dcdcdc50();
  return;
}

