/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dceb4820
 * RVA: 0x2B4820
 * Ghidra symbol: FUN_1e5dceb4820
 * Signature: undefined FUN_1e5dceb4820(void)
 */

void FUN_1e5dceb4820(ulonglong param_1)

{
  char cVar1;
  int iVar2;
  longlong *plVar3;
  char *pcVar4;
  ulonglong local_res8;
  undefined4 local_res10 [2];
  undefined *local_48;
  undefined *local_40;
  undefined1 local_38 [16];
  char *local_28;
  undefined8 uStack_20;
  undefined8 local_18;
  ulonglong uStack_10;
  
  local_48 = &DAT_1e5dd26a3b4;
  local_40 = &DAT_1e5dd27c128;
  local_28 = (char *)0x0;
  uStack_20 = 0;
  local_18 = 0;
  uStack_10 = 0;
  local_res8 = param_1;
  local_28 = (char *)FUN_1e5dcc108e0(0x20);
  local_18 = 0x1e;
  uStack_10 = 0x1f;
  builtin_strncpy(local_28,"esp_other_tracer_visualization",0x1f);
  plVar3 = (longlong *)FUN_1e5dcc0f9e0(0x6974617a,local_38,&local_28);
  FUN_1e5dce0fa30("visualization",*plVar3 + 0x30);
  if (0xf < uStack_10) {
    if (0xfff < uStack_10 + 1) {
      if ((char *)0x1f < local_28 + (-8 - *(longlong *)(local_28 + -8))) {
                    /* WARNING: Subroutine does not return */
        _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
      }
    }
    thunk_FUN_1e5dcd2e250();
  }
  local_28 = (char *)0x0;
  uStack_20 = 0;
  local_18 = 0;
  uStack_10 = 0;
  local_28 = (char *)FUN_1e5dcc108e0(0x20);
  local_18 = 0x15;
  uStack_10 = 0x1f;
  builtin_strncpy(local_28,"esp_other_tracer_time",0x16);
  plVar3 = (longlong *)FUN_1e5dcc10150(&DAT_1e5dd76ca70,local_38);
  iVar2 = *(int *)(*plVar3 + 0x30);
  if (0xf < uStack_10) {
    if (0xfff < uStack_10 + 1) {
      if ((char *)0x1f < local_28 + (-8 - *(longlong *)(local_28 + -8))) {
                    /* WARNING: Subroutine does not return */
        _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
      }
    }
    thunk_FUN_1e5dcd2e250();
  }
  pcVar4 = "%d seconds";
  if (iVar2 == 1) {
    pcVar4 = "%d second";
  }
  local_28 = (char *)0x0;
  uStack_20 = 0;
  local_18 = 0;
  uStack_10 = 0;
  local_28 = (char *)FUN_1e5dcc108e0(0x20);
  local_18 = 0x15;
  uStack_10 = 0x1f;
  builtin_strncpy(local_28,"esp_other_tracer_time",0x16);
  local_res8 = CONCAT44(local_res8._4_4_,3);
  local_res10[0] = 1;
  plVar3 = (longlong *)FUN_1e5dcc10150(&DAT_1e5dd76ca70,local_38,&local_28);
  FUN_1e5dce11570("tracer time",4,*plVar3 + 0x30,local_res10,&local_res8,pcVar4,0x10);
  if (0xf < uStack_10) {
    if (0xfff < uStack_10 + 1) {
      if ((char *)0x1f < local_28 + (-8 - *(longlong *)(local_28 + -8))) {
                    /* WARNING: Subroutine does not return */
        _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
      }
    }
    thunk_FUN_1e5dcd2e250();
  }
  local_28 = (char *)0x0;
  uStack_20 = 0;
  local_18 = 0;
  uStack_10 = 0;
  local_28 = (char *)FUN_1e5dcc108e0(0x20);
  local_18 = 0x1e;
  uStack_10 = 0x1f;
  builtin_strncpy(local_28,"esp_other_tracer_visualization",0x1f);
  plVar3 = (longlong *)FUN_1e5dcc0f9e0(0x6974617a,local_38,&local_28);
  local_res8 = local_res8 & 0xffffffff00000000;
  plVar3 = (longlong *)FUN_1e5dccd1df0(*plVar3 + 0x30,&local_48);
  cVar1 = *(char *)(*plVar3 + 0x14);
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
    local_28 = (char *)0x0;
    uStack_20 = 0;
    local_18 = 0;
    uStack_10 = 0;
    local_28 = (char *)FUN_1e5dcc108e0(0x20);
    local_18 = 0x1b;
    uStack_10 = 0x1f;
    builtin_strncpy(local_28,"esp_other_tracer_line_color",0x1c);
    plVar3 = (longlong *)FUN_1e5dcc200c0(0x6f6c,local_38);
    FUN_1e5dce954d0("line color",*plVar3 + 0x30);
    if (0xf < uStack_10) {
      if (0xfff < uStack_10 + 1) {
        if ((char *)0x1f < local_28 + (-8 - *(longlong *)(local_28 + -8))) {
                    /* WARNING: Subroutine does not return */
          _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
        }
      }
      thunk_FUN_1e5dcd2e250();
    }
  }
  local_28 = (char *)0x0;
  uStack_20 = 0;
  local_18 = 0;
  uStack_10 = 0;
  local_28 = (char *)FUN_1e5dcc108e0(0x20);
  local_18 = 0x1e;
  uStack_10 = 0x1f;
  builtin_strncpy(local_28,"esp_other_tracer_visualization",0x1f);
  plVar3 = (longlong *)FUN_1e5dcc0f9e0(0x6974617a,local_38,&local_28);
  local_res8 = CONCAT44(local_res8._4_4_,1);
  plVar3 = (longlong *)FUN_1e5dccd1df0(*plVar3 + 0x30,&local_48);
  cVar1 = *(char *)(*plVar3 + 0x14);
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
    local_28 = (char *)0x0;
    uStack_20 = 0;
    local_18 = 0;
    uStack_10 = 0;
    local_28 = (char *)FUN_1e5dcc108e0(0x20);
    local_18 = 0x1a;
    uStack_10 = 0x1f;
    builtin_strncpy(local_28,"esp_other_tracer_box_color",0x1b);
    plVar3 = (longlong *)FUN_1e5dcc200c0(0x726f,local_38);
    FUN_1e5dce954d0("box color",*plVar3 + 0x30);
    if (0xf < uStack_10) {
      if (0xfff < uStack_10 + 1) {
        if ((char *)0x1f < local_28 + (-8 - *(longlong *)(local_28 + -8))) {
                    /* WARNING: Subroutine does not return */
          _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
        }
      }
      thunk_FUN_1e5dcd2e250();
    }
  }
  return;
}

