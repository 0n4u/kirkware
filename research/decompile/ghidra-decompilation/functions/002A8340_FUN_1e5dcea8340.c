/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcea8340
 * RVA: 0x2A8340
 * Ghidra symbol: FUN_1e5dcea8340
 * Signature: undefined FUN_1e5dcea8340(void)
 */

void FUN_1e5dcea8340(void)

{
  longlong *plVar1;
  undefined **local_d8;
  undefined8 uStack_d0;
  undefined8 local_c8;
  ulonglong uStack_c0;
  undefined ***local_a0;
  ulonglong local_98 [4];
  undefined **local_78;
  undefined8 uStack_70;
  undefined8 local_68;
  ulonglong uStack_60;
  undefined ***local_40;
  undefined1 local_38 [48];
  
  uStack_d0 = 0;
  local_c8 = 4;
  uStack_c0 = 0xf;
  local_d8 = (undefined **)0x656e6f6e;
  FUN_1e5dce93ed0("global ##legit",
                  CONCAT44(DAT_1e5dd2faa50 * 166.0,
                           (*(float *)(*(longlong *)(DAT_1e5dd3ea8c8 + 0x4048) + 0x28) * 0.5 -
                           *(float *)(DAT_1e5dd3ea8c8 + 0x393c) * 0.5) -
                           *(float *)(DAT_1e5dd3ea8c8 + 0x38f8)),0,&local_d8);
  local_78 = &PTR_LAB_1e5dd278df0;
  local_40 = &local_78;
  local_98[2] = 0xc;
  local_98[3] = 0xf;
  local_98[0] = 0x6e655f746967656c;
  local_98[1] = 0x656c6261;
  plVar1 = (longlong *)FUN_1e5dcc10600(&DAT_1e5dd76e200,local_38);
  FUN_1e5dce0a810("enable",*plVar1 + 0x30,0,1,&local_78,0,0);
  if (0xf < local_98[3]) {
    if (0xfff < local_98[3] + 1) {
      if (0x1f < (local_98[0] - *(longlong *)(local_98[0] - 8)) - 8) {
                    /* WARNING: Subroutine does not return */
        _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
      }
    }
    thunk_FUN_1e5dcd2e250();
  }
  local_98[2] = 0;
  local_98[3] = 0xf;
  local_98[0] = local_98[0] & 0xffffffffffffff00;
  FUN_1e5dcdd6870((*(float *)(*(longlong *)(DAT_1e5dd3ea8c8 + 0x4048) + 0x28) -
                  *(float *)(DAT_1e5dd3ea8c8 + 0x38f8)) - DAT_1e5dd2faa50 * 70.0);
  local_78 = (undefined **)0x0;
  uStack_70 = 0;
  local_68 = 0;
  uStack_60 = 0;
  local_78 = (undefined **)FUN_1e5dcc108e0(0x20);
  local_68 = 0x16;
  uStack_60 = 0x1f;
  *local_78 = (undefined *)0x6e655f746967656c;
  local_78[1] = (undefined *)0x79656b5f656c6261;
  *(undefined4 *)(local_78 + 2) = 0x7974735f;
  ((char *)((longlong)local_78 + 0x14))[0] = 'l';
  ((char *)((longlong)local_78 + 0x14))[1] = 'e';
  *(char *)((longlong)local_78 + 0x16) = '\0';
  FUN_1e5dcc10150(&DAT_1e5dd76ca70,local_38,&local_78);
  local_d8 = (undefined **)0x0;
  uStack_d0 = 0;
  local_c8 = 0;
  uStack_c0 = 0;
  local_d8 = (undefined **)FUN_1e5dcc108e0(0x20);
  local_c8 = 0x10;
  uStack_c0 = 0x1f;
  *local_d8 = (undefined *)0x6e655f746967656c;
  local_d8[1] = (undefined *)0x79656b5f656c6261;
  *(char *)(local_d8 + 2) = '\0';
  plVar1 = (longlong *)FUN_1e5dcc10150(&DAT_1e5dd76ca70,local_98,&local_d8);
  FUN_1e5dce0b170("##legit key",*plVar1 + 0x30);
  if (0xf < uStack_c0) {
    if (0xfff < uStack_c0 + 1) {
      if ((char *)0x1f < (char *)((longlong)local_d8 + (-8 - (longlong)local_d8[-1]))) {
                    /* WARNING: Subroutine does not return */
        _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
      }
    }
    thunk_FUN_1e5dcd2e250();
  }
  local_c8 = 0;
  uStack_c0 = 0xf;
  local_d8 = (undefined **)((ulonglong)local_d8 & 0xffffffffffffff00);
  if (0xf < uStack_60) {
    if (0xfff < uStack_60 + 1) {
      if ((char *)0x1f < (char *)((longlong)local_78 + (-8 - (longlong)local_78[-1]))) {
                    /* WARNING: Subroutine does not return */
        _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
      }
    }
    thunk_FUN_1e5dcd2e250();
  }
  local_40 = (undefined ***)0x0;
  local_c8 = 0xc;
  uStack_c0 = 0xf;
  local_d8 = (undefined **)0x65725f746967656c;
  uStack_d0 = 0x6c696f63;
  plVar1 = (longlong *)FUN_1e5dcc10600(&DAT_1e5dd76e200,local_98);
  FUN_1e5dce0a810("compensate recoil",*plVar1 + 0x30,0,0,&local_78,0,0);
  if (0xf < uStack_c0) {
    if (0xfff < uStack_c0 + 1) {
      if (0x1f < (ulonglong)((longlong)local_d8 + (-8 - (longlong)local_d8[-1]))) {
                    /* WARNING: Subroutine does not return */
        _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
      }
    }
    thunk_FUN_1e5dcd2e250();
  }
  local_a0 = (undefined ***)0x0;
  local_78 = (undefined **)0x0;
  uStack_70 = 0;
  local_68 = 0;
  uStack_60 = 0;
  local_78 = (undefined **)FUN_1e5dcc108e0(0x20);
  local_68 = 0x12;
  uStack_60 = 0x1f;
  *local_78 = (undefined *)0x6f725f746967656c;
  local_78[1] = (undefined *)0x756c61765f646e75;
  *(undefined2 *)(local_78 + 2) = 0x7365;
  *(char *)((longlong)local_78 + 0x12) = '\0';
  plVar1 = (longlong *)FUN_1e5dcc10600(&DAT_1e5dd76e200,local_98);
  FUN_1e5dce0a810("round values",*plVar1 + 0x30,0,0,&local_d8,0,0);
  if (0xf < uStack_60) {
    if (0xfff < uStack_60 + 1) {
      if ((char *)0x1f < (char *)((longlong)local_78 + (-8 - (longlong)local_78[-1]))) {
                    /* WARNING: Subroutine does not return */
        _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
      }
    }
    thunk_FUN_1e5dcd2e250();
  }
  FUN_1e5dcdd6870();
  FUN_1e5dcea1a00(
                 "rounds mouse values to natural human-like precision, preventing detectable floating-point patterns."
                 );
  local_a0 = (undefined ***)0x0;
  local_78 = (undefined **)0x0;
  uStack_70 = 0;
  local_68 = 0;
  uStack_60 = 0;
  local_78 = (undefined **)FUN_1e5dcc108e0(0x20);
  local_68 = 0x13;
  uStack_60 = 0x1f;
  *local_78 = (undefined *)0x69765f746967656c;
  local_78[1] = (undefined *)0x68635f656c626973;
  *(undefined2 *)(local_78 + 2) = 0x6365;
  *(char *)((longlong)local_78 + 0x12) = 'k';
  *(char *)((longlong)local_78 + 0x13) = '\0';
  plVar1 = (longlong *)FUN_1e5dcc10600(&DAT_1e5dd76e200,local_98);
  FUN_1e5dce0a810("visible check",*plVar1 + 0x30,0,0,&local_d8,0,0);
  if (0xf < uStack_60) {
    if (0xfff < uStack_60 + 1) {
      if ((char *)0x1f < (char *)((longlong)local_78 + (-8 - (longlong)local_78[-1]))) {
                    /* WARNING: Subroutine does not return */
        _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
      }
    }
    thunk_FUN_1e5dcd2e250();
  }
  FUN_1e5dcdd6870();
  FUN_1e5dcea1a00(
                 "disables the visibility check when targeting, allowing the aimbot to aim through walls; note that this may cause unexpected behavior or issues due to the way the aimbot operates."
                 );
  local_a0 = (undefined ***)0x0;
  local_78 = (undefined **)0x0;
  uStack_70 = 0;
  local_68 = 0;
  uStack_60 = 0;
  local_78 = (undefined **)FUN_1e5dcc108e0(0x20);
  local_68 = 0x14;
  uStack_60 = 0x1f;
  *local_78 = (undefined *)0x69615f746967656c;
  local_78[1] = (undefined *)0x635f7461676e696d;
  *(undefined4 *)(local_78 + 2) = 0x6b636568;
  *(char *)((longlong)local_78 + 0x14) = '\0';
  plVar1 = (longlong *)FUN_1e5dcc10600(&DAT_1e5dd76e200,local_98);
  FUN_1e5dce0a810("aiming at check",*plVar1 + 0x30,0,0,&local_d8,0,0);
  if (0xf < uStack_60) {
    if (0xfff < uStack_60 + 1) {
      if ((char *)0x1f < (char *)((longlong)local_78 + (-8 - (longlong)local_78[-1]))) {
                    /* WARNING: Subroutine does not return */
        _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
      }
    }
    thunk_FUN_1e5dcd2e250();
  }
  FUN_1e5dcdd6870();
  FUN_1e5dcea1a00("prevents aimbot from activating if currently looking directly at the target.");
  local_d8 = &PTR_LAB_1e5dd278e60;
  local_a0 = &local_d8;
  local_78 = (undefined **)0x0;
  uStack_70 = 0;
  local_68 = 0;
  uStack_60 = 0;
  local_78 = (undefined **)FUN_1e5dcc108e0(0x20);
  local_68 = 0x10;
  uStack_60 = 0x1f;
  *local_78 = (undefined *)0x6f665f746967656c;
  local_78[1] = (undefined *)0x656c637269635f76;
  *(char *)(local_78 + 2) = '\0';
  plVar1 = (longlong *)FUN_1e5dcc10600(&DAT_1e5dd76e200,local_98);
  FUN_1e5dce0a810("FOV circle",*plVar1 + 0x30,0,0,&local_d8,0,0);
  if (0xf < uStack_60) {
    if (0xfff < uStack_60 + 1) {
      if ((char *)0x1f < (char *)((longlong)local_78 + (-8 - (longlong)local_78[-1]))) {
                    /* WARNING: Subroutine does not return */
        _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
      }
    }
    thunk_FUN_1e5dcd2e250();
  }
  local_40 = (undefined ***)0x0;
  local_c8 = 0xd;
  uStack_c0 = 0xf;
  local_d8 = (undefined **)0x69685f746967656c;
  uStack_d0 = 0x6e61637374;
  plVar1 = (longlong *)FUN_1e5dcc10600(&DAT_1e5dd76e200,local_98);
  FUN_1e5dce0a810("hitscan",*plVar1 + 0x30,0,0,&local_78,0,0);
  if (0xf < uStack_c0) {
    if (0xfff < uStack_c0 + 1) {
      if (0x1f < (ulonglong)((longlong)local_d8 + (-8 - (longlong)local_d8[-1]))) {
                    /* WARNING: Subroutine does not return */
        _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
      }
    }
    thunk_FUN_1e5dcd2e250();
  }
  uStack_d0 = 0;
  local_c8 = 6;
  uStack_c0 = 0xf;
  local_d8 = (undefined **)0x6c61626f6c67;
  local_98[1] = 0;
  local_98[2] = 5;
  local_98[3] = 0xf;
  local_98[0] = 0x746967656c;
  FUN_1e5dce84800(local_98,&local_d8);
  FUN_1e5dcdc7b50(2);
  FUN_1e5dcdcdc50();
  FUN_1e5dcdcdc50();
  return;
}

