/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dceed250
 * RVA: 0x2ED250
 * Ghidra symbol: FUN_1e5dceed250
 * Signature: undefined FUN_1e5dceed250(void)
 */

void FUN_1e5dceed250(void)

{
  longlong *plVar1;
  undefined1 local_58 [16];
  char *local_48;
  char *local_40;
  char *local_38;
  char *local_30;
  undefined8 uStack_28;
  undefined8 local_20;
  ulonglong uStack_18;
  
  local_48 = "tickbase";
  local_40 = "choke";
  local_38 = "desynculator";
  local_30 = (char *)0x0;
  uStack_28 = 0;
  local_20 = 0;
  uStack_18 = 0;
  local_30 = (char *)FUN_1e5dcc108e0(0x20);
  local_20 = 0x13;
  uStack_18 = 0x1f;
  builtin_strncpy(local_30,"menu_exploits_lists",0x14);
  plVar1 = (longlong *)FUN_1e5dcc0f9e0(0x73,local_58,&local_30);
  FUN_1e5dce0fa30("indicators",*plVar1 + 0x30);
  if (0xf < uStack_18) {
    if (0xfff < uStack_18 + 1) {
      if ((char *)0x1f < local_30 + (-8 - *(longlong *)(local_30 + -8))) {
                    /* WARNING: Subroutine does not return */
        _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
      }
    }
    thunk_FUN_1e5dcd2e250();
  }
  return;
}

