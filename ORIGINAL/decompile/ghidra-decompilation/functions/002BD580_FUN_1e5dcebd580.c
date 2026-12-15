/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcebd580
 * RVA: 0x2BD580
 * Ghidra symbol: FUN_1e5dcebd580
 * Signature: undefined FUN_1e5dcebd580(void)
 */

void FUN_1e5dcebd580(void)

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
  char *local_48;
  undefined8 uStack_40;
  undefined8 local_38;
  ulonglong uStack_30;
  undefined1 local_28 [32];
  
  uStack_a0 = 0;
  local_98 = 4;
  uStack_90 = 0xf;
  local_a8 = (char *)0x656e6f6e;
  FUN_1e5dce93ed0("lag compensation",
                  CONCAT44(DAT_1e5dd2faa50 * 85.0,
                           (*(float *)(*(longlong *)(DAT_1e5dd3ea8c8 + 0x4048) + 0x28) * 0.5 -
                           *(float *)(DAT_1e5dd3ea8c8 + 0x393c) * 0.5) -
                           *(float *)(DAT_1e5dd3ea8c8 + 0x38f8)),0);
  local_50 = (undefined ***)0x0;
  local_48 = (char *)0x0;
  uStack_40 = 0;
  local_38 = 0;
  uStack_30 = 0;
  local_48 = (char *)FUN_1e5dcc108e0(0x20);
  local_38 = 0x15;
  uStack_30 = 0x1f;
  builtin_strncpy(local_48,"exploits_desynculator",0x16);
  plVar1 = (longlong *)FUN_1e5dcc10600(&DAT_1e5dd76e200,local_28);
  FUN_1e5dce0a810("desynculator",*plVar1 + 0x30,0,0,&local_88,
                  "break the server clock for yourself, causing weird artifacts such as instant use on ents and making you \'unhittable\'."
                  ,1);
  if (0xf < uStack_30) {
    if (0xfff < uStack_30 + 1) {
      if ((char *)0x1f < local_48 + (-8 - *(longlong *)(local_48 + -8))) {
                    /* WARNING: Subroutine does not return */
        _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
      }
    }
    thunk_FUN_1e5dcd2e250();
  }
  local_38 = 0;
  uStack_30 = 0xf;
  local_48 = (char *)((ulonglong)local_48 & 0xffffffffffffff00);
  FUN_1e5dcdd6870((*(float *)(*(longlong *)(DAT_1e5dd3ea8c8 + 0x4048) + 0x28) -
                  *(float *)(DAT_1e5dd3ea8c8 + 0x38f8)) - DAT_1e5dd2faa50 * 70.0);
  local_88 = (undefined **)0x0;
  uStack_80 = 0;
  local_78 = 0;
  uStack_70 = 0;
  local_88 = (undefined **)FUN_1e5dcc108e0(0x20);
  local_78 = 0x1f;
  uStack_70 = 0x1f;
  *local_88 = (undefined *)0x7374696f6c707865;
  local_88[1] = (undefined *)0x75636e797365645f;
  local_88[2] = (undefined *)0x656b5f726f74616c;
  *(undefined4 *)(local_88 + 3) = 0x74735f79;
  ((char *)((longlong)local_88 + 0x1c))[0] = 'y';
  ((char *)((longlong)local_88 + 0x1c))[1] = 'l';
  *(char *)((longlong)local_88 + 0x1e) = 'e';
  *(char *)((longlong)local_88 + 0x1f) = '\0';
  FUN_1e5dcc10150(&DAT_1e5dd76ca70,local_28,&local_88);
  local_a8 = (char *)0x0;
  uStack_a0 = 0;
  local_98 = 0;
  uStack_90 = 0;
  local_a8 = (char *)FUN_1e5dcc108e0(0x20);
  local_98 = 0x19;
  uStack_90 = 0x1f;
  builtin_strncpy(local_a8,"exploits_desynculator_key",0x1a);
  plVar1 = (longlong *)FUN_1e5dcc10150(&DAT_1e5dd76ca70,&local_48,&local_a8);
  FUN_1e5dce0b170("##desynculator key",*plVar1 + 0x30);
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
  local_88 = &PTR_LAB_1e5dd277a70;
  local_50 = &local_88;
  local_a8 = (char *)0x0;
  uStack_a0 = 0;
  local_98 = 0;
  uStack_90 = 0;
  local_a8 = (char *)FUN_1e5dcc108e0(0x20);
  local_98 = 0x10;
  uStack_90 = 0x1f;
  builtin_strncpy(local_a8,"exploit_break_lc",0x11);
  plVar1 = (longlong *)FUN_1e5dcc10600(&DAT_1e5dd76e200,&local_48);
  FUN_1e5dce0a810("break lagcomp",*plVar1 + 0x30,0,1,&local_88,
                  "break the lag compensation system for other players, potentially disrupting their ability to accurately hit you."
                  ,1);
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
  *local_88 = (undefined *)0x7374696f6c707865;
  local_88[1] = (undefined *)0x636c6b616572625f;
  local_88[2] = (undefined *)0x7974735f79656b5f;
  *(undefined2 *)(local_88 + 3) = 0x656c;
  *(char *)((longlong)local_88 + 0x1a) = '\0';
  FUN_1e5dcc10150(&DAT_1e5dd76ca70,&local_48,&local_88);
  local_a8 = (char *)0x0;
  uStack_a0 = 0;
  local_98 = 0;
  uStack_90 = 0;
  local_a8 = (char *)FUN_1e5dcc108e0(0x20);
  local_98 = 0x14;
  uStack_90 = 0x1f;
  builtin_strncpy(local_a8,"exploits_breaklc_key",0x15);
  plVar1 = (longlong *)FUN_1e5dcc10150(&DAT_1e5dd76ca70,local_28,&local_a8);
  FUN_1e5dce0b170("##breaklc key",*plVar1 + 0x30);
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
  local_88 = &PTR_LAB_1e5dd277fb0;
  local_50 = &local_88;
  local_98 = 9;
  uStack_90 = 0xf;
  local_a8 = (char *)0x636172746b636162;
  uStack_a0 = 0x6b;
  plVar1 = (longlong *)FUN_1e5dcc10600(&DAT_1e5dd76e200,&local_48);
  FUN_1e5dce0a810("backtrack",*plVar1 + 0x30,0,0,&local_88,"allows you to hit records back-in-time."
                  ,1);
  if (0xf < uStack_90) {
    if (0xfff < uStack_90 + 1) {
      if ((char *)0x1f < local_a8 + (-8 - *(longlong *)(local_a8 + -8))) {
                    /* WARNING: Subroutine does not return */
        _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
      }
    }
    thunk_FUN_1e5dcd2e250();
  }
  uStack_a0 = 0;
  local_98 = 7;
  uStack_90 = 0xf;
  local_a8 = (char *)0x706d6f6367616c;
  local_78 = 8;
  uStack_70 = 0xf;
  local_88 = (undefined **)0x7374696f6c707865;
  uStack_80 = 0;
  FUN_1e5dce84800(&local_88,&local_a8);
  FUN_1e5dcdc7b50(2);
  FUN_1e5dcdcdc50();
  FUN_1e5dcdcdc50();
  return;
}

