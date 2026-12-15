/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dceac780
 * RVA: 0x2AC780
 * Ghidra symbol: FUN_1e5dceac780
 * Signature: undefined FUN_1e5dceac780(void)
 */

void FUN_1e5dceac780(void)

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
  local_68 = (char *)0x0;
  uStack_60 = 0;
  local_58 = 0;
  uStack_50 = 0;
  local_68 = (char *)FUN_1e5dcc108e0(0x20);
  local_58 = 0x12;
  uStack_50 = 0x1f;
  builtin_strncpy(local_68,"rage_autofire_ammo",0x13);
  plVar1 = (longlong *)FUN_1e5dcc10600(&DAT_1e5dd76e200,local_78);
  in_stack_ffffffffffffff78 = in_stack_ffffffffffffff78 & 0xffffff00;
  FUN_1e5dce0a810("ammo check",*plVar1 + 0x30,0,0,local_48,0,in_stack_ffffffffffffff78);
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
  FUN_1e5dcea1a00("only autofire if the weapon reports ammo, disable for custom sweps/no-clip guns."
                 );
  local_res8 = local_48;
  local_10 = 0;
  local_68 = (char *)0x0;
  uStack_60 = 0;
  local_58 = 0;
  uStack_50 = 0;
  local_68 = (char *)FUN_1e5dcc108e0(0x20);
  local_58 = 0x13;
  uStack_50 = 0x1f;
  builtin_strncpy(local_68,"rage_autofire_rapid",0x14);
  plVar1 = (longlong *)FUN_1e5dcc10600(&DAT_1e5dd76e200,local_78);
  FUN_1e5dce0a810("rapid attack",*plVar1 + 0x30,0,0,local_48,0,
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
                 "the cheat will turn on and off in_attack rapidly, mostly used for custom weapon packs."
                 );
  local_68 = (char *)0x0;
  uStack_60 = 0;
  local_58 = 0;
  uStack_50 = 0;
  local_68 = (char *)FUN_1e5dcc108e0(0x20);
  local_58 = 0x19;
  uStack_50 = 0x1f;
  builtin_strncpy(local_68,"rage_autofire_rapid_delay",0x1a);
  local_res8 = (undefined1 *)CONCAT44(local_res8._4_4_,0x3f666666);
  local_res10[0] = 0;
  plVar1 = (longlong *)FUN_1e5dcc0fc90(&DAT_1e5dd76caf0,local_78,&local_68);
  FUN_1e5dce11570("rapid attack delay",8,*plVar1 + 0x30,local_res10,&local_res8,"%.1f ms",0x10);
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

