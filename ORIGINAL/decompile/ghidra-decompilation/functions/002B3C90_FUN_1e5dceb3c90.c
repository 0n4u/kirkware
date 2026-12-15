/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dceb3c90
 * RVA: 0x2B3C90
 * Ghidra symbol: FUN_1e5dceb3c90
 * Signature: undefined FUN_1e5dceb3c90(void)
 */

void FUN_1e5dceb3c90(undefined ***param_1)

{
  longlong lVar1;
  longlong *plVar2;
  char *pcVar3;
  undefined ***local_res8;
  undefined4 local_res10 [2];
  uint uVar4;
  undefined **local_88;
  undefined8 uStack_80;
  undefined8 local_78;
  undefined8 local_70;
  char *local_68;
  undefined8 uStack_60;
  undefined8 local_58;
  ulonglong uStack_50;
  undefined **local_48 [7];
  undefined ***local_10;
  
  uStack_60 = 0;
  local_58 = 4;
  uStack_50 = 0xf;
  local_68 = (char *)0x656e6f6e;
  local_res8 = param_1;
  FUN_1e5dce93ed0("other",CONCAT44(DAT_1e5dd2faa50 * 144.0,
                                   (*(float *)(*(longlong *)(DAT_1e5dd3ea8c8 + 0x4048) + 0x28) * 0.5
                                   - *(float *)(DAT_1e5dd3ea8c8 + 0x393c) * 0.5) -
                                   *(float *)(DAT_1e5dd3ea8c8 + 0x38f8)),0);
  local_68 = (char *)0x0;
  uStack_60 = 0;
  local_58 = 0;
  uStack_50 = 0;
  local_68 = (char *)FUN_1e5dcc108e0(0x20);
  local_58 = 0x1a;
  uStack_50 = 0x1f;
  builtin_strncpy(local_68,"esp_player_render_distance",0x1b);
  plVar2 = (longlong *)FUN_1e5dcc10150(&DAT_1e5dd76ca70,&local_88);
  lVar1 = *plVar2;
  if (0xf < uStack_50) {
    if (0xfff < uStack_50 + 1) {
      if ((char *)0x1f < local_68 + (-8 - *(longlong *)(local_68 + -8))) {
                    /* WARNING: Subroutine does not return */
        _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
      }
    }
    thunk_FUN_1e5dcd2e250();
  }
  local_58 = 0;
  uStack_50 = 0xf;
  local_68 = (char *)((ulonglong)local_68 & 0xffffffffffffff00);
  local_res8 = (undefined ***)CONCAT44(local_res8._4_4_,50000);
  local_res10[0] = 0;
  pcVar3 = "%d units";
  if (*(int *)(lVar1 + 0x30) == 0) {
    pcVar3 = "0 - unlimited";
  }
  uVar4 = 0;
  FUN_1e5dce11570("render distance",4,lVar1 + 0x30,local_res10,&local_res8,pcVar3,0x10);
  local_res8 = local_48;
  local_10 = (undefined ***)0x0;
  local_68 = (char *)0x0;
  uStack_60 = 0;
  local_58 = 0;
  uStack_50 = 0;
  local_68 = (char *)FUN_1e5dcc108e0(0x20);
  local_58 = 0x15;
  uStack_50 = 0x1f;
  builtin_strncpy(local_68,"esp_player_hit_notify",0x16);
  plVar2 = (longlong *)FUN_1e5dcc10600(&DAT_1e5dd76e200,&local_88);
  uVar4 = uVar4 & 0xffffff00;
  FUN_1e5dce0a810("hit notify",*plVar2 + 0x30,0,0,local_48,0,uVar4);
  if (0xf < uStack_50) {
    if (0xfff < uStack_50 + 1) {
      if ((char *)0x1f < local_68 + (-8 - *(longlong *)(local_68 + -8))) {
                    /* WARNING: Subroutine does not return */
        _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
      }
    }
    thunk_FUN_1e5dcd2e250();
  }
  local_res8 = local_48;
  local_48[0] = &PTR_LAB_1e5dd277ed0;
  local_10 = local_48;
  local_68 = (char *)0x0;
  uStack_60 = 0;
  local_58 = 0;
  uStack_50 = 0;
  local_68 = (char *)FUN_1e5dcc108e0(0x20);
  local_58 = 0x13;
  uStack_50 = 0x1f;
  builtin_strncpy(local_68,"esp_player_hitsound",0x14);
  plVar2 = (longlong *)FUN_1e5dcc10600(&DAT_1e5dd76e200,&local_88);
  uVar4 = uVar4 & 0xffffff00;
  FUN_1e5dce0a810("hit sound",*plVar2 + 0x30,0,0,local_48,0,uVar4);
  if (0xf < uStack_50) {
    if (0xfff < uStack_50 + 1) {
      if ((char *)0x1f < local_68 + (-8 - *(longlong *)(local_68 + -8))) {
                    /* WARNING: Subroutine does not return */
        _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
      }
    }
    thunk_FUN_1e5dcd2e250();
  }
  local_res8 = local_48;
  local_48[0] = &PTR_LAB_1e5dd278d48;
  local_10 = local_48;
  local_68 = (char *)0x0;
  uStack_60 = 0;
  local_58 = 0;
  uStack_50 = 0;
  local_68 = (char *)FUN_1e5dcc108e0(0x20);
  local_58 = 0x10;
  uStack_50 = 0x1f;
  builtin_strncpy(local_68,"esp_other_tracer",0x11);
  plVar2 = (longlong *)FUN_1e5dcc10600(&DAT_1e5dd76e200,&local_88);
  uVar4 = uVar4 & 0xffffff00;
  FUN_1e5dce0a810("bullet tracers",*plVar2 + 0x30,0,0,local_48,
                  "the cheat will draw a line / box representing the trajectory of your shot, based on client-side impact calculations."
                  ,uVar4);
  if (0xf < uStack_50) {
    if (0xfff < uStack_50 + 1) {
      if ((char *)0x1f < local_68 + (-8 - *(longlong *)(local_68 + -8))) {
                    /* WARNING: Subroutine does not return */
        _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
      }
    }
    thunk_FUN_1e5dcd2e250();
  }
  local_res8 = local_48;
  local_48[0] = &PTR_LAB_1e5dd278058;
  local_10 = local_48;
  local_68 = (char *)0x0;
  uStack_60 = 0;
  local_58 = 0;
  uStack_50 = 0;
  local_68 = (char *)FUN_1e5dcc108e0(0x20);
  local_58 = 0x13;
  uStack_50 = 0x1f;
  builtin_strncpy(local_68,"esp_other_crosshair",0x14);
  plVar2 = (longlong *)FUN_1e5dcc10600(&DAT_1e5dd76e200,&local_88);
  FUN_1e5dce0a810("custom crosshair",*plVar2 + 0x30,0,0,local_48,0,uVar4 & 0xffffff00);
  if (0xf < uStack_50) {
    if (0xfff < uStack_50 + 1) {
      if ((char *)0x1f < local_68 + (-8 - *(longlong *)(local_68 + -8))) {
                    /* WARNING: Subroutine does not return */
        _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
      }
    }
    thunk_FUN_1e5dcd2e250();
  }
  local_res8 = &local_88;
  uStack_80 = 0;
  local_78 = 5;
  local_70 = 0xf;
  local_88 = (undefined **)0x726568746f;
  uStack_60 = 0;
  local_58 = 7;
  uStack_50 = 0xf;
  local_68 = (char *)0x73726579616c70;
  FUN_1e5dce84800(&local_68,&local_88);
  FUN_1e5dcdc7b50(2);
  FUN_1e5dcdcdc50();
  FUN_1e5dcdcdc50();
  return;
}

