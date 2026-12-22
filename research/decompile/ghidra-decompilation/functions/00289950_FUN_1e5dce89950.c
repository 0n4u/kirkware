/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dce89950
 * RVA: 0x289950
 * Ghidra symbol: FUN_1e5dce89950
 * Signature: undefined FUN_1e5dce89950(void)
 */

void FUN_1e5dce89950(char param_1,char param_2,char param_3,char param_4,char param_5,char param_6,
                    undefined4 *param_7,undefined4 *param_8)

{
  bool bVar1;
  longlong *plVar2;
  bool bVar3;
  undefined1 local_48 [16];
  char *local_38;
  undefined8 uStack_30;
  undefined8 local_28;
  ulonglong uStack_20;
  
  bVar3 = false;
  if (param_1 != '\0') {
    *param_7 = 0x30d28237;
    *param_8 = 0xffffd2a0;
    return;
  }
  if (param_6 != '\0') {
    *param_7 = 0x262d8c8c;
    *param_8 = 0xffa0d2d2;
    return;
  }
  if (param_2 != '\0') {
    local_38 = (char *)0x0;
    uStack_30 = 0;
    local_28 = 0;
    uStack_20 = 0;
    local_38 = (char *)FUN_1e5dcc108e0(0x20);
    local_28 = 0x1e;
    uStack_20 = 0x1f;
    builtin_strncpy(local_38,"playerlist_secretservice_color",0x1f);
    plVar2 = (longlong *)FUN_1e5dcc200c0(0x6c6f635f,local_48,&local_38);
    FUN_1e5dce898b0(*plVar2 + 0x30,0x2a);
    if (uStack_20 < 0x10) {
      return;
    }
    if ((0xfff < uStack_20 + 1) && ((char *)0x1f < local_38 + (-8 - *(longlong *)(local_38 + -8))))
    {
                    /* WARNING: Subroutine does not return */
      _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
    }
    goto LAB_1e5dce89a6d;
  }
  if (param_3 == '\0') {
LAB_1e5dce89af2:
    bVar1 = false;
  }
  else {
    local_38 = (char *)0x0;
    uStack_30 = 0;
    local_28 = 0;
    uStack_20 = 0;
    local_38 = (char *)FUN_1e5dcc108e0(0x20);
    local_28 = 0x1a;
    uStack_20 = 0x1f;
    builtin_strncpy(local_38,"playerlist_highlight_staff",0x1b);
    bVar3 = true;
    plVar2 = (longlong *)FUN_1e5dcc10600(&DAT_1e5dd76e200,local_48);
    if (*(char *)(*plVar2 + 0x30) == '\0') goto LAB_1e5dce89af2;
    bVar1 = true;
  }
  if ((bVar3) && (0xf < uStack_20)) {
    if ((0xfff < uStack_20 + 1) && ((char *)0x1f < local_38 + (-8 - *(longlong *)(local_38 + -8))))
    {
                    /* WARNING: Subroutine does not return */
      _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
    }
    thunk_FUN_1e5dcd2e250();
  }
  if (bVar1) {
    local_38 = (char *)0x0;
    uStack_30 = 0;
    local_28 = 0;
    uStack_20 = 0;
    local_38 = (char *)FUN_1e5dcc108e0(0x30);
    local_28 = 0x20;
    uStack_20 = 0x2f;
    builtin_strncpy(local_38,"playerlist_highlight_staff_color",0x21);
    plVar2 = (longlong *)FUN_1e5dcc200c0();
    FUN_1e5dce898b0(*plVar2 + 0x30,0x22);
    if (uStack_20 < 0x10) {
      return;
    }
    if ((0xfff < uStack_20 + 1) && ((char *)0x1f < local_38 + (-8 - *(longlong *)(local_38 + -8))))
    {
                    /* WARNING: Subroutine does not return */
      _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
    }
  }
  else if (param_4 == '\0') {
    if (param_5 == '\0') {
      *param_7 = 0x1c524c48;
      *param_8 = 0xffbeb6b2;
      return;
    }
    local_38 = (char *)0x0;
    uStack_30 = 0;
    local_28 = 0;
    uStack_20 = 0;
    local_38 = (char *)FUN_1e5dcc108e0(0x20);
    local_28 = 0x19;
    uStack_20 = 0x1f;
    builtin_strncpy(local_38,"esp_player_priority_color",0x1a);
    plVar2 = (longlong *)FUN_1e5dcc200c0(0x72,local_48,&local_38);
    FUN_1e5dce898b0(*plVar2 + 0x30,0x20);
    if (uStack_20 < 0x10) {
      return;
    }
    if ((0xfff < uStack_20 + 1) && ((char *)0x1f < local_38 + (-8 - *(longlong *)(local_38 + -8))))
    {
                    /* WARNING: Subroutine does not return */
      _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
    }
  }
  else {
    local_38 = (char *)0x0;
    uStack_30 = 0;
    local_28 = 0;
    uStack_20 = 0;
    local_38 = (char *)FUN_1e5dcc108e0(0x20);
    local_28 = 0x17;
    uStack_20 = 0x1f;
    builtin_strncpy(local_38,"esp_player_friend_color",0x18);
    plVar2 = (longlong *)FUN_1e5dcc200c0(0x6f6c,local_48,&local_38);
    FUN_1e5dce898b0(*plVar2 + 0x30,0x22);
    if (uStack_20 < 0x10) {
      return;
    }
    if ((0xfff < uStack_20 + 1) && ((char *)0x1f < local_38 + (-8 - *(longlong *)(local_38 + -8))))
    {
                    /* WARNING: Subroutine does not return */
      _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
    }
  }
LAB_1e5dce89a6d:
  thunk_FUN_1e5dcd2e250();
  return;
}

