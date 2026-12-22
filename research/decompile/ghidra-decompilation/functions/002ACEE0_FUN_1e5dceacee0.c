/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dceacee0
 * RVA: 0x2ACEE0
 * Ghidra symbol: FUN_1e5dceacee0
 * Signature: undefined FUN_1e5dceacee0(void)
 */

void FUN_1e5dceacee0(void)

{
  longlong *plVar1;
  undefined1 *local_res8;
  undefined4 local_res10 [2];
  uint in_stack_ffffffffffffff78;
  uint uVar2;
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
  local_58 = 0x18;
  uStack_50 = 0x1f;
  builtin_strncpy(local_68,"rage_norecoil_standalone",0x19);
  plVar1 = (longlong *)FUN_1e5dcc10600(&DAT_1e5dd76e200,local_78);
  FUN_1e5dce0a810("standalone norecoil",*plVar1 + 0x30,0,0,local_48,0,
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
  local_68 = (char *)0x0;
  uStack_60 = 0;
  local_58 = 0;
  uStack_50 = 0;
  local_68 = (char *)FUN_1e5dcc108e0(0x20);
  local_58 = 0x16;
  uStack_50 = 0x1f;
  builtin_strncpy(local_68,"rage_norecoil_strength",0x17);
  local_res8 = (undefined1 *)CONCAT44(local_res8._4_4_,0x3f800000);
  local_res10[0] = 0;
  plVar1 = (longlong *)FUN_1e5dcc0fc90(&DAT_1e5dd76caf0,local_78,&local_68);
  uVar2 = 0;
  FUN_1e5dce11570("strength ##recoil",8,*plVar1 + 0x30,local_res10,&local_res8,&DAT_1e5dd27010c,1);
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
  local_58 = 0x16;
  uStack_50 = 0x1f;
  builtin_strncpy(local_68,"rage_norecoil_absolute",0x17);
  plVar1 = (longlong *)FUN_1e5dcc10600(&DAT_1e5dd76e200,local_78);
  uVar2 = uVar2 & 0xffffff00;
  FUN_1e5dce0a810("absolute norecoil",*plVar1 + 0x30,0,0,local_48,
                  "if enabled, will affect the bullets aspect of norecoil",uVar2);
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
  local_58 = 0x14;
  uStack_50 = 0x1f;
  builtin_strncpy(local_68,"rage_norecoil_visual",0x15);
  plVar1 = (longlong *)FUN_1e5dcc10600(&DAT_1e5dd76e200,local_78);
  FUN_1e5dce0a810("visual norecoil",*plVar1 + 0x30,0,0,local_48,
                  "if enabled, will affect your visual aspect of norecoil",uVar2 & 0xffffff00);
  if (0xf < uStack_50) {
    if (0xfff < uStack_50 + 1) {
      if ((char *)0x1f < local_68 + (-8 - *(longlong *)(local_68 + -8))) {
                    /* WARNING: Subroutine does not return */
        _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
      }
    }
    thunk_FUN_1e5dcd2e250();
  }
  FUN_1e5dce08980("type is inherited by nospread type.");
  return;
}

