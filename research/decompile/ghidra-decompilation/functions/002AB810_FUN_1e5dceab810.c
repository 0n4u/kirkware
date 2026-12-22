/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dceab810
 * RVA: 0x2AB810
 * Ghidra symbol: FUN_1e5dceab810
 * Signature: undefined FUN_1e5dceab810(void)
 */

void FUN_1e5dceab810(void)

{
  longlong *plVar1;
  undefined **local_c8;
  undefined8 uStack_c0;
  undefined8 local_b8;
  ulonglong uStack_b0;
  undefined ***local_90;
  undefined **local_88;
  undefined8 uStack_80;
  undefined8 local_78;
  ulonglong uStack_70;
  undefined ***local_50;
  undefined1 local_48 [16];
  undefined1 local_38 [48];
  
  uStack_c0 = 0;
  local_b8 = 4;
  uStack_b0 = 0xf;
  local_c8 = (undefined **)0x656e6f6e;
  FUN_1e5dce93ed0("global ##rage",
                  CONCAT44(DAT_1e5dd2faa50 * 255.0,
                           (*(float *)(*(longlong *)(DAT_1e5dd3ea8c8 + 0x4048) + 0x28) * 0.5 -
                           *(float *)(DAT_1e5dd3ea8c8 + 0x393c) * 0.5) -
                           *(float *)(DAT_1e5dd3ea8c8 + 0x38f8)),0,&local_c8);
  local_88 = &PTR_LAB_1e5dd278138;
  local_50 = &local_88;
  local_b8 = 0xb;
  uStack_b0 = 0xf;
  local_c8 = (undefined **)0x616e655f65676172;
  uStack_c0 = 0x656c62;
  plVar1 = (longlong *)FUN_1e5dcc10600(&DAT_1e5dd76e200,local_38);
  FUN_1e5dce0a810("enable",*plVar1 + 0x30,0,1,&local_88,0,0);
  if (0xf < uStack_b0) {
    if (0xfff < uStack_b0 + 1) {
      if (0x1f < (ulonglong)((longlong)local_c8 + (-8 - (longlong)local_c8[-1]))) {
                    /* WARNING: Subroutine does not return */
        _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
      }
    }
    thunk_FUN_1e5dcd2e250();
  }
  local_b8 = 0;
  uStack_b0 = 0xf;
  local_c8 = (undefined **)((ulonglong)local_c8 & 0xffffffffffffff00);
  FUN_1e5dcdd6870((*(float *)(*(longlong *)(DAT_1e5dd3ea8c8 + 0x4048) + 0x28) -
                  *(float *)(DAT_1e5dd3ea8c8 + 0x38f8)) - DAT_1e5dd2faa50 * 70.0);
  local_88 = (undefined **)0x0;
  uStack_80 = 0;
  local_78 = 0;
  uStack_70 = 0;
  local_88 = (undefined **)FUN_1e5dcc108e0(0x20);
  local_78 = 0x15;
  uStack_70 = 0x1f;
  *local_88 = (undefined *)0x616e655f65676172;
  local_88[1] = (undefined *)0x5f79656b5f656c62;
  *(undefined4 *)(local_88 + 2) = 0x6c797473;
  *(char *)((longlong)local_88 + 0x14) = 'e';
  *(char *)((longlong)local_88 + 0x15) = '\0';
  FUN_1e5dcc10150(&DAT_1e5dd76ca70,local_38,&local_88);
  local_b8 = 0xf;
  uStack_b0 = 0xf;
  local_c8 = (undefined **)0x616e655f65676172;
  uStack_c0 = 0x79656b5f656c62;
  plVar1 = (longlong *)FUN_1e5dcc10150(&DAT_1e5dd76ca70,local_48,&local_c8);
  FUN_1e5dce0b170("##rage key",*plVar1 + 0x30);
  if (0xf < uStack_b0) {
    if (0xfff < uStack_b0 + 1) {
      if (0x1f < (ulonglong)((longlong)local_c8 + (-8 - (longlong)local_c8[-1]))) {
                    /* WARNING: Subroutine does not return */
        _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
      }
    }
    thunk_FUN_1e5dcd2e250();
  }
  local_b8 = 0;
  uStack_b0 = 0xf;
  local_c8 = (undefined **)((ulonglong)local_c8 & 0xffffffffffffff00);
  if (0xf < uStack_70) {
    if (0xfff < uStack_70 + 1) {
      if ((char *)0x1f < (char *)((longlong)local_88 + (-8 - (longlong)local_88[-1]))) {
                    /* WARNING: Subroutine does not return */
        _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
      }
    }
    thunk_FUN_1e5dcd2e250();
  }
  local_88 = &PTR_LAB_1e5dd277b88;
  local_50 = &local_88;
  local_b8 = 0xd;
  uStack_b0 = 0xf;
  local_c8 = (undefined **)0x7475615f65676172;
  uStack_c0 = 0x657269666f;
  plVar1 = (longlong *)FUN_1e5dcc10600(&DAT_1e5dd76e200,local_48);
  FUN_1e5dce0a810("auto fire",*plVar1 + 0x30,0,0,&local_88,0,1);
  if (0xf < uStack_b0) {
    if (0xfff < uStack_b0 + 1) {
      if (0x1f < (ulonglong)((longlong)local_c8 + (-8 - (longlong)local_c8[-1]))) {
                    /* WARNING: Subroutine does not return */
        _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
      }
    }
    thunk_FUN_1e5dcd2e250();
  }
  local_50 = (undefined ***)0x0;
  local_b8 = 0xf;
  uStack_b0 = 0xf;
  local_c8 = (undefined **)0x6d69735f65676172;
  uStack_c0 = 0x6e6f6974616c75;
  plVar1 = (longlong *)FUN_1e5dcc10600(&DAT_1e5dd76e200,local_48);
  FUN_1e5dce0a810("simulation",*plVar1 + 0x30,0,0,&local_88,0,1);
  if (0xf < uStack_b0) {
    if (0xfff < uStack_b0 + 1) {
      if (0x1f < (ulonglong)((longlong)local_c8 + (-8 - (longlong)local_c8[-1]))) {
                    /* WARNING: Subroutine does not return */
        _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
      }
    }
    thunk_FUN_1e5dcd2e250();
  }
  FUN_1e5dcdd6870();
  FUN_1e5dcea1a00(
                 "increases shot accuracy on low ping, but may cause more misses on high ping due to latency; note that this feature requires backtrack to be enabled."
                 );
  local_90 = (undefined ***)0x0;
  local_88 = (undefined **)0x0;
  uStack_80 = 0;
  local_78 = 0;
  uStack_70 = 0;
  local_88 = (undefined **)FUN_1e5dcc108e0(0x20);
  local_78 = 0x12;
  uStack_70 = 0x1f;
  *local_88 = (undefined *)0x7369765f65676172;
  local_88[1] = (undefined *)0x6568635f656c6269;
  *(undefined2 *)(local_88 + 2) = 0x6b63;
  *(char *)((longlong)local_88 + 0x12) = '\0';
  plVar1 = (longlong *)FUN_1e5dcc10600(&DAT_1e5dd76e200,local_48);
  FUN_1e5dce0a810("visible check",*plVar1 + 0x30,0,0,&local_c8,0,0);
  if (0xf < uStack_70) {
    if (0xfff < uStack_70 + 1) {
      if ((char *)0x1f < (char *)((longlong)local_88 + (-8 - (longlong)local_88[-1]))) {
                    /* WARNING: Subroutine does not return */
        _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
      }
    }
    thunk_FUN_1e5dcd2e250();
  }
  local_c8 = &PTR_LAB_1e5dd279178;
  local_90 = &local_c8;
  local_88 = (undefined **)0x0;
  uStack_80 = 0;
  local_78 = 0;
  uStack_70 = 0;
  local_88 = (undefined **)FUN_1e5dcc108e0(0x20);
  local_78 = 0x11;
  uStack_70 = 0x1f;
  *local_88 = (undefined *)0x7869665f65676172;
  local_88[1] = (undefined *)0x6e656d65766f6d5f;
  *(char *)(local_88 + 2) = 't';
  *(char *)((longlong)local_88 + 0x11) = '\0';
  plVar1 = (longlong *)FUN_1e5dcc10600(&DAT_1e5dd76e200,local_48);
  FUN_1e5dce0a810("movement fix",*plVar1 + 0x30,0,0,&local_c8,
                  "modifies your movement like a joystick to counteract change in view, this is easily detectable with simple math."
                  ,1);
  if (0xf < uStack_70) {
    if (0xfff < uStack_70 + 1) {
      if ((char *)0x1f < (char *)((longlong)local_88 + (-8 - (longlong)local_88[-1]))) {
                    /* WARNING: Subroutine does not return */
        _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
      }
    }
    thunk_FUN_1e5dcd2e250();
  }
  local_88 = &PTR_LAB_1e5dd277a38;
  local_50 = &local_88;
  local_b8 = 0xd;
  uStack_b0 = 0xf;
  local_c8 = (undefined **)0x736f6e5f65676172;
  uStack_c0 = 0x6461657270;
  plVar1 = (longlong *)FUN_1e5dcc10600(&DAT_1e5dd76e200,local_48);
  FUN_1e5dce0a810("no spread",*plVar1 + 0x30,0,0,&local_88,0,1);
  if (0xf < uStack_b0) {
    if (0xfff < uStack_b0 + 1) {
      if (0x1f < (ulonglong)((longlong)local_c8 + (-8 - (longlong)local_c8[-1]))) {
                    /* WARNING: Subroutine does not return */
        _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
      }
    }
    thunk_FUN_1e5dcd2e250();
  }
  local_88 = &PTR_LAB_1e5dd278300;
  local_50 = &local_88;
  local_b8 = 0xd;
  uStack_b0 = 0xf;
  local_c8 = (undefined **)0x726f6e5f65676172;
  uStack_c0 = 0x6c696f6365;
  plVar1 = (longlong *)FUN_1e5dcc10600(&DAT_1e5dd76e200,local_48);
  FUN_1e5dce0a810("no recoil",*plVar1 + 0x30,0,0,&local_88,0,1);
  if (0xf < uStack_b0) {
    if (0xfff < uStack_b0 + 1) {
      if (0x1f < (ulonglong)((longlong)local_c8 + (-8 - (longlong)local_c8[-1]))) {
                    /* WARNING: Subroutine does not return */
        _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
      }
    }
    thunk_FUN_1e5dcd2e250();
  }
  local_90 = (undefined ***)0x0;
  local_88 = (undefined **)0x0;
  uStack_80 = 0;
  local_78 = 0;
  uStack_70 = 0;
  local_88 = (undefined **)FUN_1e5dcc108e0(0x20);
  local_78 = 0x12;
  uStack_70 = 0x1f;
  *local_88 = (undefined *)0x6d69615f65676172;
  local_88[1] = (undefined *)0x6172746b6361625f;
  *(undefined2 *)(local_88 + 2) = 0x6b63;
  *(char *)((longlong)local_88 + 0x12) = '\0';
  plVar1 = (longlong *)FUN_1e5dcc10600(&DAT_1e5dd76e200,local_48);
  FUN_1e5dce0a810("aim at backtrack",*plVar1 + 0x30,0,0,&local_c8,0,0);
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
  FUN_1e5dcea1a00("the cheat will target backtrack records.");
  local_88 = &PTR_LAB_1e5dd2788c0;
  local_50 = &local_88;
  local_b8 = 0xf;
  uStack_b0 = 0xf;
  local_c8 = (undefined **)0x766f665f65676172;
  uStack_c0 = 0x656c637269635f;
  plVar1 = (longlong *)FUN_1e5dcc10600(&DAT_1e5dd76e200,local_48,&local_c8);
  FUN_1e5dce0a810("FOV circle",*plVar1 + 0x30,0,0,&local_88,0,0);
  if (0xf < uStack_b0) {
    FUN_1e5dcc11830(&local_c8,local_c8);
  }
  local_50 = (undefined ***)0x0;
  local_c8 = (undefined **)0x0;
  uStack_c0 = 0;
  local_b8 = 0;
  uStack_b0 = 0;
  local_c8 = (undefined **)FUN_1e5dcc108e0(0x20);
  local_b8 = 0x10;
  uStack_b0 = 0x1f;
  *local_c8 = (undefined *)0x7261745f65676172;
  local_c8[1] = (undefined *)0x6b636f6c5f746567;
  *(char *)(local_c8 + 2) = '\0';
  plVar1 = (longlong *)FUN_1e5dcc10600(&DAT_1e5dd76e200,local_48,&local_c8);
  FUN_1e5dce0a810("target lock",*plVar1 + 0x30,0,0,&local_88,0,0);
  if (0xf < uStack_b0) {
    FUN_1e5dcc11830(&local_c8,local_c8);
  }
  FUN_1e5dcdd6870();
  FUN_1e5dcea1a00(
                 "the existing target will remain locked, and the cheat won\'t search for new targets unless the current target becomes invalid."
                 );
  local_50 = (undefined ***)0x0;
  local_b8 = 0xc;
  uStack_b0 = 0xf;
  local_c8 = (undefined **)0x7469685f65676172;
  uStack_c0 = 0x6e616373;
  plVar1 = (longlong *)FUN_1e5dcc10600(&DAT_1e5dd76e200,local_48,&local_c8);
  FUN_1e5dce0a810("hitscan",*plVar1 + 0x30,0,0,&local_88,
                  "if the chosen hitbox is not viable for shooting, the cheat will search for an alternative one"
                  ,0);
  if (0xf < uStack_b0) {
    FUN_1e5dcc11830(&local_c8,local_c8);
  }
  uStack_c0 = 0;
  local_b8 = 6;
  uStack_b0 = 0xf;
  local_c8 = (undefined **)0x6c61626f6c67;
  uStack_80 = 0;
  local_78 = 4;
  uStack_70 = 0xf;
  local_88 = (undefined **)0x65676172;
  FUN_1e5dce84800(&local_88,&local_c8);
  FUN_1e5dcdc7b50(2);
  FUN_1e5dcdcdc50();
  FUN_1e5dcdcdc50();
  return;
}

