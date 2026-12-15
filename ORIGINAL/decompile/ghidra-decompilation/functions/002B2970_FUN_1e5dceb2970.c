/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dceb2970
 * RVA: 0x2B2970
 * Ghidra symbol: FUN_1e5dceb2970
 * Signature: undefined FUN_1e5dceb2970(void)
 */

void FUN_1e5dceb2970(void)

{
  char cVar1;
  longlong *plVar2;
  undefined1 local_88 [16];
  char *local_78;
  undefined8 uStack_70;
  undefined8 local_68;
  ulonglong uStack_60;
  undefined1 local_50 [56];
  undefined8 local_18;
  
  local_18 = 0;
  local_78 = (char *)0x0;
  uStack_70 = 0;
  local_68 = 0;
  uStack_60 = 0;
  local_78 = (char *)FUN_1e5dcc108e0(0x20);
  local_68 = 0x1d;
  uStack_60 = 0x1f;
  builtin_strncpy(local_78,"esp_player_skeleton_teambased",0x1e);
  plVar2 = (longlong *)FUN_1e5dcc10600(&DAT_1e5dd76e200,local_88);
  FUN_1e5dce0a810("team based skeleton color",*plVar2 + 0x30,0,0,local_50,0,0);
  if (0xf < uStack_60) {
    if (0xfff < uStack_60 + 1) {
      if ((char *)0x1f < local_78 + (-8 - *(longlong *)(local_78 + -8))) {
                    /* WARNING: Subroutine does not return */
        _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
      }
    }
    thunk_FUN_1e5dcd2e250();
  }
  local_18 = 0;
  local_78 = (char *)0x0;
  uStack_70 = 0;
  local_68 = 0;
  uStack_60 = 0;
  local_78 = (char *)FUN_1e5dcc108e0(0x20);
  local_68 = 0x1b;
  uStack_60 = 0x1f;
  builtin_strncpy(local_78,"esp_player_skeleton_visible",0x1c);
  plVar2 = (longlong *)FUN_1e5dcc10600(&DAT_1e5dd76e200,local_88);
  FUN_1e5dce0a810("visible color",*plVar2 + 0x30,0,0,local_50,0,0);
  if (0xf < uStack_60) {
    if (0xfff < uStack_60 + 1) {
      if ((char *)0x1f < local_78 + (-8 - *(longlong *)(local_78 + -8))) {
                    /* WARNING: Subroutine does not return */
        _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
      }
    }
    thunk_FUN_1e5dcd2e250();
  }
  local_78 = (char *)0x0;
  uStack_70 = 0;
  local_68 = 0;
  uStack_60 = 0;
  local_78 = (char *)FUN_1e5dcc108e0(0x20);
  local_68 = 0x1b;
  uStack_60 = 0x1f;
  builtin_strncpy(local_78,"esp_player_skeleton_visible",0x1c);
  plVar2 = (longlong *)FUN_1e5dcc10600(&DAT_1e5dd76e200,local_88);
  cVar1 = *(char *)(*plVar2 + 0x30);
  if (0xf < uStack_60) {
    if (0xfff < uStack_60 + 1) {
      if ((char *)0x1f < local_78 + (-8 - *(longlong *)(local_78 + -8))) {
                    /* WARNING: Subroutine does not return */
        _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
      }
    }
    thunk_FUN_1e5dcd2e250();
  }
  if (cVar1 != '\0') {
    local_78 = (char *)0x0;
    uStack_70 = 0;
    local_68 = 0;
    uStack_60 = 0;
    local_78 = (char *)FUN_1e5dcc108e0(0x30);
    local_68 = 0x21;
    uStack_60 = 0x2f;
    builtin_strncpy(local_78,"esp_player_skeleton_visible_color",0x22);
    plVar2 = (longlong *)FUN_1e5dcc200c0();
    FUN_1e5dce954d0("visible color",*plVar2 + 0x30);
    if (0xf < uStack_60) {
      if (0xfff < uStack_60 + 1) {
        if ((char *)0x1f < local_78 + (-8 - *(longlong *)(local_78 + -8))) {
                    /* WARNING: Subroutine does not return */
          _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
        }
      }
      thunk_FUN_1e5dcd2e250();
    }
  }
  return;
}

