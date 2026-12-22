/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcf254a0
 * RVA: 0x3254A0
 * Ghidra symbol: FUN_1e5dcf254a0
 * Signature: undefined FUN_1e5dcf254a0(void)
 */

void FUN_1e5dcf254a0(undefined8 param_1)

{
  char cVar1;
  longlong *plVar2;
  undefined1 local_38 [16];
  char *local_28;
  undefined8 uStack_20;
  undefined8 local_18;
  ulonglong uStack_10;
  
  DAT_1e5dd3ce9bc = 1;
  local_28 = (char *)0x0;
  uStack_20 = 0;
  local_18 = 0;
  uStack_10 = 0;
  local_28 = (char *)FUN_1e5dcc108e0(0x20);
  local_18 = 0x13;
  uStack_10 = 0x1f;
  builtin_strncpy(local_28,"misc_screengrab_log",0x14);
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
    if (DAT_1e5dd76e4c0 == 2) {
      FUN_1e5dce7dd50(&DAT_1e5dd76e380,"IVideoWriter:AddFrame has been called!",1);
    }
    else if (DAT_1e5dd76e4c0 == 0) {
      FUN_1e5dce7dd50(&DAT_1e5dd76e380,"IVideoWriter:AddFrame has been called!",1);
      goto LAB_1e5dcf255a4;
    }
    FUN_1e5dce7e380(&DAT_1e5dd76e380,"IVideoWriter:AddFrame has been called!",1);
  }
LAB_1e5dcf255a4:
  local_28 = (char *)0x0;
  uStack_20 = 0;
  local_18 = 0;
  uStack_10 = 0;
  local_28 = (char *)FUN_1e5dcc108e0(0x20);
  local_18 = 0x16;
  uStack_10 = 0x1f;
  builtin_strncpy(local_28,"misc_screengrab_notify",0x17);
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
    FUN_1e5dce826e0("IVideoWriter:AddFrame has been called!",1);
  }
  DAT_1e5dd3ce9bc = 0;
                    /* WARNING: Could not recover jumptable at 0x01e5dcf2567a. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*DAT_1e5dd423848)(param_1);
  return;
}

