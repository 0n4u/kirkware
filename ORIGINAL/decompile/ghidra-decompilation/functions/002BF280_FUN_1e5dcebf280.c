/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcebf280
 * RVA: 0x2BF280
 * Ghidra symbol: FUN_1e5dcebf280
 * Signature: undefined FUN_1e5dcebf280(void)
 */

void FUN_1e5dcebf280(undefined1 *param_1)

{
  char cVar1;
  int iVar2;
  longlong *plVar3;
  undefined1 *local_res8;
  undefined4 local_res10 [2];
  uint in_stack_ffffffffffffff58;
  undefined1 local_88 [16];
  char *local_78;
  undefined8 uStack_70;
  undefined8 local_68;
  ulonglong uStack_60;
  undefined1 local_58 [56];
  undefined8 local_20;
  
  local_78 = (char *)0x0;
  uStack_70 = 0;
  local_68 = 0;
  uStack_60 = 0;
  local_res8 = param_1;
  local_78 = (char *)FUN_1e5dcc108e0(0x20);
  local_68 = 0x12;
  uStack_60 = 0x1f;
  builtin_strncpy(local_78,"misc_bunnyhop_mode",0x13);
  plVar3 = (longlong *)FUN_1e5dcc10150(&DAT_1e5dd76ca70,local_88);
  iVar2 = *(int *)(*plVar3 + 0x30);
  if (0xf < uStack_60) {
    if ((0xfff < uStack_60 + 1) && ((char *)0x1f < local_78 + (-8 - *(longlong *)(local_78 + -8))))
    {
                    /* WARNING: Subroutine does not return */
      _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
    }
    thunk_FUN_1e5dcd2e250();
  }
  if (iVar2 == 0) {
    local_78 = (char *)0x0;
    uStack_70 = 0;
    local_68 = 0;
    uStack_60 = 0;
    local_78 = (char *)FUN_1e5dcc108e0(0x20);
    local_68 = 0x14;
    uStack_60 = 0x1f;
    builtin_strncpy(local_78,"misc_bunnyhop_chance",0x15);
    local_res8 = (undefined1 *)CONCAT44(local_res8._4_4_,100);
    local_res10[0] = 0;
    plVar3 = (longlong *)FUN_1e5dcc10150(&DAT_1e5dd76ca70,local_88,&local_78);
    FUN_1e5dce11570("bunnyhop chance",4,*plVar3 + 0x30,local_res10,&local_res8,"%d %%",0x10);
    if (uStack_60 < 0x10) goto LAB_1e5dcebf8df;
    if ((0xfff < uStack_60 + 1) && ((char *)0x1f < local_78 + (-8 - *(longlong *)(local_78 + -8))))
    {
                    /* WARNING: Subroutine does not return */
      _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
    }
  }
  else {
    local_res8 = local_58;
    local_20 = 0;
    local_78 = (char *)0x0;
    uStack_70 = 0;
    local_68 = 0;
    uStack_60 = 0;
    local_78 = (char *)FUN_1e5dcc108e0(0x20);
    local_68 = 0x12;
    uStack_60 = 0x1f;
    builtin_strncpy(local_78,"misc_bunnyhop_skip",0x13);
    plVar3 = (longlong *)FUN_1e5dcc10600(&DAT_1e5dd76e200,local_88);
    in_stack_ffffffffffffff58 = in_stack_ffffffffffffff58 & 0xffffff00;
    FUN_1e5dce0a810("hop skip pattern",*plVar3 + 0x30,0,0,local_58,0,in_stack_ffffffffffffff58);
    if (0xf < uStack_60) {
      if ((0xfff < uStack_60 + 1) && ((char *)0x1f < local_78 + (-8 - *(longlong *)(local_78 + -8)))
         ) {
                    /* WARNING: Subroutine does not return */
        _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
      }
      thunk_FUN_1e5dcd2e250();
    }
    local_78 = (char *)0x0;
    uStack_70 = 0;
    local_68 = 0;
    uStack_60 = 0;
    local_78 = (char *)FUN_1e5dcc108e0(0x20);
    local_68 = 0x12;
    uStack_60 = 0x1f;
    builtin_strncpy(local_78,"misc_bunnyhop_skip",0x13);
    plVar3 = (longlong *)FUN_1e5dcc10600(&DAT_1e5dd76e200,local_88);
    cVar1 = *(char *)(*plVar3 + 0x30);
    if (0xf < uStack_60) {
      if ((0xfff < uStack_60 + 1) && ((char *)0x1f < local_78 + (-8 - *(longlong *)(local_78 + -8)))
         ) {
                    /* WARNING: Subroutine does not return */
        _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
      }
      thunk_FUN_1e5dcd2e250();
    }
    if (cVar1 != '\0') {
      local_78 = (char *)0x0;
      uStack_70 = 0;
      local_68 = 0;
      uStack_60 = 0;
      local_78 = (char *)FUN_1e5dcc108e0(0x20);
      local_68 = 0x18;
      uStack_60 = 0x1f;
      builtin_strncpy(local_78,"misc_bunnyhop_skip_ticks",0x19);
      local_res8 = (undefined1 *)CONCAT44(local_res8._4_4_,0xf);
      local_res10[0] = 2;
      plVar3 = (longlong *)FUN_1e5dcc10150(&DAT_1e5dd76ca70,local_88,&local_78);
      in_stack_ffffffffffffff58 = 0;
      FUN_1e5dce11570("skip every N jumps",4,*plVar3 + 0x30,local_res10,&local_res8,&DAT_1e5dd264b58
                      ,0x10);
      if (0xf < uStack_60) {
        if ((0xfff < uStack_60 + 1) &&
           ((char *)0x1f < local_78 + (-8 - *(longlong *)(local_78 + -8)))) {
                    /* WARNING: Subroutine does not return */
          _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
        }
        thunk_FUN_1e5dcd2e250();
      }
    }
    local_res8 = local_58;
    local_20 = 0;
    local_78 = (char *)0x0;
    uStack_70 = 0;
    local_68 = 0;
    uStack_60 = 0;
    local_78 = (char *)FUN_1e5dcc108e0(0x20);
    local_68 = 0x15;
    uStack_60 = 0x1f;
    builtin_strncpy(local_78,"misc_bunnyhop_airheld",0x16);
    plVar3 = (longlong *)FUN_1e5dcc10600(&DAT_1e5dd76e200,local_88);
    FUN_1e5dce0a810("air hold jump",*plVar3 + 0x30,0,0,local_58,0,
                    in_stack_ffffffffffffff58 & 0xffffff00);
    if (0xf < uStack_60) {
      if ((0xfff < uStack_60 + 1) && ((char *)0x1f < local_78 + (-8 - *(longlong *)(local_78 + -8)))
         ) {
                    /* WARNING: Subroutine does not return */
        _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
      }
      thunk_FUN_1e5dcd2e250();
    }
    local_78 = (char *)0x0;
    uStack_70 = 0;
    local_68 = 0;
    uStack_60 = 0;
    local_78 = (char *)FUN_1e5dcc108e0(0x20);
    local_68 = 0x15;
    uStack_60 = 0x1f;
    builtin_strncpy(local_78,"misc_bunnyhop_airheld",0x16);
    plVar3 = (longlong *)FUN_1e5dcc10600(&DAT_1e5dd76e200,local_88);
    cVar1 = *(char *)(*plVar3 + 0x30);
    if (0xf < uStack_60) {
      if ((0xfff < uStack_60 + 1) && ((char *)0x1f < local_78 + (-8 - *(longlong *)(local_78 + -8)))
         ) {
                    /* WARNING: Subroutine does not return */
        _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
      }
      thunk_FUN_1e5dcd2e250();
    }
    if (cVar1 == '\0') goto LAB_1e5dcebf8df;
    local_78 = (char *)0x0;
    uStack_70 = 0;
    local_68 = 0;
    uStack_60 = 0;
    local_78 = (char *)FUN_1e5dcc108e0(0x20);
    local_68 = 0x1b;
    uStack_60 = 0x1f;
    builtin_strncpy(local_78,"misc_bunnyhop_airheld_ticks",0x1c);
    local_res8 = (undefined1 *)CONCAT44(local_res8._4_4_,10);
    local_res10[0] = 1;
    plVar3 = (longlong *)FUN_1e5dcc10150(&DAT_1e5dd76ca70,local_88,&local_78);
    FUN_1e5dce11570("air hold ticks",4,*plVar3 + 0x30,local_res10,&local_res8,&DAT_1e5dd264b58,0x10)
    ;
    if (uStack_60 < 0x10) goto LAB_1e5dcebf8df;
    if ((0xfff < uStack_60 + 1) && ((char *)0x1f < local_78 + (-8 - *(longlong *)(local_78 + -8))))
    {
                    /* WARNING: Subroutine does not return */
      _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
    }
  }
  thunk_FUN_1e5dcd2e250();
LAB_1e5dcebf8df:
  local_78 = (char *)0x0;
  uStack_70 = 0;
  local_68 = 0;
  uStack_60 = 0;
  local_78 = (char *)FUN_1e5dcc108e0(0x20);
  local_68 = 0x12;
  uStack_60 = 0x1f;
  builtin_strncpy(local_78,"misc_bunnyhop_mode",0x13);
  plVar3 = (longlong *)FUN_1e5dcc10150(&DAT_1e5dd76ca70,local_88);
  FUN_1e5dce0f870("bunnyhop mode",*plVar3 + 0x30);
  if (0xf < uStack_60) {
    if ((0xfff < uStack_60 + 1) && ((char *)0x1f < local_78 + (-8 - *(longlong *)(local_78 + -8))))
    {
                    /* WARNING: Subroutine does not return */
      _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
    }
    thunk_FUN_1e5dcd2e250();
  }
  return;
}

