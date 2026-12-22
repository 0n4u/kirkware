/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcea8ee0
 * RVA: 0x2A8EE0
 * Ghidra symbol: FUN_1e5dcea8ee0
 * Signature: undefined FUN_1e5dcea8ee0(void)
 */

void FUN_1e5dcea8ee0(void)

{
  longlong *plVar1;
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
  local_18 = 0x16;
  uStack_10 = 0x1f;
  builtin_strncpy(local_28,"fov_circle_color_legit",0x17);
  plVar1 = (longlong *)FUN_1e5dcc200c0(0x7469,local_38,&local_28);
  FUN_1e5dce954d0("inner color",*plVar1 + 0x30);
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
  local_18 = 0x1d;
  uStack_10 = 0x1f;
  builtin_strncpy(local_28,"fov_circle_color_legit_border",0x1e);
  plVar1 = (longlong *)FUN_1e5dcc200c0(0x6564726f,local_38,&local_28);
  FUN_1e5dce954d0("border color",*plVar1 + 0x30);
  if (0xf < uStack_10) {
    if (0xfff < uStack_10 + 1) {
      if ((char *)0x1f < local_28 + (-8 - *(longlong *)(local_28 + -8))) {
                    /* WARNING: Subroutine does not return */
        _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
      }
    }
    thunk_FUN_1e5dcd2e250();
  }
  return;
}

