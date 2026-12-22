/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dceec960
 * RVA: 0x2EC960
 * Ghidra symbol: FUN_1e5dceec960
 * Signature: undefined FUN_1e5dceec960(void)
 */

void FUN_1e5dceec960(void)

{
  longlong *plVar1;
  undefined4 local_res10 [2];
  undefined4 local_res18 [4];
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
  local_18 = 0x10;
  uStack_10 = 0x1f;
  builtin_strncpy(local_28,"misc_zoom_amount",0x11);
  local_res10[0] = 0x42200000;
  local_res18[0] = 0x3f800000;
  plVar1 = (longlong *)FUN_1e5dcc0fc90(&DAT_1e5dd76caf0,local_38,&local_28);
  FUN_1e5dce11570("zoom amount",8,*plVar1 + 0x30,local_res18,local_res10,&DAT_1e5dd27aef8,0x10);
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

