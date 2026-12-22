/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcf23d90
 * RVA: 0x323D90
 * Ghidra symbol: FUN_1e5dcf23d90
 * Signature: undefined FUN_1e5dcf23d90(void)
 */

undefined8 FUN_1e5dcf23d90(undefined8 param_1)

{
  char cVar1;
  longlong lVar2;
  longlong lVar3;
  int iVar4;
  longlong *plVar5;
  undefined1 local_40 [16];
  char *local_30;
  undefined8 uStack_28;
  undefined8 local_20;
  ulonglong uStack_18;
  
  local_30 = (char *)0x0;
  uStack_28 = 0;
  local_20 = 0;
  uStack_18 = 0;
  local_30 = (char *)FUN_1e5dcc108e0(0x20);
  local_20 = 0x16;
  uStack_18 = 0x1f;
  builtin_strncpy(local_30,"executor_static_source",0x17);
  plVar5 = (longlong *)FUN_1e5dcc10600(&DAT_1e5dd76e200,local_40);
  cVar1 = *(char *)(*plVar5 + 0x30);
  if (0xf < uStack_18) {
    if (0xfff < uStack_18 + 1) {
      if ((char *)0x1f < local_30 + (-8 - *(longlong *)(local_30 + -8))) {
                    /* WARNING: Subroutine does not return */
        _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
      }
    }
    thunk_FUN_1e5dcd2e250();
  }
  lVar3 = DAT_1e5dd76bb30;
  lVar2 = DAT_1e5dd76bb28;
  if (cVar1 == '\0') {
    if (DAT_1e5dd76bb28 == DAT_1e5dd76bb30) {
      FUN_1e5dcea5660(param_1);
    }
    else {
      iVar4 = FUN_1e5dd0c241c();
      FUN_1e5dcc0f400(param_1,(longlong)
                              (int)((ulonglong)(longlong)iVar4 % (ulonglong)(lVar3 - lVar2 >> 5)) *
                              0x20 + DAT_1e5dd76bb28);
    }
  }
  else {
    local_30 = (char *)0x0;
    uStack_28 = 0;
    local_20 = 0;
    uStack_18 = 0;
    local_30 = (char *)FUN_1e5dcc108e0(0x20);
    local_20 = 0x14;
    uStack_18 = 0x1f;
    builtin_strncpy(local_30,"executor_source_name",0x15);
    plVar5 = (longlong *)FUN_1e5dccd1920(&DAT_1e5dd76e260,local_40);
    FUN_1e5dcc0f400(param_1,*plVar5 + 0x30);
    if (0xf < uStack_18) {
      if (0xfff < uStack_18 + 1) {
        if ((char *)0x1f < local_30 + (-8 - *(longlong *)(local_30 + -8))) {
                    /* WARNING: Subroutine does not return */
          _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
        }
      }
      thunk_FUN_1e5dcd2e250();
    }
  }
  return param_1;
}

