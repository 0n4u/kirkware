/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcf2df20
 * RVA: 0x32DF20
 * Ghidra symbol: FUN_1e5dcf2df20
 * Signature: undefined FUN_1e5dcf2df20(void)
 */

void FUN_1e5dcf2df20(void)

{
  bool bVar1;
  char cVar2;
  longlong *plVar3;
  bool bVar4;
  undefined1 local_58 [16];
  char *local_48;
  undefined8 uStack_40;
  undefined8 local_38;
  undefined8 local_30;
  char *local_28;
  undefined8 uStack_20;
  undefined8 local_18;
  ulonglong uStack_10;
  
  bVar4 = false;
  if ((DAT_1e5dd40a9ac == 0) && (DAT_1e5dd3ea657 == '\0')) {
    local_48 = (char *)0x0;
    uStack_40 = 0;
    local_38 = 0;
    local_30 = 0;
    local_48 = (char *)FUN_1e5dcc108e0(0x20);
    local_38 = 0x14;
    local_30 = 0x1f;
    builtin_strncpy(local_48,"exploits_breaklc_key",0x15);
    cVar2 = FUN_1e5dcc065e0(&local_48,0);
    if (cVar2 != '\0') {
      local_28 = (char *)0x0;
      uStack_20 = 0;
      local_18 = 0;
      uStack_10 = 0;
      local_28 = (char *)FUN_1e5dcc108e0(0x20);
      local_18 = 0x10;
      uStack_10 = 0x1f;
      builtin_strncpy(local_28,"exploit_break_lc",0x11);
      bVar4 = true;
      plVar3 = (longlong *)FUN_1e5dcc10600(&DAT_1e5dd76e200,local_58);
      if (*(char *)(*plVar3 + 0x30) != '\0') goto LAB_1e5dcf2e00d;
    }
    bVar1 = false;
  }
  else {
LAB_1e5dcf2e00d:
    bVar1 = true;
  }
  if ((bVar4) && (0xf < uStack_10)) {
    if (0xfff < uStack_10 + 1) {
      if ((char *)0x1f < local_28 + (-8 - *(longlong *)(local_28 + -8))) {
                    /* WARNING: Subroutine does not return */
        _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
      }
    }
    thunk_FUN_1e5dcd2e250();
  }
  if (!bVar1) {
    (*DAT_1e5dd423858)();
  }
  return;
}

