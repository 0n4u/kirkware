/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dceed380
 * RVA: 0x2ED380
 * Ghidra symbol: FUN_1e5dceed380
 * Signature: undefined FUN_1e5dceed380(void)
 */

void FUN_1e5dceed380(void)

{
  longlong *plVar1;
  undefined1 local_58 [16];
  char *local_48;
  undefined8 uStack_40;
  undefined8 local_38;
  ulonglong uStack_30;
  undefined *local_28;
  undefined *local_20;
  undefined *local_18;
  undefined *local_10;
  
  local_28 = &DAT_1e5dd27d1b4;
  local_20 = &DAT_1e5dd27d1c8;
  local_18 = &DAT_1e5dd269364;
  local_10 = &DAT_1e5dd275d84;
  local_48 = (char *)0x0;
  uStack_40 = 0;
  local_38 = 0;
  uStack_30 = 0;
  local_48 = (char *)FUN_1e5dcc108e0(0x20);
  local_38 = 0x15;
  uStack_30 = 0x1f;
  builtin_strncpy(local_48,"menu_watermark_extras",0x16);
  plVar1 = (longlong *)FUN_1e5dcc0f9e0(0x73,local_58,&local_48);
  FUN_1e5dce0fa30("extras",*plVar1 + 0x30);
  if (0xf < uStack_30) {
    if (0xfff < uStack_30 + 1) {
      if ((char *)0x1f < local_48 + (-8 - *(longlong *)(local_48 + -8))) {
                    /* WARNING: Subroutine does not return */
        _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
      }
    }
    thunk_FUN_1e5dcd2e250();
  }
  return;
}

