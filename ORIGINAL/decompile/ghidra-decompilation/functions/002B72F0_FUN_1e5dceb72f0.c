/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dceb72f0
 * RVA: 0x2B72F0
 * Ghidra symbol: FUN_1e5dceb72f0
 * Signature: undefined FUN_1e5dceb72f0(void)
 */

void FUN_1e5dceb72f0(undefined1 *param_1)

{
  int *piVar1;
  bool bVar2;
  longlong lVar3;
  longlong lVar4;
  char cVar5;
  longlong *plVar6;
  char *pcVar7;
  bool bVar8;
  undefined1 *local_res8;
  char *local_e8;
  undefined8 uStack_e0;
  undefined8 local_d8;
  ulonglong uStack_d0;
  undefined1 local_c8 [16];
  char *local_b8 [4];
  char *local_98;
  undefined *local_90;
  char *local_88;
  char *local_80;
  undefined *local_78;
  char *local_70;
  undefined1 local_68 [56];
  undefined8 local_30;
  
  uStack_e0 = 0;
  local_d8 = 4;
  uStack_d0 = 0xf;
  local_e8 = (char *)0x656e6f6e;
  local_res8 = param_1;
  FUN_1e5dce93ed0("viewmodel",
                  CONCAT44(DAT_1e5dd2faa50 * 242.0,
                           (*(float *)(*(longlong *)(DAT_1e5dd3ea8c8 + 0x4048) + 0x28) * 0.5 -
                           *(float *)(DAT_1e5dd3ea8c8 + 0x393c) * 0.5) -
                           *(float *)(DAT_1e5dd3ea8c8 + 0x38f8)),0);
  lVar3 = DAT_1e5dd3ea8c8;
  local_b8[2] = "default";
  local_b8[3] = "solid";
  local_98 = "shiny";
  local_90 = &DAT_1e5dd27a7d8;
  local_88 = "wireframe";
  local_80 = "animated";
  local_78 = &DAT_1e5dd264798;
  local_70 = "stasisfield";
  local_b8[0] = "weapon";
  local_b8[1] = "hands";
  pcVar7 = (char *)0x0;
  if (DAT_1e5dd76c6f4 < 2) {
    pcVar7 = local_b8[(int)DAT_1e5dd76c6f4];
  }
  cVar5 = FUN_1e5dce0d0f0("model",pcVar7);
  if (cVar5 != '\0') {
    bVar2 = false;
    pcVar7 = "*Unknown item*";
    if (local_b8[0] != (char *)0x0) {
      pcVar7 = local_b8[0];
    }
    FUN_1e5dcdd3b50(0);
    bVar8 = DAT_1e5dd76c6f4 == 0;
    local_res8 = (undefined1 *)0x0;
    cVar5 = FUN_1e5dce1d3c0(pcVar7,bVar8,0,&local_res8);
    if ((cVar5 != '\0') && (DAT_1e5dd76c6f4 != 0)) {
      bVar2 = true;
      DAT_1e5dd76c6f4 = 0;
    }
    if (bVar8) {
      FUN_1e5dcdd3960();
    }
    piVar1 = (int *)(*(longlong *)(DAT_1e5dd3ea8c8 + 0x4048) + 0xf0);
    *piVar1 = *piVar1 + -1;
    pcVar7 = "*Unknown item*";
    if (local_b8[1] != (char *)0x0) {
      pcVar7 = local_b8[1];
    }
    FUN_1e5dcdd3b50(1);
    bVar8 = DAT_1e5dd76c6f4 == 1;
    cVar5 = FUN_1e5dce1d3c0(pcVar7,bVar8,0);
    if ((cVar5 != '\0') && (DAT_1e5dd76c6f4 != 1)) {
      bVar2 = true;
      DAT_1e5dd76c6f4 = 1;
    }
    if (bVar8) {
      FUN_1e5dcdd3960();
    }
    piVar1 = (int *)(*(longlong *)(DAT_1e5dd3ea8c8 + 0x4048) + 0xf0);
    *piVar1 = *piVar1 + -1;
    FUN_1e5dcdd8650();
    lVar4 = DAT_1e5dd3ea8c8;
    if ((bVar2) && (*(short *)(DAT_1e5dd3ea8c8 + 0x5e62) < 1)) {
      if ((*(int *)(DAT_1e5dd3ea8c8 + 0x40a8) == *(int *)(lVar3 + 0x49b8)) ||
         (*(int *)(DAT_1e5dd3ea8c8 + 0x40a8) == 0)) {
        *(undefined2 *)(DAT_1e5dd3ea8c8 + 0x40b8) = 0x101;
      }
      *(uint *)(lVar4 + 0x49c0) = *(uint *)(lVar4 + 0x49c0) | 4;
    }
  }
  if (DAT_1e5dd76c6f4 == 0) {
    local_res8 = local_68;
    local_30 = 0;
    local_e8 = (char *)0x0;
    uStack_e0 = 0;
    local_d8 = 0;
    uStack_d0 = 0;
    local_e8 = (char *)FUN_1e5dcc108e0(0x20);
    local_d8 = 0x13;
    uStack_d0 = 0x1f;
    builtin_strncpy(local_e8,"chams_weapon_enable",0x14);
    plVar6 = (longlong *)FUN_1e5dcc10600(&DAT_1e5dd76e200,local_c8);
    FUN_1e5dce0a810("enable ##weapon",*plVar6 + 0x30,0,0,local_68,0,0);
    if (0xf < uStack_d0) {
      if (0xfff < uStack_d0 + 1) {
        if ((char *)0x1f < local_e8 + (-8 - *(longlong *)(local_e8 + -8))) {
                    /* WARNING: Subroutine does not return */
          _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
        }
      }
      thunk_FUN_1e5dcd2e250();
    }
    local_e8 = (char *)0x0;
    uStack_e0 = 0;
    local_d8 = 0;
    uStack_d0 = 0;
    local_e8 = (char *)FUN_1e5dcc108e0(0x20);
    local_d8 = 0x15;
    uStack_d0 = 0x1f;
    builtin_strncpy(local_e8,"chams_weapon_material",0x16);
    plVar6 = (longlong *)FUN_1e5dcc10150(&DAT_1e5dd76ca70,local_c8);
    FUN_1e5dce0f870("material ##weapon",*plVar6 + 0x30);
    if (0xf < uStack_d0) {
      if (0xfff < uStack_d0 + 1) {
        if ((char *)0x1f < local_e8 + (-8 - *(longlong *)(local_e8 + -8))) {
                    /* WARNING: Subroutine does not return */
          _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
        }
      }
      thunk_FUN_1e5dcd2e250();
    }
    local_e8 = (char *)0x0;
    uStack_e0 = 0;
    local_d8 = 0;
    uStack_d0 = 0;
    local_e8 = (char *)FUN_1e5dcc108e0(0x20);
    local_d8 = 0x14;
    uStack_d0 = 0x1f;
    builtin_strncpy(local_e8,"chams_weapon_overlay",0x15);
    plVar6 = (longlong *)FUN_1e5dcc10150(&DAT_1e5dd76ca70,local_c8);
    FUN_1e5dce0f870("overlay ##weapon",*plVar6 + 0x30);
    if (0xf < uStack_d0) {
      if (0xfff < uStack_d0 + 1) {
        if ((char *)0x1f < local_e8 + (-8 - *(longlong *)(local_e8 + -8))) {
                    /* WARNING: Subroutine does not return */
          _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
        }
      }
      thunk_FUN_1e5dcd2e250();
    }
    FUN_1e5dce08800("material color");
    FUN_1e5dcdd6870((*(float *)(*(longlong *)(DAT_1e5dd3ea8c8 + 0x4048) + 0x28) -
                    *(float *)(DAT_1e5dd3ea8c8 + 0x38f8)) - 13.0,0xbf800000);
    local_e8 = (char *)0x0;
    uStack_e0 = 0;
    local_d8 = 0;
    uStack_d0 = 0;
    local_e8 = (char *)FUN_1e5dcc108e0(0x20);
    local_d8 = 0x1b;
    uStack_d0 = 0x1f;
    builtin_strncpy(local_e8,"chams_weapon_material_color",0x1c);
    plVar6 = (longlong *)FUN_1e5dcc200c0(0x6f6c,local_c8,&local_e8);
    FUN_1e5dce18620("##weapon material color",*plVar6 + 0x30);
    if (0xf < uStack_d0) {
      if (0xfff < uStack_d0 + 1) {
        if ((char *)0x1f < local_e8 + (-8 - *(longlong *)(local_e8 + -8))) {
                    /* WARNING: Subroutine does not return */
          _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
        }
      }
      thunk_FUN_1e5dcd2e250();
    }
    FUN_1e5dce08800("overlay color");
    FUN_1e5dcdd6870((*(float *)(*(longlong *)(DAT_1e5dd3ea8c8 + 0x4048) + 0x28) -
                    *(float *)(DAT_1e5dd3ea8c8 + 0x38f8)) - 13.0,0xbf800000);
    local_e8 = (char *)0x0;
    uStack_e0 = 0;
    local_d8 = 0;
    uStack_d0 = 0;
    local_e8 = (char *)FUN_1e5dcc108e0(0x20);
    local_d8 = 0x1a;
    uStack_d0 = 0x1f;
    builtin_strncpy(local_e8,"chams_weapon_overlay_color",0x1b);
    plVar6 = (longlong *)FUN_1e5dcc200c0(0x726f,local_c8,&local_e8);
    FUN_1e5dce18620("##weapon overlay color",*plVar6 + 0x30);
    if (0xf < uStack_d0) {
      if (0xfff < uStack_d0 + 1) {
        if ((char *)0x1f < local_e8 + (-8 - *(longlong *)(local_e8 + -8))) {
                    /* WARNING: Subroutine does not return */
          _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
        }
      }
      thunk_FUN_1e5dcd2e250();
    }
  }
  else if (DAT_1e5dd76c6f4 == 1) {
    local_res8 = local_68;
    local_30 = 0;
    local_e8 = (char *)0x0;
    uStack_e0 = 0;
    local_d8 = 0;
    uStack_d0 = 0;
    local_e8 = (char *)FUN_1e5dcc108e0(0x20);
    local_d8 = 0x12;
    uStack_d0 = 0x1f;
    builtin_strncpy(local_e8,"chams_hands_enable",0x13);
    plVar6 = (longlong *)FUN_1e5dcc10600(&DAT_1e5dd76e200,local_c8);
    FUN_1e5dce0a810("enable ##hands",*plVar6 + 0x30,0,0,local_68,0,0);
    if (0xf < uStack_d0) {
      if (0xfff < uStack_d0 + 1) {
        if ((char *)0x1f < local_e8 + (-8 - *(longlong *)(local_e8 + -8))) {
                    /* WARNING: Subroutine does not return */
          _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
        }
      }
      thunk_FUN_1e5dcd2e250();
    }
    local_e8 = (char *)0x0;
    uStack_e0 = 0;
    local_d8 = 0;
    uStack_d0 = 0;
    local_e8 = (char *)FUN_1e5dcc108e0(0x20);
    local_d8 = 0x14;
    uStack_d0 = 0x1f;
    builtin_strncpy(local_e8,"chams_hands_material",0x15);
    plVar6 = (longlong *)FUN_1e5dcc10150(&DAT_1e5dd76ca70,local_c8);
    FUN_1e5dce0f870("material ##hands",*plVar6 + 0x30);
    if (0xf < uStack_d0) {
      if (0xfff < uStack_d0 + 1) {
        if ((char *)0x1f < local_e8 + (-8 - *(longlong *)(local_e8 + -8))) {
                    /* WARNING: Subroutine does not return */
          _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
        }
      }
      thunk_FUN_1e5dcd2e250();
    }
    local_e8 = (char *)0x0;
    uStack_e0 = 0;
    local_d8 = 0;
    uStack_d0 = 0;
    local_e8 = (char *)FUN_1e5dcc108e0(0x20);
    local_d8 = 0x13;
    uStack_d0 = 0x1f;
    builtin_strncpy(local_e8,"chams_hands_overlay",0x14);
    plVar6 = (longlong *)FUN_1e5dcc10150(&DAT_1e5dd76ca70,local_c8);
    FUN_1e5dce0f870("overlay ##hands",*plVar6 + 0x30);
    if (0xf < uStack_d0) {
      if (0xfff < uStack_d0 + 1) {
        if ((char *)0x1f < local_e8 + (-8 - *(longlong *)(local_e8 + -8))) {
                    /* WARNING: Subroutine does not return */
          _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
        }
      }
      thunk_FUN_1e5dcd2e250();
    }
    FUN_1e5dce08800("material color");
    FUN_1e5dcdd6870((*(float *)(*(longlong *)(DAT_1e5dd3ea8c8 + 0x4048) + 0x28) -
                    *(float *)(DAT_1e5dd3ea8c8 + 0x38f8)) - 13.0,0xbf800000);
    local_e8 = (char *)0x0;
    uStack_e0 = 0;
    local_d8 = 0;
    uStack_d0 = 0;
    local_e8 = (char *)FUN_1e5dcc108e0(0x20);
    local_d8 = 0x1a;
    uStack_d0 = 0x1f;
    builtin_strncpy(local_e8,"chams_hands_material_color",0x1b);
    plVar6 = (longlong *)FUN_1e5dcc200c0(0x726f,local_c8,&local_e8);
    FUN_1e5dce18620("##hands material color",*plVar6 + 0x30);
    if (0xf < uStack_d0) {
      if (0xfff < uStack_d0 + 1) {
        if ((char *)0x1f < local_e8 + (-8 - *(longlong *)(local_e8 + -8))) {
                    /* WARNING: Subroutine does not return */
          _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
        }
      }
      thunk_FUN_1e5dcd2e250();
    }
    FUN_1e5dce08800("overlay color");
    FUN_1e5dcdd6870((*(float *)(*(longlong *)(DAT_1e5dd3ea8c8 + 0x4048) + 0x28) -
                    *(float *)(DAT_1e5dd3ea8c8 + 0x38f8)) - 13.0,0xbf800000);
    local_e8 = (char *)0x0;
    uStack_e0 = 0;
    local_d8 = 0;
    uStack_d0 = 0;
    local_e8 = (char *)FUN_1e5dcc108e0(0x20);
    local_d8 = 0x19;
    uStack_d0 = 0x1f;
    builtin_strncpy(local_e8,"chams_hands_overlay_color",0x1a);
    plVar6 = (longlong *)FUN_1e5dcc200c0(0x72,local_c8,&local_e8);
    FUN_1e5dce18620("##hands overlay color",*plVar6 + 0x30,0xb0306e0);
    if (0xf < uStack_d0) {
      FUN_1e5dcc11830(&local_e8,local_e8);
    }
  }
  FUN_1e5dcdc7b50(2);
  FUN_1e5dcdcdc50();
  FUN_1e5dcdcdc50();
  return;
}

