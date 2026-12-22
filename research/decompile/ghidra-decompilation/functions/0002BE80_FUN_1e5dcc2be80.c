/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcc2be80
 * RVA: 0x2BE80
 * Ghidra symbol: FUN_1e5dcc2be80
 * Signature: undefined FUN_1e5dcc2be80(void)
 */

void FUN_1e5dcc2be80(undefined8 param_1,undefined8 param_2)

{
  char cVar1;
  longlong *plVar2;
  undefined1 local_38 [16];
  char *local_28;
  undefined8 uStack_20;
  undefined8 local_18;
  ulonglong uStack_10;
  
  local_28 = (char *)0x0;
  uStack_20 = 0;
  local_18 = 0;
  uStack_10 = 0;
  local_28 = (char *)FUN_1e5dcc108e0(0x20);
  local_18 = 0x15;
  uStack_10 = 0x1f;
  builtin_strncpy(local_28,"misc_net_cheat_notify",0x16);
  plVar2 = (longlong *)FUN_1e5dcc10600(&DAT_1e5dd76e200,local_38);
  cVar1 = *(char *)(*plVar2 + 0x30);
  if (0xf < uStack_10) {
    if (0xfff < uStack_10 + 1) {
      if ((char *)0x1f < local_28 + (-8 - *(longlong *)(local_28 + -8))) {
                    /* WARNING: Subroutine does not return */
        _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
      }
    }
    thunk_FUN_1e5dcd2e250();
  }
  if (cVar1 != '\0') {
    FUN_1e5dce826e0(param_2,1);
  }
  local_28 = (char *)0x0;
  uStack_20 = 0;
  local_18 = 0;
  uStack_10 = 0;
  local_28 = (char *)FUN_1e5dcc108e0(0x20);
  local_18 = 0x12;
  uStack_10 = 0x1f;
  builtin_strncpy(local_28,"misc_net_cheat_log",0x13);
  plVar2 = (longlong *)FUN_1e5dcc10600(&DAT_1e5dd76e200,local_38);
  cVar1 = *(char *)(*plVar2 + 0x30);
  if (0xf < uStack_10) {
    if (0xfff < uStack_10 + 1) {
      if ((char *)0x1f < local_28 + (-8 - *(longlong *)(local_28 + -8))) {
                    /* WARNING: Subroutine does not return */
        _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
      }
    }
    thunk_FUN_1e5dcd2e250();
  }
  if (cVar1 != '\0') {
    FUN_1e5dce7cd20(param_2,1);
  }
  return;
}

