/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcebac60
 * RVA: 0x2BAC60
 * Ghidra symbol: FUN_1e5dcebac60
 * Signature: undefined FUN_1e5dcebac60(void)
 */

void FUN_1e5dcebac60(void)

{
  longlong *plVar1;
  char *local_c8;
  undefined8 uStack_c0;
  undefined8 local_b8;
  ulonglong uStack_b0;
  undefined8 local_90;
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
  
  uStack_c0 = 0;
  local_b8 = 4;
  uStack_b0 = 0xf;
  local_c8 = (char *)0x656e6f6e;
  FUN_1e5dce93ed0("network",
                  CONCAT44(DAT_1e5dd2faa50 * 104.0,
                           (*(float *)(*(longlong *)(DAT_1e5dd3ea8c8 + 0x4048) + 0x28) * 0.5 -
                           *(float *)(DAT_1e5dd3ea8c8 + 0x393c) * 0.5) -
                           *(float *)(DAT_1e5dd3ea8c8 + 0x38f8)),0);
  local_88 = &PTR_LAB_1e5dd278a00;
  local_50 = &local_88;
  local_c8 = (char *)0x0;
  uStack_c0 = 0;
  local_b8 = 0;
  uStack_b0 = 0;
  local_c8 = (char *)FUN_1e5dcc108e0(0x20);
  local_b8 = 0x19;
  uStack_b0 = 0x1f;
  builtin_strncpy(local_c8,"misc_net_cheat_heuristics",0x1a);
  plVar1 = (longlong *)FUN_1e5dcc10600(&DAT_1e5dd76e200,local_28);
  FUN_1e5dce0a810("remote net heuristics",*plVar1 + 0x30,0,0,&local_88,0,0);
  if (0xf < uStack_b0) {
    if (0xfff < uStack_b0 + 1) {
      if ((char *)0x1f < local_c8 + (-8 - *(longlong *)(local_c8 + -8))) {
                    /* WARNING: Subroutine does not return */
        _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
      }
    }
    thunk_FUN_1e5dcd2e250();
  }
  local_88 = &PTR_LAB_1e5dd278298;
  local_50 = &local_88;
  local_c8 = (char *)0x0;
  uStack_c0 = 0;
  local_b8 = 0;
  uStack_b0 = 0;
  local_c8 = (char *)FUN_1e5dcc108e0(0x20);
  local_b8 = 0x13;
  uStack_b0 = 0x1f;
  builtin_strncpy(local_c8,"misc_reduce_latency",0x14);
  plVar1 = (longlong *)FUN_1e5dcc10600(&DAT_1e5dd76e200,local_28);
  FUN_1e5dce0a810("reduce latency",*plVar1 + 0x30,0,0,&local_88,
                  "reduces the displayed latency on the scoreboard. this does not affect your actual network performance but can make your ping appear lower than it really is."
                  ,1);
  if (0xf < uStack_b0) {
    if (0xfff < uStack_b0 + 1) {
      if ((char *)0x1f < local_c8 + (-8 - *(longlong *)(local_c8 + -8))) {
                    /* WARNING: Subroutine does not return */
        _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
      }
    }
    thunk_FUN_1e5dcd2e250();
  }
  local_88 = &PTR_LAB_1e5dd2787a8;
  local_50 = &local_88;
  local_48 = (char *)0x0;
  uStack_40 = 0;
  local_38 = 0;
  uStack_30 = 0;
  local_48 = (char *)FUN_1e5dcc108e0(0x20);
  local_38 = 0x15;
  uStack_30 = 0x1f;
  builtin_strncpy(local_48,"exploits_fake_latency",0x16);
  plVar1 = (longlong *)FUN_1e5dcc10600(&DAT_1e5dd76e200,local_28);
  FUN_1e5dce0a810("fake latency",*plVar1 + 0x30,0,1,&local_88,
                  "extends backtrack range by spoofing your latency. pairing this with \'reduce latency\' will hide the spoofed ping from the scoreboard while still benefiting from extended backtrack."
                  ,0);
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
  local_88[1] = (undefined *)0x616c5f656b61665f;
  local_88[2] = (undefined *)0x656b5f79636e6574;
  *(undefined4 *)(local_88 + 3) = 0x74735f79;
  ((char *)((longlong)local_88 + 0x1c))[0] = 'y';
  ((char *)((longlong)local_88 + 0x1c))[1] = 'l';
  *(char *)((longlong)local_88 + 0x1e) = 'e';
  *(char *)((longlong)local_88 + 0x1f) = '\0';
  FUN_1e5dcc10150(&DAT_1e5dd76ca70,local_28,&local_88);
  local_c8 = (char *)0x0;
  uStack_c0 = 0;
  local_b8 = 0;
  uStack_b0 = 0;
  local_c8 = (char *)FUN_1e5dcc108e0(0x20);
  local_b8 = 0x19;
  uStack_b0 = 0x1f;
  builtin_strncpy(local_c8,"exploits_fake_latency_key",0x1a);
  plVar1 = (longlong *)FUN_1e5dcc10150(&DAT_1e5dd76ca70,&local_48,&local_c8);
  FUN_1e5dce0b170("##fakelatency key",*plVar1 + 0x30);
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
  if (0xf < uStack_70) {
    if (0xfff < uStack_70 + 1) {
      if ((char *)0x1f < (char *)((longlong)local_88 + (-8 - (longlong)local_88[-1]))) {
                    /* WARNING: Subroutine does not return */
        _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
      }
    }
    thunk_FUN_1e5dcd2e250();
  }
  local_90 = 0;
  local_88 = (undefined **)0x0;
  uStack_80 = 0;
  local_78 = 0;
  uStack_70 = 0;
  local_88 = (undefined **)FUN_1e5dcc108e0(0x20);
  local_78 = 0x16;
  uStack_70 = 0x1f;
  *local_88 = (undefined *)0x7374696f6c707865;
  local_88[1] = (undefined *)0x6c65645f74656e5f;
  *(undefined4 *)(local_88 + 2) = 0x74696d69;
  ((char *)((longlong)local_88 + 0x14))[0] = 'e';
  ((char *)((longlong)local_88 + 0x14))[1] = 'r';
  *(char *)((longlong)local_88 + 0x16) = '\0';
  plVar1 = (longlong *)FUN_1e5dcc10600(&DAT_1e5dd76e200,&local_48);
  FUN_1e5dce0a810("net delimiter",*plVar1 + 0x30,0,0,&local_c8,0,0);
  if (0xf < uStack_70) {
    if (0xfff < uStack_70 + 1) {
      if ((char *)0x1f < (char *)((longlong)local_88 + (-8 - (longlong)local_88[-1]))) {
                    /* WARNING: Subroutine does not return */
        _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
      }
    }
    thunk_FUN_1e5dcd2e250();
  }
  FUN_1e5dcdd6870();
  FUN_1e5dcea1a00(
                 "removes client-side net limits and reduces rubberbanding when sending large network messages."
                 );
  uStack_c0 = 0;
  local_b8 = 7;
  uStack_b0 = 0xf;
  local_c8 = (char *)0x6b726f7774656e;
  local_78 = 8;
  uStack_70 = 0xf;
  local_88 = (undefined **)0x7374696f6c707865;
  uStack_80 = 0;
  FUN_1e5dce84800(&local_88,&local_c8);
  FUN_1e5dcdc7b50(2);
  FUN_1e5dcdcdc50();
  FUN_1e5dcdcdc50();
  return;
}

