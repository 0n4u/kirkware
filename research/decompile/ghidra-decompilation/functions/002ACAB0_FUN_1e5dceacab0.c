/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dceacab0
 * RVA: 0x2ACAB0
 * Ghidra symbol: FUN_1e5dceacab0
 * Signature: undefined FUN_1e5dceacab0(void)
 */

void FUN_1e5dceacab0(void)

{
  longlong *plVar1;
  undefined ***local_res8;
  undefined4 local_res10 [2];
  uint in_stack_ffffffffffffff28;
  char *local_c8;
  undefined8 uStack_c0;
  undefined8 local_b8;
  ulonglong uStack_b0;
  undefined1 local_a8 [16];
  char *local_98;
  char *local_90;
  undefined *local_88;
  undefined *local_80;
  undefined *local_78;
  char *local_70;
  char *local_68;
  undefined *local_60;
  char *local_58;
  undefined **local_48 [7];
  undefined ***local_10;
  
  local_res8 = local_48;
  local_10 = (undefined ***)0x0;
  local_c8 = (char *)0x0;
  uStack_c0 = 0;
  local_b8 = 0;
  uStack_b0 = 0;
  local_c8 = (char *)FUN_1e5dcc108e0(0x20);
  local_b8 = 0x18;
  uStack_b0 = 0x1f;
  builtin_strncpy(local_c8,"rage_nospread_standalone",0x19);
  plVar1 = (longlong *)FUN_1e5dcc10600(&DAT_1e5dd76e200,local_a8);
  FUN_1e5dce0a810("standalone nospread",*plVar1 + 0x30,0,0,local_48,0,
                  in_stack_ffffffffffffff28 & 0xffffff00);
  if (0xf < uStack_b0) {
    if (0xfff < uStack_b0 + 1) {
      if ((char *)0x1f < local_c8 + (-8 - *(longlong *)(local_c8 + -8))) {
                    /* WARNING: Subroutine does not return */
        _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
      }
    }
    thunk_FUN_1e5dcd2e250();
  }
  local_c8 = (char *)0x0;
  uStack_c0 = 0;
  local_b8 = 0;
  uStack_b0 = 0;
  local_c8 = (char *)FUN_1e5dcc108e0(0x20);
  local_b8 = 0x16;
  uStack_b0 = 0x1f;
  builtin_strncpy(local_c8,"rage_nospread_strength",0x17);
  local_res8 = (undefined ***)CONCAT44(local_res8._4_4_,0x3f800000);
  local_res10[0] = 0;
  plVar1 = (longlong *)FUN_1e5dcc0fc90(&DAT_1e5dd76caf0,local_a8,&local_c8);
  FUN_1e5dce11570("strength ##spread",8,*plVar1 + 0x30,local_res10,&local_res8,&DAT_1e5dd27010c,1);
  if (0xf < uStack_b0) {
    if (0xfff < uStack_b0 + 1) {
      if ((char *)0x1f < local_c8 + (-8 - *(longlong *)(local_c8 + -8))) {
                    /* WARNING: Subroutine does not return */
        _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
      }
    }
    thunk_FUN_1e5dcd2e250();
  }
  local_res8 = local_48;
  local_48[0] = &PTR_LAB_1e5dd277f40;
  local_10 = local_48;
  local_c8 = (char *)0x0;
  uStack_c0 = 0;
  local_b8 = 0;
  uStack_b0 = 0;
  local_c8 = (char *)FUN_1e5dcc108e0(0x20);
  local_b8 = 0x16;
  uStack_b0 = 0x1f;
  builtin_strncpy(local_c8,"rage_seed_manipulation",0x17);
  plVar1 = (longlong *)FUN_1e5dcc10600(&DAT_1e5dd76e200,local_a8);
  FUN_1e5dce0a810("seed manipulation",*plVar1 + 0x30,0,0,local_48,
                  "seed manipulation changes the spread pattern of weapons, for example, 33 would likely give you a smaller clump spread from a shotgun."
                  ,1);
  if (0xf < uStack_b0) {
    if (0xfff < uStack_b0 + 1) {
      if ((char *)0x1f < local_c8 + (-8 - *(longlong *)(local_c8 + -8))) {
                    /* WARNING: Subroutine does not return */
        _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
      }
    }
    thunk_FUN_1e5dcd2e250();
  }
  local_98 = "automatic";
  local_90 = "engine";
  local_88 = &DAT_1e5dd27b78c;
  local_80 = &DAT_1e5dd27b7a4;
  local_78 = &DAT_1e5dd26df48;
  local_70 = "vguns";
  local_68 = "arccw";
  local_60 = &DAT_1e5dd27b764;
  local_58 = "csbase";
  local_c8 = (char *)0x0;
  uStack_c0 = 0;
  local_b8 = 0;
  uStack_b0 = 0;
  local_c8 = (char *)FUN_1e5dcc108e0(0x20);
  local_b8 = 0x12;
  uStack_b0 = 0x1f;
  builtin_strncpy(local_c8,"rage_nospread_type",0x13);
  plVar1 = (longlong *)FUN_1e5dcc10150(&DAT_1e5dd76ca70,local_a8);
  FUN_1e5dce0f870(&DAT_1e5dd2600e4,*plVar1 + 0x30);
  if (0xf < uStack_b0) {
    if (0xfff < uStack_b0 + 1) {
      if ((char *)0x1f < local_c8 + (-8 - *(longlong *)(local_c8 + -8))) {
                    /* WARNING: Subroutine does not return */
        _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
      }
    }
    thunk_FUN_1e5dcd2e250();
  }
  return;
}

