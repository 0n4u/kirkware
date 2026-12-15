/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dceaa3e0
 * RVA: 0x2AA3E0
 * Ghidra symbol: FUN_1e5dceaa3e0
 * Signature: undefined FUN_1e5dceaa3e0(void)
 */

void FUN_1e5dceaa3e0(undefined ***param_1)

{
  longlong *plVar1;
  undefined ***local_res8;
  undefined4 local_res10 [2];
  undefined **local_d8;
  undefined8 uStack_d0;
  undefined8 local_c8;
  ulonglong uStack_c0;
  char *local_b8;
  undefined8 uStack_b0;
  undefined8 local_a8;
  ulonglong uStack_a0;
  undefined **local_98;
  undefined8 uStack_90;
  undefined8 local_88;
  ulonglong uStack_80;
  undefined ***local_60;
  char *local_58;
  char *local_50;
  char *local_48;
  char *local_40;
  char *local_38;
  char *local_30;
  undefined1 local_28 [32];
  
  uStack_d0 = 0;
  local_c8 = 4;
  uStack_c0 = 0xf;
  local_d8 = (undefined **)0x656e6f6e;
  local_res8 = param_1;
  FUN_1e5dce93ed0("triggerbot",
                  CONCAT44(DAT_1e5dd2faa50 * 200.0,
                           (*(float *)(*(longlong *)(DAT_1e5dd3ea8c8 + 0x4048) + 0x28) * 0.5 -
                           *(float *)(DAT_1e5dd3ea8c8 + 0x393c) * 0.5) -
                           *(float *)(DAT_1e5dd3ea8c8 + 0x38f8)),0,&local_d8);
  local_58 = "friends";
  local_50 = "priority";
  local_48 = "godded";
  local_40 = "noclipped";
  local_38 = "admin";
  local_30 = "cloaked";
  local_res8 = &local_98;
  local_98 = &PTR_LAB_1e5dd2791e8;
  local_60 = &local_98;
  local_b8 = (char *)0x0;
  uStack_b0 = 0;
  local_a8 = 0;
  uStack_a0 = 0;
  local_b8 = (char *)FUN_1e5dcc108e0(0x20);
  local_a8 = 0x10;
  uStack_a0 = 0x1f;
  builtin_strncpy(local_b8,"legit_triggerbot",0x11);
  plVar1 = (longlong *)FUN_1e5dcc10600(&DAT_1e5dd76e200,local_28);
  FUN_1e5dce0a810("enable ##triggerbot",*plVar1 + 0x30,0,1,&local_98,0,1);
  if (0xf < uStack_a0) {
    if (0xfff < uStack_a0 + 1) {
      if ((char *)0x1f < local_b8 + (-8 - *(longlong *)(local_b8 + -8))) {
                    /* WARNING: Subroutine does not return */
        _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
      }
    }
    thunk_FUN_1e5dcd2e250();
  }
  local_a8 = 0;
  uStack_a0 = 0xf;
  local_b8 = (char *)((ulonglong)local_b8 & 0xffffffffffffff00);
  FUN_1e5dcdd6870((*(float *)(*(longlong *)(DAT_1e5dd3ea8c8 + 0x4048) + 0x28) -
                  *(float *)(DAT_1e5dd3ea8c8 + 0x38f8)) - DAT_1e5dd2faa50 * 70.0);
  local_98 = (undefined **)0x0;
  uStack_90 = 0;
  local_88 = 0;
  uStack_80 = 0;
  local_98 = (undefined **)FUN_1e5dcc108e0(0x20);
  local_88 = 0x1a;
  uStack_80 = 0x1f;
  *local_98 = (undefined *)0x72745f746967656c;
  local_98[1] = (undefined *)0x746f627265676769;
  local_98[2] = (undefined *)0x7974735f79656b5f;
  *(undefined2 *)(local_98 + 3) = 0x656c;
  *(char *)((longlong)local_98 + 0x1a) = '\0';
  FUN_1e5dcc10150(&DAT_1e5dd76ca70,local_28,&local_98);
  local_d8 = (undefined **)0x0;
  uStack_d0 = 0;
  local_c8 = 0;
  uStack_c0 = 0;
  local_d8 = (undefined **)FUN_1e5dcc108e0(0x20);
  local_c8 = 0x14;
  uStack_c0 = 0x1f;
  *local_d8 = (undefined *)0x72745f746967656c;
  local_d8[1] = (undefined *)0x746f627265676769;
  *(undefined4 *)(local_d8 + 2) = 0x79656b5f;
  *(char *)((longlong)local_d8 + 0x14) = '\0';
  plVar1 = (longlong *)FUN_1e5dcc10150(&DAT_1e5dd76ca70,&local_b8,&local_d8);
  FUN_1e5dce0b170("##triggerbot key",*plVar1 + 0x30);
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
  if (0xf < uStack_80) {
    if (0xfff < uStack_80 + 1) {
      if ((char *)0x1f < (char *)((longlong)local_98 + (-8 - (longlong)local_98[-1]))) {
                    /* WARNING: Subroutine does not return */
        _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
      }
    }
    thunk_FUN_1e5dcd2e250();
  }
  local_98 = (undefined **)0x0;
  uStack_90 = 0;
  local_88 = 0;
  uStack_80 = 0;
  local_98 = (undefined **)FUN_1e5dcc108e0(0x20);
  local_88 = 0x16;
  uStack_80 = 0x1f;
  *local_98 = (undefined *)0x72745f746967656c;
  local_98[1] = (undefined *)0x746f627265676769;
  *(undefined4 *)(local_98 + 2) = 0x6c65645f;
  ((char *)((longlong)local_98 + 0x14))[0] = 'a';
  ((char *)((longlong)local_98 + 0x14))[1] = 'y';
  *(char *)((longlong)local_98 + 0x16) = '\0';
  local_res8 = (undefined ***)CONCAT44(local_res8._4_4_,0x3f000000);
  local_res10[0] = 0;
  plVar1 = (longlong *)FUN_1e5dcc0fc90(&DAT_1e5dd76caf0,&local_b8,&local_98);
  FUN_1e5dce11570("delay min",8,*plVar1 + 0x30,local_res10,&local_res8,"%.3f s",0x10);
  if (0xf < uStack_80) {
    if (0xfff < uStack_80 + 1) {
      if ((char *)0x1f < (char *)((longlong)local_98 + (-8 - (longlong)local_98[-1]))) {
                    /* WARNING: Subroutine does not return */
        _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
      }
    }
    thunk_FUN_1e5dcd2e250();
  }
  local_98 = (undefined **)0x0;
  uStack_90 = 0;
  local_88 = 0;
  uStack_80 = 0;
  local_98 = (undefined **)FUN_1e5dcc108e0(0x20);
  local_88 = 0x1a;
  uStack_80 = 0x1f;
  *local_98 = (undefined *)0x72745f746967656c;
  local_98[1] = (undefined *)0x746f627265676769;
  local_98[2] = (undefined *)0x6d5f79616c65645f;
  *(undefined2 *)(local_98 + 3) = 0x7861;
  *(char *)((longlong)local_98 + 0x1a) = '\0';
  local_res8 = (undefined ***)CONCAT44(local_res8._4_4_,0x3f000000);
  local_res10[0] = 0;
  plVar1 = (longlong *)FUN_1e5dcc0fc90(&DAT_1e5dd76caf0,&local_b8,&local_98);
  FUN_1e5dce11570("delay max",8,*plVar1 + 0x30,local_res10,&local_res8,"%.3f s",0x10);
  if (0xf < uStack_80) {
    if (0xfff < uStack_80 + 1) {
      if ((char *)0x1f < (char *)((longlong)local_98 + (-8 - (longlong)local_98[-1]))) {
                    /* WARNING: Subroutine does not return */
        _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
      }
    }
    thunk_FUN_1e5dcd2e250();
  }
  local_98 = (undefined **)0x0;
  uStack_90 = 0;
  local_88 = 0;
  uStack_80 = 0;
  local_98 = (undefined **)FUN_1e5dcc108e0(0x20);
  local_88 = 0x1a;
  uStack_80 = 0x1f;
  *local_98 = (undefined *)0x72745f746967656c;
  local_98[1] = (undefined *)0x746f627265676769;
  local_98[2] = (undefined *)0x6e6168637469685f;
  *(undefined2 *)(local_98 + 3) = 0x6563;
  *(char *)((longlong)local_98 + 0x1a) = '\0';
  local_res8 = (undefined ***)CONCAT44(local_res8._4_4_,0x42c80000);
  local_res10[0] = 0;
  plVar1 = (longlong *)FUN_1e5dcc0fc90(&DAT_1e5dd76caf0,&local_b8,&local_98);
  FUN_1e5dce11570("hitchance",8,*plVar1 + 0x30,local_res10,&local_res8,"%.0f%%",0x10);
  if (0xf < uStack_80) {
    if (0xfff < uStack_80 + 1) {
      if ((char *)0x1f < (char *)((longlong)local_98 + (-8 - (longlong)local_98[-1]))) {
                    /* WARNING: Subroutine does not return */
        _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
      }
    }
    thunk_FUN_1e5dcd2e250();
  }
  local_98 = (undefined **)0x0;
  uStack_90 = 0;
  local_88 = 0;
  uStack_80 = 0;
  local_98 = (undefined **)FUN_1e5dcc108e0(0x20);
  local_88 = 0x17;
  uStack_80 = 0x1f;
  *local_98 = (undefined *)0x72745f746967656c;
  local_98[1] = (undefined *)0x746f627265676769;
  *(undefined4 *)(local_98 + 2) = 0x6e67695f;
  ((char *)((longlong)local_98 + 0x14))[0] = 'o';
  ((char *)((longlong)local_98 + 0x14))[1] = 'r';
  *(char *)((longlong)local_98 + 0x16) = 'e';
  *(char *)((longlong)local_98 + 0x17) = '\0';
  plVar1 = (longlong *)FUN_1e5dcc0f9e0(0x726f,&local_b8,&local_98);
  FUN_1e5dce0fa30("ignore conditions ##triggerbot",*plVar1 + 0x30);
  if (0xf < uStack_80) {
    if (0xfff < uStack_80 + 1) {
      if ((char *)0x1f < (char *)((longlong)local_98 + (-8 - (longlong)local_98[-1]))) {
                    /* WARNING: Subroutine does not return */
        _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
      }
    }
    thunk_FUN_1e5dcd2e250();
  }
  local_res8 = &local_d8;
  local_c8 = 10;
  uStack_c0 = 0xf;
  local_d8 = (undefined **)0x6272656767697274;
  uStack_d0 = 0x746f;
  uStack_b0 = 0;
  local_a8 = 5;
  uStack_a0 = 0xf;
  local_b8 = (char *)0x746967656c;
  FUN_1e5dce84800(&local_b8,&local_d8);
  FUN_1e5dcdc7b50(2);
  FUN_1e5dcdcdc50();
  FUN_1e5dcdcdc50();
  return;
}

