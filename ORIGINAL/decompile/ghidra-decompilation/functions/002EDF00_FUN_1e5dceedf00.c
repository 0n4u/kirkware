/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dceedf00
 * RVA: 0x2EDF00
 * Ghidra symbol: FUN_1e5dceedf00
 * Signature: undefined FUN_1e5dceedf00(void)
 */

void FUN_1e5dceedf00(void)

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
  local_18 = 0x12;
  uStack_10 = 0x1f;
  builtin_strncpy(local_28,"entities_box_style",0x13);
  plVar1 = (longlong *)FUN_1e5dcc10150(&DAT_1e5dd76ca70,local_38);
  FUN_1e5dce0f870("style",*plVar1 + 0x30);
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

