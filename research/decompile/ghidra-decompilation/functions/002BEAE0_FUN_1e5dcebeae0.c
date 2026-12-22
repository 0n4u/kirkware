/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcebeae0
 * RVA: 0x2BEAE0
 * Ghidra symbol: FUN_1e5dcebeae0
 * Signature: undefined FUN_1e5dcebeae0(void)
 */

void FUN_1e5dcebeae0(void)

{
  longlong *plVar1;
  char *local_a8;
  undefined8 uStack_a0;
  undefined8 local_98;
  ulonglong uStack_90;
  undefined **local_88;
  undefined8 uStack_80;
  undefined8 local_78;
  ulonglong uStack_70;
  undefined ***local_50;
  ulonglong local_48 [4];
  undefined1 local_28 [32];
  
  uStack_a0 = 0;
  local_98 = 4;
  uStack_90 = 0xf;
  local_a8 = (char *)0x656e6f6e;
  FUN_1e5dce93ed0("movement",
                  CONCAT44(DAT_1e5dd2faa50 * 88.0,
                           (*(float *)(*(longlong *)(DAT_1e5dd3ea8c8 + 0x4048) + 0x28) * 0.5 -
                           *(float *)(DAT_1e5dd3ea8c8 + 0x393c) * 0.5) -
                           *(float *)(DAT_1e5dd3ea8c8 + 0x38f8)),0,&local_a8);
  local_88 = &PTR_LAB_1e5dd277d48;
  local_50 = &local_88;
  local_48[2] = 0xd;
  local_48[3] = 0xf;
  local_48[0] = 0x6e75625f6373696d;
  local_48[1] = 0x706f68796e;
  plVar1 = (longlong *)FUN_1e5dcc10600(&DAT_1e5dd76e200,local_28);
  FUN_1e5dce0a810("bunnyhop",*plVar1 + 0x30,0,1,&local_88,0,1);
  if (0xf < local_48[3]) {
    if (0xfff < local_48[3] + 1) {
      if (0x1f < (local_48[0] - *(longlong *)(local_48[0] - 8)) - 8) {
                    /* WARNING: Subroutine does not return */
        _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
      }
    }
    thunk_FUN_1e5dcd2e250();
  }
  local_48[2] = 0;
  local_48[3] = 0xf;
  local_48[0] = local_48[0] & 0xffffffffffffff00;
  FUN_1e5dcdd6870((*(float *)(*(longlong *)(DAT_1e5dd3ea8c8 + 0x4048) + 0x28) -
                  *(float *)(DAT_1e5dd3ea8c8 + 0x38f8)) - DAT_1e5dd2faa50 * 70.0);
  local_88 = (undefined **)0x0;
  uStack_80 = 0;
  local_78 = 0;
  uStack_70 = 0;
  local_88 = (undefined **)FUN_1e5dcc108e0(0x20);
  local_78 = 0x17;
  uStack_70 = 0x1f;
  *local_88 = (undefined *)0x6e75625f6373696d;
  local_88[1] = (undefined *)0x656b5f706f68796e;
  *(undefined4 *)(local_88 + 2) = 0x74735f79;
  ((char *)((longlong)local_88 + 0x14))[0] = 'y';
  ((char *)((longlong)local_88 + 0x14))[1] = 'l';
  *(char *)((longlong)local_88 + 0x16) = 'e';
  *(char *)((longlong)local_88 + 0x17) = '\0';
  FUN_1e5dcc10150(&DAT_1e5dd76ca70,local_28,&local_88);
  local_a8 = (char *)0x0;
  uStack_a0 = 0;
  local_98 = 0;
  uStack_90 = 0;
  local_a8 = (char *)FUN_1e5dcc108e0(0x20);
  local_98 = 0x11;
  uStack_90 = 0x1f;
  builtin_strncpy(local_a8,"misc_bunnyhop_key",0x12);
  plVar1 = (longlong *)FUN_1e5dcc10150(&DAT_1e5dd76ca70,local_48,&local_a8);
  FUN_1e5dce0b170("##bunnyhop key",*plVar1 + 0x30);
  if (0xf < uStack_90) {
    if (0xfff < uStack_90 + 1) {
      if ((char *)0x1f < local_a8 + (-8 - *(longlong *)(local_a8 + -8))) {
                    /* WARNING: Subroutine does not return */
        _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
      }
    }
    thunk_FUN_1e5dcd2e250();
  }
  local_98 = 0;
  uStack_90 = 0xf;
  local_a8 = (char *)((ulonglong)local_a8 & 0xffffffffffffff00);
  if (0xf < uStack_70) {
    if (0xfff < uStack_70 + 1) {
      if ((char *)0x1f < (char *)((longlong)local_88 + (-8 - (longlong)local_88[-1]))) {
                    /* WARNING: Subroutine does not return */
        _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
      }
    }
    thunk_FUN_1e5dcd2e250();
  }
  local_88 = &PTR_LAB_1e5dd277b18;
  local_50 = &local_88;
  local_a8 = (char *)0x0;
  uStack_a0 = 0;
  local_98 = 0;
  uStack_90 = 0;
  local_a8 = (char *)FUN_1e5dcc108e0(0x20);
  local_98 = 0x10;
  uStack_90 = 0x1f;
  builtin_strncpy(local_a8,"misc_auto_strafe",0x11);
  plVar1 = (longlong *)FUN_1e5dcc10600(&DAT_1e5dd76e200,local_48);
  FUN_1e5dce0a810("auto strafe",*plVar1 + 0x30,0,1,&local_88,0,1);
  if (0xf < uStack_90) {
    if (0xfff < uStack_90 + 1) {
      if ((char *)0x1f < local_a8 + (-8 - *(longlong *)(local_a8 + -8))) {
                    /* WARNING: Subroutine does not return */
        _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
      }
    }
    thunk_FUN_1e5dcd2e250();
  }
  local_98 = 0;
  uStack_90 = 0xf;
  local_a8 = (char *)((ulonglong)local_a8 & 0xffffffffffffff00);
  FUN_1e5dcdd6870((*(float *)(*(longlong *)(DAT_1e5dd3ea8c8 + 0x4048) + 0x28) -
                  *(float *)(DAT_1e5dd3ea8c8 + 0x38f8)) - DAT_1e5dd2faa50 * 70.0);
  local_88 = (undefined **)0x0;
  uStack_80 = 0;
  local_78 = 0;
  uStack_70 = 0;
  local_88 = (undefined **)FUN_1e5dcc108e0(0x20);
  local_78 = 0x1a;
  uStack_70 = 0x1f;
  *local_88 = (undefined *)0x7475615f6373696d;
  local_88[1] = (undefined *)0x6566617274735f6f;
  local_88[2] = (undefined *)0x7974735f79656b5f;
  *(undefined2 *)(local_88 + 3) = 0x656c;
  *(char *)((longlong)local_88 + 0x1a) = '\0';
  FUN_1e5dcc10150(&DAT_1e5dd76ca70,local_48,&local_88);
  local_a8 = (char *)0x0;
  uStack_a0 = 0;
  local_98 = 0;
  uStack_90 = 0;
  local_a8 = (char *)FUN_1e5dcc108e0(0x20);
  local_98 = 0x14;
  uStack_90 = 0x1f;
  builtin_strncpy(local_a8,"misc_auto_strafe_key",0x15);
  plVar1 = (longlong *)FUN_1e5dcc10150(&DAT_1e5dd76ca70,local_28,&local_a8);
  FUN_1e5dce0b170("##auto_strafe key",*plVar1 + 0x30);
  if (0xf < uStack_90) {
    if (0xfff < uStack_90 + 1) {
      if ((char *)0x1f < local_a8 + (-8 - *(longlong *)(local_a8 + -8))) {
                    /* WARNING: Subroutine does not return */
        _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
      }
    }
    thunk_FUN_1e5dcd2e250();
  }
  local_98 = 0;
  uStack_90 = 0xf;
  local_a8 = (char *)((ulonglong)local_a8 & 0xffffffffffffff00);
  if (0xf < uStack_70) {
    if (0xfff < uStack_70 + 1) {
      if ((char *)0x1f < (char *)((longlong)local_88 + (-8 - (longlong)local_88[-1]))) {
                    /* WARNING: Subroutine does not return */
        _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
      }
    }
    thunk_FUN_1e5dcd2e250();
  }
  local_50 = (undefined ***)0x0;
  local_98 = 0xd;
  uStack_90 = 0xf;
  local_a8 = (char *)0x7361665f6373696d;
  uStack_a0 = 0x706f747374;
  plVar1 = (longlong *)FUN_1e5dcc10600(&DAT_1e5dd76e200,local_48);
  FUN_1e5dce0a810("fast stop",*plVar1 + 0x30,0,0,&local_88,0,1);
  if (0xf < uStack_90) {
    if (0xfff < uStack_90 + 1) {
      if ((char *)0x1f < local_a8 + (-8 - *(longlong *)(local_a8 + -8))) {
                    /* WARNING: Subroutine does not return */
        _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
      }
    }
    thunk_FUN_1e5dcd2e250();
  }
  FUN_1e5dcdd6870();
  FUN_1e5dcea1a00("stop instantly upon releasing movement keys.");
  local_78 = 8;
  uStack_70 = 0xf;
  local_88 = (undefined **)0x746e656d65766f6d;
  uStack_80 = 0;
  uStack_a0 = 0;
  local_98 = 4;
  uStack_90 = 0xf;
  local_a8 = (char *)0x6373696d;
  FUN_1e5dce84800(&local_a8,&local_88);
  FUN_1e5dcdc7b50(2);
  FUN_1e5dcdcdc50();
  FUN_1e5dcdcdc50();
  return;
}

