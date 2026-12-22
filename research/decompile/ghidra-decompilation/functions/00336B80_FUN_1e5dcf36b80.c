/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcf36b80
 * RVA: 0x336B80
 * Ghidra symbol: FUN_1e5dcf36b80
 * Signature: undefined FUN_1e5dcf36b80(void)
 */

void FUN_1e5dcf36b80(undefined8 param_1)

{
  char cVar1;
  longlong *plVar2;
  undefined1 local_48 [16];
  char *local_38;
  undefined8 uStack_30;
  undefined8 local_28;
  ulonglong uStack_20;
  
  local_38 = (char *)0x0;
  uStack_30 = 0;
  local_28 = 0;
  uStack_20 = 0;
  local_38 = (char *)FUN_1e5dcc108e0(0x20);
  local_28 = 0x18;
  uStack_20 = 0x1f;
  builtin_strncpy(local_38,"misc_aspect_ratio_enable",0x19);
  plVar2 = (longlong *)FUN_1e5dcc10600(&DAT_1e5dd76e200,local_48);
  cVar1 = *(char *)(*plVar2 + 0x30);
  if (0xf < uStack_20) {
    if (0xfff < uStack_20 + 1) {
      if ((char *)0x1f < local_38 + (-8 - *(longlong *)(local_38 + -8))) {
                    /* WARNING: Subroutine does not return */
        _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
      }
    }
    thunk_FUN_1e5dcd2e250();
  }
  local_28 = 0;
  uStack_20 = 0xf;
  local_38 = (char *)((ulonglong)local_38 & 0xffffffffffffff00);
  if (cVar1 != '\0') {
    local_38 = (char *)0x0;
    uStack_30 = 0;
    local_28 = 0;
    uStack_20 = 0;
    local_38 = (char *)FUN_1e5dcc108e0(0x20);
    local_28 = 0x11;
    uStack_20 = 0x1f;
    builtin_strncpy(local_38,"misc_aspect_ratio",0x12);
    FUN_1e5dcc0fc90(&DAT_1e5dd76caf0,local_48);
    if (0xf < uStack_20) {
      if (0xfff < uStack_20 + 1) {
        if ((char *)0x1f < local_38 + (-8 - *(longlong *)(local_38 + -8))) {
                    /* WARNING: Subroutine does not return */
          _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
        }
      }
      thunk_FUN_1e5dcd2e250();
    }
    return;
  }
  (*DAT_1e5dd40aa28)(param_1);
  return;
}

