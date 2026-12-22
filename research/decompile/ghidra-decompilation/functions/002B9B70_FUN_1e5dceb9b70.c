/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dceb9b70
 * RVA: 0x2B9B70
 * Ghidra symbol: FUN_1e5dceb9b70
 * Signature: undefined FUN_1e5dceb9b70(void)
 */

void FUN_1e5dceb9b70(void)

{
  longlong lVar1;
  longlong *plVar2;
  undefined **local_e8;
  undefined8 uStack_e0;
  undefined8 local_d8;
  ulonglong uStack_d0;
  undefined ***local_b0;
  char *local_a8;
  undefined8 uStack_a0;
  undefined8 local_98;
  ulonglong uStack_90;
  undefined8 local_70;
  undefined1 local_68 [16];
  ulonglong local_58 [10];
  
  uStack_e0 = 0;
  local_d8 = 4;
  uStack_d0 = 0xf;
  local_e8 = (undefined **)0x656e6f6e;
  FUN_1e5dce93ed0("movement",
                  CONCAT44(DAT_1e5dd2faa50 * 150.0,
                           (*(float *)(*(longlong *)(DAT_1e5dd3ea8c8 + 0x4048) + 0x28) * 0.5 -
                           *(float *)(DAT_1e5dd3ea8c8 + 0x393c) * 0.5) -
                           *(float *)(DAT_1e5dd3ea8c8 + 0x38f8)),0,&local_e8);
  local_e8 = &PTR_LAB_1e5dd278d10;
  local_b0 = &local_e8;
  local_a8 = (char *)0x0;
  uStack_a0 = 0;
  local_98 = 0;
  uStack_90 = 0;
  local_a8 = (char *)FUN_1e5dcc108e0(0x20);
  local_98 = 0x13;
  uStack_90 = 0x1f;
  builtin_strncpy(local_a8,"exploits_slowmotion",0x14);
  plVar2 = (longlong *)FUN_1e5dcc10600(&DAT_1e5dd76e200,local_58);
  FUN_1e5dce0a810("slow motion",*plVar2 + 0x30,0,1,&local_e8,0,1);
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
  local_e8 = (undefined **)0x0;
  uStack_e0 = 0;
  local_d8 = 0;
  uStack_d0 = 0;
  local_e8 = (undefined **)FUN_1e5dcc108e0(0x20);
  local_d8 = 0x1d;
  uStack_d0 = 0x1f;
  *local_e8 = (undefined *)0x7374696f6c707865;
  local_e8[1] = (undefined *)0x746f6d776f6c735f;
  local_e8[2] = (undefined *)0x5f79656b5f6e6f69;
  *(undefined4 *)(local_e8 + 3) = 0x6c797473;
  *(char *)((longlong)local_e8 + 0x1c) = 'e';
  *(char *)((longlong)local_e8 + 0x1d) = '\0';
  FUN_1e5dcc10150(&DAT_1e5dd76ca70,local_58,&local_e8);
  local_a8 = (char *)0x0;
  uStack_a0 = 0;
  local_98 = 0;
  uStack_90 = 0;
  local_a8 = (char *)FUN_1e5dcc108e0(0x20);
  local_98 = 0x17;
  uStack_90 = 0x1f;
  builtin_strncpy(local_a8,"exploits_slowmotion_key",0x18);
  plVar2 = (longlong *)FUN_1e5dcc10150(&DAT_1e5dd76ca70,local_68,&local_a8);
  FUN_1e5dce0b170("##slowmotion key",*plVar2 + 0x30);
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
  if (0xf < uStack_d0) {
    if (0xfff < uStack_d0 + 1) {
      if ((char *)0x1f < (char *)((longlong)local_e8 + (-8 - (longlong)local_e8[-1]))) {
                    /* WARNING: Subroutine does not return */
        _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
      }
    }
    thunk_FUN_1e5dcd2e250();
  }
  local_e8 = &PTR_LAB_1e5dd277db8;
  local_b0 = &local_e8;
  local_a8 = (char *)0x0;
  uStack_a0 = 0;
  local_98 = 0;
  uStack_90 = 0;
  local_a8 = (char *)FUN_1e5dcc108e0(0x20);
  local_98 = 0x11;
  uStack_90 = 0x1f;
  builtin_strncpy(local_a8,"exploits_fakeduck",0x12);
  plVar2 = (longlong *)FUN_1e5dcc10600(&DAT_1e5dd76e200,local_68);
  FUN_1e5dce0a810("fake duck",*plVar2 + 0x30,0,1,&local_e8,0,0);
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
  local_e8 = (undefined **)0x0;
  uStack_e0 = 0;
  local_d8 = 0;
  uStack_d0 = 0;
  local_e8 = (undefined **)FUN_1e5dcc108e0(0x20);
  local_d8 = 0x1b;
  uStack_d0 = 0x1f;
  *local_e8 = (undefined *)0x7374696f6c707865;
  local_e8[1] = (undefined *)0x637564656b61665f;
  local_e8[2] = (undefined *)0x74735f79656b5f6b;
  *(undefined2 *)(local_e8 + 3) = 0x6c79;
  *(char *)((longlong)local_e8 + 0x1a) = 'e';
  *(char *)((longlong)local_e8 + 0x1b) = '\0';
  FUN_1e5dcc10150(&DAT_1e5dd76ca70,local_68,&local_e8);
  local_a8 = (char *)0x0;
  uStack_a0 = 0;
  local_98 = 0;
  uStack_90 = 0;
  local_a8 = (char *)FUN_1e5dcc108e0(0x20);
  local_98 = 0x15;
  uStack_90 = 0x1f;
  builtin_strncpy(local_a8,"exploits_fakeduck_key",0x16);
  plVar2 = (longlong *)FUN_1e5dcc10150(&DAT_1e5dd76ca70,local_58,&local_a8);
  FUN_1e5dce0b170("##fakeduck key",*plVar2 + 0x30);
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
  if (0xf < uStack_d0) {
    if (0xfff < uStack_d0 + 1) {
      if ((char *)0x1f < (char *)((longlong)local_e8 + (-8 - (longlong)local_e8[-1]))) {
                    /* WARNING: Subroutine does not return */
        _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
      }
    }
    thunk_FUN_1e5dcd2e250();
  }
  local_e8 = &PTR_LAB_1e5dd278488;
  local_b0 = &local_e8;
  local_a8 = (char *)0x0;
  uStack_a0 = 0;
  local_98 = 0;
  uStack_90 = 0;
  local_a8 = (char *)FUN_1e5dcc108e0(0x20);
  local_98 = 0x13;
  uStack_90 = 0x1f;
  builtin_strncpy(local_a8,"exploits_seq_freeze",0x14);
  plVar2 = (longlong *)FUN_1e5dcc10600(&DAT_1e5dd76e200,local_68);
  FUN_1e5dce0a810("sequence freezing",*plVar2 + 0x30,0,1,&local_e8,0,1);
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
  local_e8 = (undefined **)0x0;
  uStack_e0 = 0;
  local_d8 = 0;
  uStack_d0 = 0;
  local_e8 = (undefined **)FUN_1e5dcc108e0(0x20);
  local_d8 = 0x1d;
  uStack_d0 = 0x1f;
  *local_e8 = (undefined *)0x7374696f6c707865;
  local_e8[1] = (undefined *)0x6572665f7165735f;
  local_e8[2] = (undefined *)0x5f79656b5f657a65;
  *(undefined4 *)(local_e8 + 3) = 0x6c797473;
  *(char *)((longlong)local_e8 + 0x1c) = 'e';
  *(char *)((longlong)local_e8 + 0x1d) = '\0';
  FUN_1e5dcc10150(&DAT_1e5dd76ca70,local_68,&local_e8);
  local_a8 = (char *)0x0;
  uStack_a0 = 0;
  local_98 = 0;
  uStack_90 = 0;
  local_a8 = (char *)FUN_1e5dcc108e0(0x20);
  local_98 = 0x17;
  uStack_90 = 0x1f;
  builtin_strncpy(local_a8,"exploits_seq_freeze_key",0x18);
  plVar2 = (longlong *)FUN_1e5dcc10150(&DAT_1e5dd76ca70,local_58,&local_a8);
  FUN_1e5dce0b170("##sequence key",*plVar2 + 0x30);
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
  if (0xf < uStack_d0) {
    if (0xfff < uStack_d0 + 1) {
      if ((char *)0x1f < (char *)((longlong)local_e8 + (-8 - (longlong)local_e8[-1]))) {
                    /* WARNING: Subroutine does not return */
        _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
      }
    }
    thunk_FUN_1e5dcd2e250();
  }
  local_e8 = &PTR_LAB_1e5dd278170;
  local_b0 = &local_e8;
  local_58[2] = 0xc;
  local_58[3] = 0xf;
  local_58[0] = 0x6b61665f6373696d;
  local_58[1] = 0x67616c65;
  plVar2 = (longlong *)FUN_1e5dcc10600(&DAT_1e5dd76e200,local_68);
  FUN_1e5dce0a810("fakelag",*plVar2 + 0x30,0,1,&local_e8,
                  "when activated, other players will see you teleporting or experiencing lag.",0);
  if (0xf < local_58[3]) {
    if (0xfff < local_58[3] + 1) {
      if (0x1f < (local_58[0] - *(longlong *)(local_58[0] - 8)) - 8) {
                    /* WARNING: Subroutine does not return */
        _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
      }
    }
    thunk_FUN_1e5dcd2e250();
  }
  local_58[2] = 0;
  local_58[3] = 0xf;
  local_58[0] = local_58[0] & 0xffffffffffffff00;
  FUN_1e5dcdd6870((*(float *)(*(longlong *)(DAT_1e5dd3ea8c8 + 0x4048) + 0x28) -
                  *(float *)(DAT_1e5dd3ea8c8 + 0x38f8)) - DAT_1e5dd2faa50 * 70.0);
  local_e8 = (undefined **)0x0;
  uStack_e0 = 0;
  local_d8 = 0;
  uStack_d0 = 0;
  local_e8 = (undefined **)FUN_1e5dcc108e0(0x20);
  local_d8 = 0x16;
  uStack_d0 = 0x1f;
  *local_e8 = (undefined *)0x6b61665f6373696d;
  local_e8[1] = (undefined *)0x79656b5f67616c65;
  *(undefined4 *)(local_e8 + 2) = 0x7974735f;
  ((char *)((longlong)local_e8 + 0x14))[0] = 'l';
  ((char *)((longlong)local_e8 + 0x14))[1] = 'e';
  *(char *)((longlong)local_e8 + 0x16) = '\0';
  plVar2 = (longlong *)FUN_1e5dcc10150(&DAT_1e5dd76ca70,local_68,&local_e8);
  lVar1 = *plVar2;
  local_a8 = (char *)0x0;
  uStack_a0 = 0;
  local_98 = 0;
  uStack_90 = 0;
  local_a8 = (char *)FUN_1e5dcc108e0(0x20);
  local_98 = 0x10;
  uStack_90 = 0x1f;
  builtin_strncpy(local_a8,"misc_fakelag_key",0x11);
  plVar2 = (longlong *)FUN_1e5dcc10150(&DAT_1e5dd76ca70,local_58,&local_a8);
  FUN_1e5dce0b170("##fakelag key",*plVar2 + 0x30,lVar1 + 0x30,1);
  if (0xf < uStack_90) {
    FUN_1e5dcc11830(&local_a8,local_a8);
  }
  local_98 = 0;
  uStack_90 = 0xf;
  local_a8 = (char *)((ulonglong)local_a8 & 0xffffffffffffff00);
  if (0xf < uStack_d0) {
    FUN_1e5dcc11830(&local_e8,local_e8);
  }
  local_70 = 0;
  local_e8 = (undefined **)0x0;
  uStack_e0 = 0;
  local_d8 = 0;
  uStack_d0 = 0;
  local_e8 = (undefined **)FUN_1e5dcc108e0(0x20);
  local_d8 = 0x1a;
  uStack_d0 = 0x1f;
  *local_e8 = (undefined *)0x7374696f6c707865;
  local_e8[1] = (undefined *)0x6d6372657375635f;
  local_e8[2] = (undefined *)0x69727265766f5f64;
  *(undefined2 *)(local_e8 + 3) = 0x6564;
  *(char *)((longlong)local_e8 + 0x1a) = '\0';
  plVar2 = (longlong *)FUN_1e5dcc10600(&DAT_1e5dd76e200,local_68,&local_e8);
  FUN_1e5dce0a810("cusercmd override",*plVar2 + 0x30,0,0,&local_a8,0,1);
  if (0xf < uStack_d0) {
    FUN_1e5dcc11830(&local_e8,local_e8);
  }
  FUN_1e5dcdd6870();
  FUN_1e5dcea1a00(
                 "this overrides SetViewAngles, making it so that weapon or artificial recoil cannot apply."
                 );
  local_70 = 0;
  local_e8 = (undefined **)0x0;
  uStack_e0 = 0;
  local_d8 = 0;
  uStack_d0 = 0;
  local_e8 = (undefined **)FUN_1e5dcc108e0(0x20);
  local_d8 = 0x1d;
  uStack_d0 = 0x1f;
  *local_e8 = (undefined *)0x7374696f6c707865;
  local_e8[1] = (undefined *)0x6d6372657375635f;
  local_e8[2] = (undefined *)0x726f747365725f64;
  *(undefined4 *)(local_e8 + 3) = 0x6f697461;
  *(char *)((longlong)local_e8 + 0x1c) = 'n';
  *(char *)((longlong)local_e8 + 0x1d) = '\0';
  plVar2 = (longlong *)FUN_1e5dcc10600(&DAT_1e5dd76e200,local_68,&local_e8);
  FUN_1e5dce0a810("cusercmd restoration",*plVar2 + 0x30,0,0,&local_a8,0,1);
  if (0xf < uStack_d0) {
    FUN_1e5dcc11830(&local_e8,local_e8);
  }
  FUN_1e5dcdd6870();
  FUN_1e5dcea1a00("prevents game mechanics from overriding movements, like \'act dance\' gestures.")
  ;
  local_d8 = 8;
  uStack_d0 = 0xf;
  local_e8 = (undefined **)0x746e656d65766f6d;
  uStack_e0 = 0;
  local_98 = 8;
  uStack_90 = 0xf;
  local_a8 = (char *)0x7374696f6c707865;
  uStack_a0 = 0;
  FUN_1e5dce84800(&local_a8,&local_e8);
  FUN_1e5dcdc7b50(2);
  FUN_1e5dcdcdc50();
  FUN_1e5dcdcdc50();
  return;
}

