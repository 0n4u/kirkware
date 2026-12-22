/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcebdfa0
 * RVA: 0x2BDFA0
 * Ghidra symbol: FUN_1e5dcebdfa0
 * Signature: undefined FUN_1e5dcebdfa0(void)
 */

void FUN_1e5dcebdfa0(void)

{
  longlong *plVar1;
  undefined **local_138;
  undefined8 uStack_130;
  undefined8 local_128;
  ulonglong uStack_120;
  undefined ***local_100;
  undefined **local_f8;
  undefined8 uStack_f0;
  undefined8 local_e8;
  ulonglong uStack_e0;
  undefined ***local_c0;
  undefined1 local_b8 [16];
  undefined1 local_a8 [16];
  undefined *local_98;
  undefined *local_90;
  undefined *local_88;
  undefined *local_80;
  char *local_78;
  char *local_70;
  char *local_68;
  char *local_60;
  char *local_58;
  char *local_50;
  char *local_48;
  char *local_40;
  char *local_38;
  char *local_30;
  char *local_28;
  
  uStack_130 = 0;
  local_128 = 4;
  uStack_120 = 0xf;
  local_138 = (undefined **)0x656e6f6e;
  FUN_1e5dce93ed0(&DAT_1e5dd26677c,
                  CONCAT44(DAT_1e5dd2faa50 * 268.0,
                           (*(float *)(*(longlong *)(DAT_1e5dd3ea8c8 + 0x4048) + 0x28) * 0.5 -
                           *(float *)(DAT_1e5dd3ea8c8 + 0x393c) * 0.5) -
                           *(float *)(DAT_1e5dd3ea8c8 + 0x38f8)),0,&local_138);
  local_78 = "0.75x";
  local_70 = "0.80x";
  local_68 = "0.85x";
  local_60 = "0.90x";
  local_58 = "0.95x";
  local_50 = "1.00x";
  local_48 = "1.05x";
  local_40 = "1.10x";
  local_38 = "1.15x";
  local_30 = "1.20x";
  local_28 = "1.25x";
  local_138 = (undefined **)0x0;
  uStack_130 = 0;
  local_128 = 0;
  uStack_120 = 0;
  local_138 = (undefined **)FUN_1e5dcc108e0(0x20);
  local_128 = 0x10;
  uStack_120 = 0x1f;
  *local_138 = (undefined *)0x6970645f756e656d;
  local_138[1] = (undefined *)0x676e696c6163735f;
  *(char *)(local_138 + 2) = '\0';
  plVar1 = (longlong *)FUN_1e5dcc10150(&DAT_1e5dd76ca70,local_a8);
  FUN_1e5dce0f870("dpi scale",*plVar1 + 0x30);
  if (0xf < uStack_120) {
    if (0xfff < uStack_120 + 1) {
      if ((char *)0x1f < (char *)((longlong)local_138 + (-8 - (longlong)local_138[-1]))) {
                    /* WARNING: Subroutine does not return */
        _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
      }
    }
    thunk_FUN_1e5dcd2e250();
  }
  local_98 = &DAT_1e5dd27bc00;
  local_90 = &DAT_1e5dd27d31c;
  local_88 = &DAT_1e5dd27d338;
  local_80 = &DAT_1e5dd27d334;
  local_128 = 0xc;
  uStack_120 = 0xf;
  local_138 = (undefined **)0x6666655f756e656d;
  uStack_130 = 0x73746365;
  plVar1 = (longlong *)FUN_1e5dcc10150(&DAT_1e5dd76ca70,local_a8);
  FUN_1e5dce0f870("effects",*plVar1 + 0x30);
  if (0xf < uStack_120) {
    if (0xfff < uStack_120 + 1) {
      if (0x1f < (ulonglong)((longlong)local_138 + (-8 - (longlong)local_138[-1]))) {
                    /* WARNING: Subroutine does not return */
        _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
      }
    }
    thunk_FUN_1e5dcd2e250();
  }
  FUN_1e5dce08800("menu key");
  FUN_1e5dcdd6870((*(float *)(*(longlong *)(DAT_1e5dd3ea8c8 + 0x4048) + 0x28) -
                  *(float *)(DAT_1e5dd3ea8c8 + 0x38f8)) - DAT_1e5dd2faa50 * 70.0);
  local_128 = 0xe;
  uStack_120 = 0xf;
  local_138 = (undefined **)0x79656b5f756e656d;
  uStack_130 = 0x656c7974735f;
  FUN_1e5dcc10150(&DAT_1e5dd76ca70,local_a8,&local_138);
  local_e8 = 8;
  uStack_e0 = 0xf;
  local_f8 = (undefined **)0x79656b5f756e656d;
  uStack_f0 = 0;
  plVar1 = (longlong *)FUN_1e5dcc10150(&DAT_1e5dd76ca70,local_b8,&local_f8);
  FUN_1e5dce0b170("##menu_key",*plVar1 + 0x30);
  if (0xf < uStack_e0) {
    if (0xfff < uStack_e0 + 1) {
      if (0x1f < (ulonglong)((longlong)local_f8 + (-8 - (longlong)local_f8[-1]))) {
                    /* WARNING: Subroutine does not return */
        _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
      }
    }
    thunk_FUN_1e5dcd2e250();
  }
  local_e8 = 0;
  uStack_e0 = 0xf;
  local_f8 = (undefined **)((ulonglong)local_f8 & 0xffffffffffffff00);
  if (0xf < uStack_120) {
    if (0xfff < uStack_120 + 1) {
      if (0x1f < (ulonglong)((longlong)local_138 + (-8 - (longlong)local_138[-1]))) {
                    /* WARNING: Subroutine does not return */
        _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
      }
    }
    thunk_FUN_1e5dcd2e250();
  }
  FUN_1e5dce08800("console key");
  FUN_1e5dcdd6870((*(float *)(*(longlong *)(DAT_1e5dd3ea8c8 + 0x4048) + 0x28) -
                  *(float *)(DAT_1e5dd3ea8c8 + 0x38f8)) - DAT_1e5dd2faa50 * 70.0);
  local_138 = (undefined **)0x0;
  uStack_130 = 0;
  local_128 = 0;
  uStack_120 = 0;
  local_138 = (undefined **)FUN_1e5dcc108e0(0x20);
  local_128 = 0x11;
  uStack_120 = 0x1f;
  *local_138 = (undefined *)0x5f656c6f736e6f63;
  local_138[1] = (undefined *)0x6c7974735f79656b;
  *(char *)(local_138 + 2) = 'e';
  *(char *)((longlong)local_138 + 0x11) = '\0';
  FUN_1e5dcc10150(&DAT_1e5dd76ca70,local_b8,&local_138);
  local_e8 = 0xb;
  uStack_e0 = 0xf;
  local_f8 = (undefined **)0x5f656c6f736e6f63;
  uStack_f0 = 0x79656b;
  plVar1 = (longlong *)FUN_1e5dcc10150(&DAT_1e5dd76ca70,local_a8,&local_f8);
  FUN_1e5dce0b170("##console_key",*plVar1 + 0x30);
  if (0xf < uStack_e0) {
    if (0xfff < uStack_e0 + 1) {
      if (0x1f < (ulonglong)((longlong)local_f8 + (-8 - (longlong)local_f8[-1]))) {
                    /* WARNING: Subroutine does not return */
        _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
      }
    }
    thunk_FUN_1e5dcd2e250();
  }
  local_e8 = 0;
  uStack_e0 = 0xf;
  local_f8 = (undefined **)((ulonglong)local_f8 & 0xffffffffffffff00);
  if (0xf < uStack_120) {
    if (0xfff < uStack_120 + 1) {
      if ((char *)0x1f < (char *)((longlong)local_138 + (-8 - (longlong)local_138[-1]))) {
                    /* WARNING: Subroutine does not return */
        _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
      }
    }
    thunk_FUN_1e5dcd2e250();
  }
  local_c0 = (undefined ***)0x0;
  local_128 = 0xb;
  uStack_120 = 0xf;
  local_138 = (undefined **)0x6d61675f756e656d;
  uStack_130 = 0x697565;
  plVar1 = (longlong *)FUN_1e5dcc10600(&DAT_1e5dd76e200,local_b8);
  FUN_1e5dce0a810("open gameui",*plVar1 + 0x30,0,0,&local_f8,0,0);
  if (0xf < uStack_120) {
    if (0xfff < uStack_120 + 1) {
      if (0x1f < (ulonglong)((longlong)local_138 + (-8 - (longlong)local_138[-1]))) {
                    /* WARNING: Subroutine does not return */
        _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
      }
    }
    thunk_FUN_1e5dcd2e250();
  }
  FUN_1e5dcdd6870();
  FUN_1e5dcea1a00("avoids vgui.CursorVisible detection by opening gameui when menu is open.");
  local_f8 = &PTR_LAB_1e5dd2779c8;
  local_c0 = &local_f8;
  local_128 = 0xe;
  uStack_120 = 0xf;
  local_138 = (undefined **)0x7461775f756e656d;
  uStack_130 = 0x6b72616d7265;
  plVar1 = (longlong *)FUN_1e5dcc10600(&DAT_1e5dd76e200,local_b8);
  FUN_1e5dce0a810("watermark",*plVar1 + 0x30,0,0,&local_f8,0,0);
  if (0xf < uStack_120) {
    if (0xfff < uStack_120 + 1) {
      if (0x1f < (ulonglong)((longlong)local_138 + (-8 - (longlong)local_138[-1]))) {
                    /* WARNING: Subroutine does not return */
        _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
      }
    }
    thunk_FUN_1e5dcd2e250();
  }
  local_c0 = (undefined ***)0x0;
  local_128 = 0xc;
  uStack_120 = 0xf;
  local_138 = (undefined **)0x746f685f756e656d;
  uStack_130 = 0x7379656b;
  plVar1 = (longlong *)FUN_1e5dcc10600(&DAT_1e5dd76e200,local_b8);
  FUN_1e5dce0a810("hotkeys list",*plVar1 + 0x30,0,0,&local_f8,0,0);
  if (0xf < uStack_120) {
    if (0xfff < uStack_120 + 1) {
      if (0x1f < (ulonglong)((longlong)local_138 + (-8 - (longlong)local_138[-1]))) {
                    /* WARNING: Subroutine does not return */
        _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
      }
    }
    thunk_FUN_1e5dcd2e250();
  }
  local_100 = (undefined ***)0x0;
  local_e8 = 0xf;
  uStack_e0 = 0xf;
  local_f8 = (undefined **)0x6570735f756e656d;
  uStack_f0 = 0x73726f74617463;
  plVar1 = (longlong *)FUN_1e5dcc10600(&DAT_1e5dd76e200,local_b8);
  FUN_1e5dce0a810("spectators list",*plVar1 + 0x30,0,0,&local_138,0,0);
  if (0xf < uStack_e0) {
    if (0xfff < uStack_e0 + 1) {
      if (0x1f < (ulonglong)((longlong)local_f8 + (-8 - (longlong)local_f8[-1]))) {
                    /* WARNING: Subroutine does not return */
        _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
      }
    }
    thunk_FUN_1e5dcd2e250();
  }
  local_138 = &PTR_LAB_1e5dd278aa8;
  local_100 = &local_138;
  local_e8 = 0xd;
  uStack_e0 = 0xf;
  local_f8 = (undefined **)0x7078655f756e656d;
  uStack_f0 = 0x7374696f6c;
  plVar1 = (longlong *)FUN_1e5dcc10600(&DAT_1e5dd76e200,local_b8,&local_f8);
  FUN_1e5dce0a810("exploits list",*plVar1 + 0x30,0,0,&local_138,0,0);
  if (0xf < uStack_e0) {
    FUN_1e5dcc11830(&local_f8,local_f8);
  }
  uStack_130 = 0;
  local_128 = 4;
  uStack_120 = 0xf;
  local_138 = (undefined **)0x756e656d;
  uStack_f0 = 0;
  local_e8 = 4;
  uStack_e0 = 0xf;
  local_f8 = (undefined **)0x6373696d;
  FUN_1e5dce84800(&local_f8,&local_138);
  FUN_1e5dcdc7b50(2);
  FUN_1e5dcdcdc50();
  FUN_1e5dcdcdc50();
  return;
}

