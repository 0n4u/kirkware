/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcec04c0
 * RVA: 0x2C04C0
 * Ghidra symbol: FUN_1e5dcec04c0
 * Signature: undefined FUN_1e5dcec04c0(void)
 */

void FUN_1e5dcec04c0(undefined8 param_1)

{
  undefined8 *puVar1;
  char cVar2;
  int iVar3;
  longlong *plVar4;
  undefined8 *puVar5;
  int iVar6;
  undefined4 uVar7;
  undefined8 local_res8;
  undefined8 local_88;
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
  local_res8 = (undefined ***)param_1;
  FUN_1e5dce93ed0("other",CONCAT44(DAT_1e5dd2faa50 * 264.0,
                                   (*(float *)(*(longlong *)(DAT_1e5dd3ea8c8 + 0x4048) + 0x28) * 0.5
                                   - *(float *)(DAT_1e5dd3ea8c8 + 0x393c) * 0.5) -
                                   *(float *)(DAT_1e5dd3ea8c8 + 0x38f8)),0);
  local_res8 = local_48;
  local_48[0] = &PTR_LAB_1e5dd2786b8;
  local_10 = local_48;
  local_58 = 0xe;
  uStack_50 = 0xf;
  local_68 = (char *)0x6661735f6373696d;
  uStack_60 = 0x65646f6d5f65;
  plVar4 = (longlong *)FUN_1e5dcc10600(&DAT_1e5dd76e200,&local_88);
  FUN_1e5dce0a810("safe mode",*plVar4 + 0x30,0,0,local_48,
                  "minimally intervenes to lower detection chance, unsafe features can override this."
                  ,0);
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
  local_48[0] = &PTR_LAB_1e5dd277c68;
  local_10 = local_48;
  local_68 = (char *)0x0;
  uStack_60 = 0;
  local_58 = 0;
  uStack_50 = 0;
  local_68 = (char *)FUN_1e5dcc108e0(0x20);
  local_58 = 0x13;
  uStack_50 = 0x1f;
  builtin_strncpy(local_68,"misc_anonymous_mode",0x14);
  plVar4 = (longlong *)FUN_1e5dcc10600(&DAT_1e5dd76e200,&local_88);
  FUN_1e5dce0a810("anonymous mode",*plVar4 + 0x30,0,0,local_48,
                  "when enabled, you will be hidden from other secretservice users in-game.",0);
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
  local_48[0] = &PTR_LAB_1e5dd2781e0;
  local_10 = local_48;
  local_68 = (char *)0x0;
  uStack_60 = 0;
  local_58 = 0;
  uStack_50 = 0;
  local_68 = (char *)FUN_1e5dcc108e0(0x20);
  local_58 = 0x11;
  uStack_50 = 0x1f;
  builtin_strncpy(local_68,"misc_block_luacmd",0x12);
  plVar4 = (longlong *)FUN_1e5dcc10600(&DAT_1e5dd76e200,&local_88);
  FUN_1e5dce0a810("block luacmd calls",*plVar4 + 0x30,0,0,local_48,
                  "prevent the execution of any @LuaCmd Lua call; note that this can get you banned on certain servers."
                  ,1);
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
  iVar6 = 0;
  local_10 = (undefined ***)0x0;
  local_68 = (char *)0x0;
  uStack_60 = 0;
  local_58 = 0;
  uStack_50 = 0;
  local_68 = (char *)FUN_1e5dcc108e0(0x20);
  local_58 = 0x19;
  uStack_50 = 0x1f;
  builtin_strncpy(local_68,"misc_block_steamworks_ugc",0x1a);
  plVar4 = (longlong *)FUN_1e5dcc10600(&DAT_1e5dd76e200,&local_88);
  FUN_1e5dce0a810("block UGC / MountGMA",*plVar4 + 0x30,0,0,local_48,0,1);
  if (0xf < uStack_50) {
    if (0xfff < uStack_50 + 1) {
      if ((char *)0x1f < local_68 + (-8 - *(longlong *)(local_68 + -8))) {
                    /* WARNING: Subroutine does not return */
        _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
      }
    }
    thunk_FUN_1e5dcd2e250();
  }
  FUN_1e5dcdd6870();
  FUN_1e5dcea1a00(
                 "blocks steamworks.DownloadUGC and game.MountGMA (workshop downloads and mounting .gma addons)."
                 );
  local_res8 = local_48;
  local_48[0] = &PTR_LAB_1e5dd278450;
  local_10 = local_48;
  local_68 = (char *)0x0;
  uStack_60 = 0;
  local_58 = 0;
  uStack_50 = 0;
  local_68 = (char *)FUN_1e5dcc108e0(0x20);
  local_58 = 0x13;
  uStack_50 = 0x1f;
  builtin_strncpy(local_68,"misc_mouse_spoofing",0x14);
  plVar4 = (longlong *)FUN_1e5dcc10600(&DAT_1e5dd76e200,&local_88);
  FUN_1e5dce0a810("mouse spoofing",*plVar4 + 0x30,0,0,local_48,
                  "spoofs mouse info to client & server; only useful against anticheats that check mouse and viewangle changes."
                  ,1);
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
  local_10 = (undefined ***)0x0;
  local_68 = (char *)0x0;
  uStack_60 = 0;
  local_58 = 0;
  uStack_50 = 0;
  local_68 = (char *)FUN_1e5dcc108e0(0x20);
  local_58 = 0x14;
  uStack_50 = 0x1f;
  builtin_strncpy(local_68,"misc_event_listeners",0x15);
  plVar4 = (longlong *)FUN_1e5dcc10600(&DAT_1e5dd76e200,&local_88);
  FUN_1e5dce0a810("event listeners",*plVar4 + 0x30,0,0,local_48,0,1);
  if (0xf < uStack_50) {
    if (0xfff < uStack_50 + 1) {
      if ((char *)0x1f < local_68 + (-8 - *(longlong *)(local_68 + -8))) {
                    /* WARNING: Subroutine does not return */
        _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
      }
    }
    thunk_FUN_1e5dcd2e250();
  }
  FUN_1e5dcdd6870();
  FUN_1e5dcea1a00(
                 "event listeners handle certain cheat features, but can be detected by strong anticheats. disabling this stops that detection, but also stops certain features like hitsounds from working."
                 );
  local_res8 = local_48;
  local_48[0] = &PTR_LAB_1e5dd278958;
  local_10 = local_48;
  local_68 = (char *)0x0;
  uStack_60 = 0;
  local_58 = 0;
  uStack_50 = 0;
  local_68 = (char *)FUN_1e5dcc108e0(0x20);
  local_58 = 0x10;
  uStack_50 = 0x1f;
  builtin_strncpy(local_68,"misc_engine_pred",0x11);
  plVar4 = (longlong *)FUN_1e5dcc10600(&DAT_1e5dd76e200,&local_88);
  FUN_1e5dce0a810("engine prediction",*plVar4 + 0x30,0,0,local_48,
                  "helps the aimbot be more accurate at high speeds by predicting player movement.",
                  0);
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
  local_48[0] = &PTR_LAB_1e5dd278888;
  local_10 = local_48;
  local_68 = (char *)0x0;
  uStack_60 = 0;
  local_58 = 0;
  uStack_50 = 0;
  local_68 = (char *)FUN_1e5dcc108e0(0x20);
  local_58 = 0x16;
  uStack_50 = 0x1f;
  builtin_strncpy(local_68,"misc_screengrab_notify",0x17);
  plVar4 = (longlong *)FUN_1e5dcc10600(&DAT_1e5dd76e200,&local_88);
  FUN_1e5dce0a810("screengrab notify",*plVar4 + 0x30,0,0,local_48,
                  "you will get notified when a screengrab has been detected (may be a false positive)."
                  ,0);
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
  local_10 = (undefined ***)0x0;
  local_58 = 0xd;
  uStack_50 = 0xf;
  local_68 = (char *)0x6573755f6373696d;
  uStack_60 = 0x6d6170735f;
  plVar4 = (longlong *)FUN_1e5dcc10600(&DAT_1e5dd76e200,&local_88);
  FUN_1e5dce0a810("use spammer",*plVar4 + 0x30,0,0,local_48,0,1);
  if (0xf < uStack_50) {
    if (0xfff < uStack_50 + 1) {
      if ((char *)0x1f < local_68 + (-8 - *(longlong *)(local_68 + -8))) {
                    /* WARNING: Subroutine does not return */
        _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
      }
    }
    thunk_FUN_1e5dcd2e250();
  }
  FUN_1e5dcdd6870();
  FUN_1e5dcea1a00("spam +use while holding E. ideal for trolling.");
  local_res8 = local_48;
  local_48[0] = &PTR_LAB_1e5dd279098;
  local_10 = local_48;
  local_68 = (char *)0x0;
  uStack_60 = 0;
  local_58 = 0;
  uStack_50 = 0;
  local_68 = (char *)FUN_1e5dcc108e0(0x20);
  local_58 = 0x10;
  uStack_50 = 0x1f;
  builtin_strncpy(local_68,"misc_auto_pistol",0x11);
  plVar4 = (longlong *)FUN_1e5dcc10600(&DAT_1e5dd76e200,&local_88);
  FUN_1e5dce0a810("auto pistol",*plVar4 + 0x30,0,0,local_48,
                  "enable automatic firing for semi-automatic weapons.",1);
  if (0xf < uStack_50) {
    if (0xfff < uStack_50 + 1) {
      if ((char *)0x1f < local_68 + (-8 - *(longlong *)(local_68 + -8))) {
                    /* WARNING: Subroutine does not return */
        _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
      }
    }
    thunk_FUN_1e5dcd2e250();
  }
  uVar7 = FUN_1e5dcdd6d20();
  local_res8 = (undefined ***)CONCAT44(DAT_1e5dd2faa50 * 25.0,uVar7);
  cVar2 = FUN_1e5dce09160("unlock achievements",&local_res8,0);
  if (cVar2 != '\0') {
    plVar4 = (longlong *)(**(code **)(*DAT_1e5dd3ea8a8 + 0x390))();
    if (plVar4 != (longlong *)0x0) {
      (**(code **)*DAT_1e5dd76bd00)();
      iVar3 = (**(code **)(*plVar4 + 0x10))(plVar4);
      if (0 < iVar3) {
        do {
          puVar1 = (undefined8 *)*plVar4;
          puVar5 = (undefined8 *)(*(code *)*puVar1)(plVar4,iVar6);
          uVar7 = (**(code **)*puVar5)(puVar5);
          (*(code *)puVar1[4])(plVar4,uVar7);
          iVar6 = iVar6 + 1;
          iVar3 = (**(code **)(*plVar4 + 0x10))(plVar4);
        } while (iVar6 < iVar3);
      }
      (**(code **)(*DAT_1e5dd76bd00 + 0x50))();
      (**(code **)*DAT_1e5dd76bd00)();
    }
  }
  local_res8 = (undefined ***)&local_68;
  uStack_60 = 0;
  local_58 = 5;
  uStack_50 = 0xf;
  local_68 = (char *)0x726568746f;
  uStack_80 = 0;
  local_78 = 4;
  local_70 = 0xf;
  local_88 = 0x6373696d;
  FUN_1e5dce84800(&local_88,&local_68);
  FUN_1e5dcdc7b50(2);
  FUN_1e5dcdcdc50();
  FUN_1e5dcdcdc50();
  return;
}

