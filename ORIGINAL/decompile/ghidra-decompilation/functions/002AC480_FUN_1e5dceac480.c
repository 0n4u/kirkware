/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dceac480
 * RVA: 0x2AC480
 * Ghidra symbol: FUN_1e5dceac480
 * Signature: undefined FUN_1e5dceac480(void)
 */

void FUN_1e5dceac480(void)

{
  longlong *plVar1;
  undefined1 *local_res8;
  undefined4 local_res10 [2];
  uint in_stack_ffffffffffffff78;
  undefined1 local_78 [16];
  char *local_68;
  undefined8 uStack_60;
  undefined8 local_58;
  ulonglong uStack_50;
  undefined1 local_48 [56];
  undefined8 local_10;
  
  local_res8 = local_48;
  local_10 = 0;
  local_58 = 0xd;
  uStack_50 = 0xf;
  local_68 = (char *)0x6e61635f65676172;
  uStack_60 = 0x657269665f;
  plVar1 = (longlong *)FUN_1e5dcc10600(&DAT_1e5dd76e200,local_78);
  in_stack_ffffffffffffff78 = in_stack_ffffffffffffff78 & 0xffffff00;
  FUN_1e5dce0a810("only when weapon can fire",*plVar1 + 0x30,0,0,local_48,0,
                  in_stack_ffffffffffffff78);
  if (0xf < uStack_50) {
    if (0xfff < uStack_50 + 1) {
      if ((char *)0x1f < local_68 + (-8 - *(longlong *)(local_68 + -8))) {
                    /* WARNING: Subroutine does not return */
        _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
      }
    }
    thunk_FUN_1e5dcd2e250();
  }
  FUN_1e5dcdd6870();
  FUN_1e5dcea1a00(
                 "the cheat will only aim at the target if your weapon has ammo and is able to fire."
                 );
  local_res8 = local_48;
  local_10 = 0;
  local_68 = (char *)0x0;
  uStack_60 = 0;
  local_58 = 0;
  uStack_50 = 0;
  local_68 = (char *)FUN_1e5dcc108e0(0x20);
  local_58 = 0x17;
  uStack_50 = 0x1f;
  builtin_strncpy(local_68,"rage_bound_optimization",0x18);
  plVar1 = (longlong *)FUN_1e5dcc10600(&DAT_1e5dd76e200,local_78);
  FUN_1e5dce0a810("bound optimization",*plVar1 + 0x30,0,0,local_48,0,
                  in_stack_ffffffffffffff78 & 0xffffff00);
  if (0xf < uStack_50) {
    if (0xfff < uStack_50 + 1) {
      if ((char *)0x1f < local_68 + (-8 - *(longlong *)(local_68 + -8))) {
                    /* WARNING: Subroutine does not return */
        _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
      }
    }
    thunk_FUN_1e5dcd2e250();
  }
  FUN_1e5dcdd6870();
  FUN_1e5dcea1a00(
                 "reduces expensive traceray checks by checking if the FOV is within the bounding boxes of players."
                 );
  local_58 = 8;
  uStack_50 = 0xf;
  local_68 = (char *)0x7470745f65676172;
  uStack_60 = 0;
  local_res8 = (undefined1 *)CONCAT44(local_res8._4_4_,0x80);
  local_res10[0] = 1;
  plVar1 = (longlong *)FUN_1e5dcc10150(&DAT_1e5dd76ca70,local_78,&local_68);
  FUN_1e5dce11570("targets per tick",4,*plVar1 + 0x30,local_res10,&local_res8,"%d players",0x10);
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

