/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dceba960
 * RVA: 0x2BA960
 * Ghidra symbol: FUN_1e5dceba960
 * Signature: undefined FUN_1e5dceba960(void)
 */

void FUN_1e5dceba960(undefined1 *param_1)

{
  longlong *plVar1;
  undefined1 *local_res8;
  undefined4 local_res10 [2];
  uint uVar2;
  undefined1 local_78 [16];
  char *local_68;
  undefined8 uStack_60;
  undefined8 local_58;
  ulonglong uStack_50;
  undefined1 local_48 [56];
  undefined8 local_10;
  
  local_68 = (char *)0x0;
  uStack_60 = 0;
  local_58 = 0;
  uStack_50 = 0;
  local_res8 = param_1;
  local_68 = (char *)FUN_1e5dcc108e0(0x20);
  local_58 = 0x12;
  uStack_50 = 0x1f;
  builtin_strncpy(local_68,"misc_fakelag_ticks",0x13);
  local_res8 = (undefined1 *)CONCAT44(local_res8._4_4_,0x17);
  local_res10[0] = 1;
  plVar1 = (longlong *)FUN_1e5dcc10150(&DAT_1e5dd76ca70,local_78,&local_68);
  FUN_1e5dce11570("fakelag ticks",4,*plVar1 + 0x30,local_res10,&local_res8,"%d ticks",0x10);
  if (0xf < uStack_50) {
    if (0xfff < uStack_50 + 1) {
      if ((char *)0x1f < local_68 + (-8 - *(longlong *)(local_68 + -8))) {
                    /* WARNING: Subroutine does not return */
        _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
      }
    }
    thunk_FUN_1e5dcd2e250();
  }
  local_68 = (char *)0x0;
  uStack_60 = 0;
  local_58 = 0;
  uStack_50 = 0;
  local_68 = (char *)FUN_1e5dcc108e0(0x20);
  local_58 = 0x15;
  uStack_50 = 0x1f;
  builtin_strncpy(local_68,"misc_fakelag_variance",0x16);
  local_res8 = (undefined1 *)CONCAT44(local_res8._4_4_,100);
  local_res10[0] = 0;
  plVar1 = (longlong *)FUN_1e5dcc10150(&DAT_1e5dd76ca70,local_78,&local_68);
  uVar2 = 0;
  FUN_1e5dce11570("fakelag variance",4,*plVar1 + 0x30,local_res10,&local_res8,"%d %%",0x10);
  if (0xf < uStack_50) {
    if (0xfff < uStack_50 + 1) {
      if ((char *)0x1f < local_68 + (-8 - *(longlong *)(local_68 + -8))) {
                    /* WARNING: Subroutine does not return */
        _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
      }
    }
    thunk_FUN_1e5dcd2e250();
  }
  local_res8 = local_48;
  local_10 = 0;
  local_68 = (char *)0x0;
  uStack_60 = 0;
  local_58 = 0;
  uStack_50 = 0;
  local_68 = (char *)FUN_1e5dcc108e0(0x20);
  local_58 = 0x13;
  uStack_50 = 0x1f;
  builtin_strncpy(local_68,"misc_fakelag_onshot",0x14);
  plVar1 = (longlong *)FUN_1e5dcc10600(&DAT_1e5dd76e200,local_78);
  FUN_1e5dce0a810("fakelag on-shot",*plVar1 + 0x30,0,0,local_48,0,uVar2 & 0xffffff00);
  if (0xf < uStack_50) {
    if (0xfff < uStack_50 + 1) {
      if ((char *)0x1f < local_68 + (-8 - *(longlong *)(local_68 + -8))) {
                    /* WARNING: Subroutine does not return */
        _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
      }
    }
    thunk_FUN_1e5dcd2e250();
  }
  return;
}

