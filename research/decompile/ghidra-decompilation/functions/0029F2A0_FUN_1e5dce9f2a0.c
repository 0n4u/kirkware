/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dce9f2a0
 * RVA: 0x29F2A0
 * Ghidra symbol: FUN_1e5dce9f2a0
 * Signature: undefined FUN_1e5dce9f2a0(void)
 */

void FUN_1e5dce9f2a0(void)

{
  longlong *plVar1;
  undefined1 local_58 [16];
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
  local_28 = 0x13;
  uStack_20 = 0x1f;
  builtin_strncpy(local_38,"menu_exploits_lists",0x14);
  plVar1 = (longlong *)FUN_1e5dcc0f9e0(0x73,local_58,&local_38);
  FUN_1e5dccd1df0(*plVar1 + 0x30,local_48);
  if (0xf < uStack_20) {
    if ((0xfff < uStack_20 + 1) && ((char *)0x1f < local_38 + (-8 - *(longlong *)(local_38 + -8))))
    {
                    /* WARNING: Subroutine does not return */
      _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
    }
    thunk_FUN_1e5dcd2e250();
  }
  local_38 = (char *)0x0;
  uStack_30 = 0;
  local_28 = 0;
  uStack_20 = 0;
  local_38 = (char *)FUN_1e5dcc108e0(0x20);
  local_28 = 0x13;
  uStack_20 = 0x1f;
  builtin_strncpy(local_38,"menu_exploits_lists",0x14);
  plVar1 = (longlong *)FUN_1e5dcc0f9e0(0x73,local_48,&local_38);
  FUN_1e5dccd1df0(*plVar1 + 0x30,local_58);
  if (0xf < uStack_20) {
    if ((0xfff < uStack_20 + 1) && ((char *)0x1f < local_38 + (-8 - *(longlong *)(local_38 + -8))))
    {
                    /* WARNING: Subroutine does not return */
      _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
    }
    thunk_FUN_1e5dcd2e250();
  }
  local_38 = (char *)0x0;
  uStack_30 = 0;
  local_28 = 0;
  uStack_20 = 0;
  local_38 = (char *)FUN_1e5dcc108e0(0x20);
  local_28 = 0x13;
  uStack_20 = 0x1f;
  builtin_strncpy(local_38,"menu_exploits_lists",0x14);
  plVar1 = (longlong *)FUN_1e5dcc0f9e0(0x73,local_48,&local_38);
  FUN_1e5dccd1df0(*plVar1 + 0x30,local_58);
  if (0xf < uStack_20) {
    if ((0xfff < uStack_20 + 1) && ((char *)0x1f < local_38 + (-8 - *(longlong *)(local_38 + -8))))
    {
                    /* WARNING: Subroutine does not return */
      _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
    }
    thunk_FUN_1e5dcd2e250();
  }
  return;
}

