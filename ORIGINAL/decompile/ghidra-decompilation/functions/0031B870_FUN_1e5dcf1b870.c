/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcf1b870
 * RVA: 0x31B870
 * Ghidra symbol: FUN_1e5dcf1b870
 * Signature: undefined FUN_1e5dcf1b870(void)
 */

undefined8 FUN_1e5dcf1b870(void)

{
  char cVar1;
  longlong *plVar2;
  bool bVar3;
  undefined1 local_58 [16];
  char *local_48;
  undefined8 uStack_40;
  undefined8 local_38;
  undefined8 local_30;
  char *local_28;
  undefined8 uStack_20;
  undefined8 local_18;
  ulonglong uStack_10;
  
  if ((DAT_1e5dd3ea8a8 != (longlong *)0x0) &&
     (cVar1 = (**(code **)(*DAT_1e5dd3ea8a8 + 0x2a8))(), cVar1 != '\0')) {
    return 0;
  }
  if (DAT_1e5dd3ce9bc != '\0') {
    return 0;
  }
  if (DAT_1e5dd3d4a1c != '\0') {
    return 1;
  }
  if (DAT_1e5dd3ea107 != '\0') {
    return 1;
  }
  local_28 = (char *)0x0;
  uStack_20 = 0;
  local_18 = 0;
  uStack_10 = 0;
  local_28 = (char *)FUN_1e5dcc108e0(0x20);
  local_18 = 0x10;
  uStack_10 = 0x1f;
  builtin_strncpy(local_28,"misc_thirdperson",0x11);
  plVar2 = (longlong *)FUN_1e5dcc10600(&DAT_1e5dd76e200,local_58);
  if (*(char *)(*plVar2 + 0x30) == '\0') {
LAB_1e5dcf1b983:
    bVar3 = false;
  }
  else {
    local_48 = (char *)0x0;
    uStack_40 = 0;
    local_38 = 0;
    local_30 = 0;
    local_48 = (char *)FUN_1e5dcc108e0(0x20);
    local_38 = 0x14;
    local_30 = 0x1f;
    builtin_strncpy(local_48,"misc_thirdperson_key",0x15);
    cVar1 = FUN_1e5dcc065e0(&local_48,0);
    if (cVar1 == '\0') goto LAB_1e5dcf1b983;
    bVar3 = true;
  }
  if (0xf < uStack_10) {
    if ((0xfff < uStack_10 + 1) && ((char *)0x1f < local_28 + (-8 - *(longlong *)(local_28 + -8))))
    {
                    /* WARNING: Subroutine does not return */
      _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
    }
    thunk_FUN_1e5dcd2e250();
  }
  if (bVar3) {
    return 1;
  }
  local_18 = 0xc;
  uStack_10 = 0xf;
  local_28 = (char *)0x6572665f6373696d;
  uStack_20 = 0x6d616365;
  plVar2 = (longlong *)FUN_1e5dcc10600(&DAT_1e5dd76e200,local_58);
  if (*(char *)(*plVar2 + 0x30) != '\0') {
    local_48 = (char *)0x0;
    uStack_40 = 0;
    local_38 = 0;
    local_30 = 0;
    local_48 = (char *)FUN_1e5dcc108e0(0x20);
    local_38 = 0x10;
    local_30 = 0x1f;
    builtin_strncpy(local_48,"misc_freecam_key",0x11);
    cVar1 = FUN_1e5dcc065e0(&local_48,0);
    if (cVar1 != '\0') {
      bVar3 = true;
      goto LAB_1e5dcf1ba67;
    }
  }
  bVar3 = false;
LAB_1e5dcf1ba67:
  if (0xf < uStack_10) {
    if ((0xfff < uStack_10 + 1) &&
       (0x1f < ((longlong)local_28 - *(longlong *)((longlong)local_28 + -8)) - 8U)) {
                    /* WARNING: Subroutine does not return */
      _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
    }
    thunk_FUN_1e5dcd2e250();
  }
  if (bVar3) {
    return 1;
  }
  return 0;
}

