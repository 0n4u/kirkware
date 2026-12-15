/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcec6be0
 * RVA: 0x2C6BE0
 * Ghidra symbol: FUN_1e5dcec6be0
 * Signature: undefined FUN_1e5dcec6be0(void)
 */

void FUN_1e5dcec6be0(undefined8 param_1)

{
  char *pcVar1;
  char cVar2;
  longlong *plVar3;
  longlong lVar4;
  undefined8 local_res8;
  undefined1 local_38 [16];
  char *local_28;
  undefined8 uStack_20;
  undefined8 local_18;
  ulonglong uStack_10;
  
  local_28 = (char *)0x0;
  uStack_20 = 0;
  local_18 = 0;
  uStack_10 = 0;
  local_res8 = param_1;
  local_28 = (char *)FUN_1e5dcc108e0(0x20);
  local_18 = 0x14;
  uStack_10 = 0x1f;
  builtin_strncpy(local_28,"executor_source_name",0x15);
  plVar3 = (longlong *)FUN_1e5dccd1920(&DAT_1e5dd76e260,local_38);
  lVar4 = *(longlong *)(*plVar3 + 0x40);
  if (0xf < uStack_10) {
    if ((0xfff < uStack_10 + 1) && ((char *)0x1f < local_28 + (-8 - *(longlong *)(local_28 + -8))))
    {
                    /* WARNING: Subroutine does not return */
      _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
    }
    thunk_FUN_1e5dcd2e250();
  }
  if (lVar4 != 0) {
    local_28 = (char *)0x0;
    uStack_20 = 0;
    local_18 = 0;
    uStack_10 = 0;
    local_28 = (char *)FUN_1e5dcc108e0(0x20);
    local_18 = 0x14;
    uStack_10 = 0x1f;
    builtin_strncpy(local_28,"executor_source_name",0x15);
    FUN_1e5dccd1920(&DAT_1e5dd76e260,local_38,&local_28);
    FUN_1e5dd0d2dd0(&DAT_1e5dd76c740,0x100);
    if (0xf < uStack_10) {
      if ((0xfff < uStack_10 + 1) && ((char *)0x1f < local_28 + (-8 - *(longlong *)(local_28 + -8)))
         ) {
                    /* WARNING: Subroutine does not return */
        _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
      }
      thunk_FUN_1e5dcd2e250();
    }
  }
  local_res8 = 0;
  cVar2 = FUN_1e5dce150e0("##source_name",0,&DAT_1e5dd76c740,0x100,&local_res8,8,0,0);
  if (cVar2 != '\0') {
    local_28 = (char *)0x0;
    uStack_20 = 0;
    local_18 = 0;
    uStack_10 = 0;
    local_28 = (char *)FUN_1e5dcc108e0(0x20);
    local_18 = 0x14;
    uStack_10 = 0x1f;
    builtin_strncpy(local_28,"executor_source_name",0x15);
    plVar3 = (longlong *)FUN_1e5dccd1920(&DAT_1e5dd76e260,local_38,&local_28);
    lVar4 = -1;
    do {
      pcVar1 = &DAT_1e5dd76c741 + lVar4;
      lVar4 = lVar4 + 1;
    } while (*pcVar1 != '\0');
    FUN_1e5dcc2a700(*plVar3 + 0x30,&DAT_1e5dd76c740);
    if (0xf < uStack_10) {
      if ((0xfff < uStack_10 + 1) && ((char *)0x1f < local_28 + (-8 - *(longlong *)(local_28 + -8)))
         ) {
                    /* WARNING: Subroutine does not return */
        _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
      }
      thunk_FUN_1e5dcd2e250();
    }
  }
  return;
}

