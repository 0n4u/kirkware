/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcea9db0
 * RVA: 0x2A9DB0
 * Ghidra symbol: FUN_1e5dcea9db0
 * Signature: undefined FUN_1e5dcea9db0(void)
 */

void FUN_1e5dcea9db0(char **param_1)

{
  longlong *plVar1;
  char **local_res8;
  undefined4 local_res10 [2];
  undefined8 local_48;
  undefined8 uStack_40;
  undefined8 local_38;
  undefined8 local_30;
  char *local_28;
  undefined8 uStack_20;
  undefined8 local_18;
  ulonglong uStack_10;
  
  uStack_20 = 0;
  local_18 = 4;
  uStack_10 = 0xf;
  local_28 = (char *)0x656e6f6e;
  local_res8 = param_1;
  FUN_1e5dce93ed0("humanization",
                  CONCAT44(DAT_1e5dd2faa50 * 200.0,
                           (*(float *)(*(longlong *)(DAT_1e5dd3ea8c8 + 0x4048) + 0x28) * 0.5 -
                           *(float *)(DAT_1e5dd3ea8c8 + 0x393c) * 0.5) -
                           *(float *)(DAT_1e5dd3ea8c8 + 0x38f8)),0,&local_28);
  local_28 = (char *)0x0;
  uStack_20 = 0;
  local_18 = 0;
  uStack_10 = 0;
  local_28 = (char *)FUN_1e5dcc108e0(0x20);
  local_18 = 0x18;
  uStack_10 = 0x1f;
  builtin_strncpy(local_28,"legit_reaction_delay_min",0x19);
  local_res8 = (char **)CONCAT44(local_res8._4_4_,0x3f000000);
  local_res10[0] = 0;
  plVar1 = (longlong *)FUN_1e5dcc0fc90(&DAT_1e5dd76caf0,&local_48,&local_28);
  FUN_1e5dce11570("reaction delay min",8,*plVar1 + 0x30,local_res10,&local_res8,"%.3f s",0x10);
  if (0xf < uStack_10) {
    if (0xfff < uStack_10 + 1) {
      if ((char *)0x1f < local_28 + (-8 - *(longlong *)(local_28 + -8))) {
                    /* WARNING: Subroutine does not return */
        _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
      }
    }
    thunk_FUN_1e5dcd2e250();
  }
  FUN_1e5dcdd6870();
  FUN_1e5dcea1a00("minimum wait after acquiring a target before aim assist starts.");
  local_28 = (char *)0x0;
  uStack_20 = 0;
  local_18 = 0;
  uStack_10 = 0;
  local_28 = (char *)FUN_1e5dcc108e0(0x20);
  local_18 = 0x18;
  uStack_10 = 0x1f;
  builtin_strncpy(local_28,"legit_reaction_delay_max",0x19);
  local_res8 = (char **)CONCAT44(local_res8._4_4_,0x3f000000);
  local_res10[0] = 0;
  plVar1 = (longlong *)FUN_1e5dcc0fc90(&DAT_1e5dd76caf0,&local_48,&local_28);
  FUN_1e5dce11570("reaction delay max",8,*plVar1 + 0x30,local_res10,&local_res8,"%.3f s",0x10);
  if (0xf < uStack_10) {
    if (0xfff < uStack_10 + 1) {
      if ((char *)0x1f < local_28 + (-8 - *(longlong *)(local_28 + -8))) {
                    /* WARNING: Subroutine does not return */
        _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
      }
    }
    thunk_FUN_1e5dcd2e250();
  }
  local_18 = 0xf;
  uStack_10 = 0xf;
  local_28 = (char *)0x69615f746967656c;
  uStack_20 = 0x6573696f6e5f6d;
  local_res8 = (char **)CONCAT44(local_res8._4_4_,0x3f800000);
  local_res10[0] = 0;
  plVar1 = (longlong *)FUN_1e5dcc0fc90(&DAT_1e5dd76caf0,&local_48,&local_28);
  FUN_1e5dce11570("aim noise",8,*plVar1 + 0x30,local_res10,&local_res8,"%.1f px",0x10);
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
  local_18 = 0x14;
  uStack_10 = 0x1f;
  builtin_strncpy(local_28,"legit_max_angle_step",0x15);
  local_res8 = (char **)CONCAT44(local_res8._4_4_,0x42340000);
  local_res10[0] = 0;
  plVar1 = (longlong *)FUN_1e5dcc0fc90(&DAT_1e5dd76caf0,&local_48,&local_28);
  FUN_1e5dce11570("max angle step",8,*plVar1 + 0x30,local_res10,&local_res8,&DAT_1e5dd27b340,0x10);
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
  local_18 = 0x15;
  uStack_10 = 0x1f;
  builtin_strncpy(local_28,"legit_aim_skip_chance",0x16);
  local_res8 = (char **)CONCAT44(local_res8._4_4_,0x3f000000);
  local_res10[0] = 0;
  plVar1 = (longlong *)FUN_1e5dcc0fc90(&DAT_1e5dd76caf0,&local_48,&local_28);
  FUN_1e5dce11570("skip chance",8,*plVar1 + 0x30,local_res10,&local_res8,&DAT_1e5dd27010c,0x10);
  if (0xf < uStack_10) {
    if (0xfff < uStack_10 + 1) {
      if ((char *)0x1f < local_28 + (-8 - *(longlong *)(local_28 + -8))) {
                    /* WARNING: Subroutine does not return */
        _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
      }
    }
    thunk_FUN_1e5dcd2e250();
  }
  FUN_1e5dcdd6870();
  FUN_1e5dcea1a00("chance to skip aim assist on any given tick for less robotic motion.");
  local_res8 = &local_28;
  local_18 = 0xc;
  uStack_10 = 0xf;
  local_28 = (char *)0x617a696e616d7568;
  uStack_20 = 0x6e6f6974;
  uStack_40 = 0;
  local_38 = 5;
  local_30 = 0xf;
  local_48 = 0x746967656c;
  FUN_1e5dce84800(&local_48,&local_28);
  FUN_1e5dcdc7b50(2);
  FUN_1e5dcdcdc50();
  FUN_1e5dcdcdc50();
  return;
}

