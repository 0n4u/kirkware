/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dceed6e0
 * RVA: 0x2ED6E0
 * Ghidra symbol: FUN_1e5dceed6e0
 * Signature: undefined FUN_1e5dceed6e0(void)
 */

void FUN_1e5dceed6e0(void)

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
  local_18 = 0x18;
  uStack_10 = 0x1f;
  builtin_strncpy(local_28,"exploits_rapidfire_speed",0x19);
  local_res10[0] = 0x2d;
  local_res18[0] = 2;
  plVar1 = (longlong *)FUN_1e5dcc10150(&DAT_1e5dd76ca70,local_38,&local_28);
  FUN_1e5dce11570("speed ##rapidfire",4,*plVar1 + 0x30,local_res18,local_res10,"%d packets",0x10);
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

