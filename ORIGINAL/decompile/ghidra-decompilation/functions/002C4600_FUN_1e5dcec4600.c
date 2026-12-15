/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcec4600
 * RVA: 0x2C4600
 * Ghidra symbol: FUN_1e5dcec4600
 * Signature: undefined FUN_1e5dcec4600(void)
 */

void FUN_1e5dcec4600(undefined8 param_1)

{
  longlong *plVar1;
  undefined8 local_res8;
  undefined4 local_res10 [2];
  undefined1 local_38 [16];
  char *local_28;
  undefined8 uStack_20;
  undefined8 local_18;
  ulonglong uStack_10;
  
  local_28 = (char *)0x0;
  uStack_20 = 0;
  local_18 = 0;
  uStack_10 = 0;
  local_res8 = param_1;
  local_28 = (char *)FUN_1e5dcc108e0(0x20);
  local_18 = 0x14;
  uStack_10 = 0x1f;
  builtin_strncpy(local_28,"misc_fov_changer_deg",0x15);
  local_res8 = CONCAT44(local_res8._4_4_,0x42a00000);
  local_res10[0] = 0x3f800000;
  plVar1 = (longlong *)FUN_1e5dcc0fc90(&DAT_1e5dd76caf0,local_38,&local_28);
  FUN_1e5dce11570("camera",8,*plVar1 + 0x30,local_res10,&local_res8,"+%.f%",0x10);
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
  local_18 = 0x16;
  uStack_10 = 0x1f;
  builtin_strncpy(local_28,"misc_fov_viewmodel_deg",0x17);
  local_res8 = CONCAT44(local_res8._4_4_,0x42c80000);
  local_res10[0] = 0x3f800000;
  plVar1 = (longlong *)FUN_1e5dcc0fc90(&DAT_1e5dd76caf0,local_38,&local_28);
  FUN_1e5dce11570("viewmodel",8,*plVar1 + 0x30,local_res10,&local_res8,"+%.f%",0x10);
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

