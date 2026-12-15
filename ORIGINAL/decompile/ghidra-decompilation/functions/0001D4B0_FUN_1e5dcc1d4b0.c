/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcc1d4b0
 * RVA: 0x1D4B0
 * Ghidra symbol: FUN_1e5dcc1d4b0
 * Signature: undefined FUN_1e5dcc1d4b0(void)
 */

undefined1 FUN_1e5dcc1d4b0(void)

{
  undefined1 uVar1;
  char cVar2;
  longlong *plVar3;
  bool bVar4;
  undefined1 local_58 [16];
  char *local_48;
  undefined8 uStack_40;
  undefined8 local_38;
  ulonglong uStack_30;
  char *local_28;
  undefined8 uStack_20;
  undefined8 local_18;
  ulonglong uStack_10;
  
  local_18 = 0xc;
  uStack_10 = 0xf;
  local_28 = (char *)0x6572665f6373696d;
  uStack_20 = 0x6d616365;
  plVar3 = (longlong *)FUN_1e5dcc10600(&DAT_1e5dd76e200,local_58);
  if (*(char *)(*plVar3 + 0x30) == '\0') {
LAB_1e5dcc1d56a:
    bVar4 = false;
  }
  else {
    local_48 = (char *)0x0;
    uStack_40 = 0;
    local_38 = 0;
    uStack_30 = 0;
    local_48 = (char *)FUN_1e5dcc108e0(0x20);
    local_38 = 0x10;
    uStack_30 = 0x1f;
    builtin_strncpy(local_48,"misc_freecam_key",0x11);
    cVar2 = FUN_1e5dcc065e0(&local_48,0);
    if (cVar2 == '\0') goto LAB_1e5dcc1d56a;
    bVar4 = true;
  }
  if (0xf < uStack_10) {
    if ((0xfff < uStack_10 + 1) && ((char *)0x1f < local_28 + (-8 - *(longlong *)(local_28 + -8))))
    {
                    /* WARNING: Subroutine does not return */
      _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
    }
    thunk_FUN_1e5dcd2e250();
  }
  if (bVar4) {
    return 1;
  }
  local_48 = (char *)0x0;
  uStack_40 = 0;
  local_38 = 0;
  uStack_30 = 0;
  local_48 = (char *)FUN_1e5dcc108e0(0x20);
  local_38 = 0x10;
  uStack_30 = 0x1f;
  builtin_strncpy(local_48,"misc_thirdperson",0x11);
  plVar3 = (longlong *)FUN_1e5dcc10600(&DAT_1e5dd76e200,local_58);
  if (*(char *)(*plVar3 + 0x30) == '\0') {
LAB_1e5dcc1d65f:
    bVar4 = false;
  }
  else {
    local_28 = (char *)0x0;
    uStack_20 = 0;
    local_18 = 0;
    uStack_10 = 0;
    local_28 = (char *)FUN_1e5dcc108e0(0x20);
    local_18 = 0x14;
    uStack_10 = 0x1f;
    builtin_strncpy(local_28,"misc_thirdperson_key",0x15);
    cVar2 = FUN_1e5dcc065e0(&local_28,0);
    if (cVar2 == '\0') goto LAB_1e5dcc1d65f;
    bVar4 = true;
  }
  if (0xf < uStack_30) {
    if ((0xfff < uStack_30 + 1) && ((char *)0x1f < local_48 + (-8 - *(longlong *)(local_48 + -8))))
    {
                    /* WARNING: Subroutine does not return */
      _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
    }
    thunk_FUN_1e5dcd2e250();
  }
  if (bVar4) {
    return 1;
  }
  local_18 = 9;
  uStack_10 = 0xf;
  local_28 = (char *)0x6f6f7a5f6373696d;
  uStack_20 = 0x6d;
  plVar3 = (longlong *)FUN_1e5dcc10600(&DAT_1e5dd76e200,local_58);
  if (*(char *)(*plVar3 + 0x30) != '\0') {
    local_38 = 0xd;
    uStack_30 = 0xf;
    local_48 = (char *)0x6f6f7a5f6373696d;
    uStack_40 = 0x79656b5f6d;
    cVar2 = FUN_1e5dcc065e0(&local_48,0);
    if (cVar2 != '\0') {
      uVar1 = 1;
      goto LAB_1e5dcc1d741;
    }
  }
  uVar1 = 0;
LAB_1e5dcc1d741:
  if (0xf < uStack_10) {
    if ((0xfff < uStack_10 + 1) && ((char *)0x1f < local_28 + (-8 - *(longlong *)(local_28 + -8))))
    {
                    /* WARNING: Subroutine does not return */
      _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
    }
    thunk_FUN_1e5dcd2e250();
  }
  return uVar1;
}

