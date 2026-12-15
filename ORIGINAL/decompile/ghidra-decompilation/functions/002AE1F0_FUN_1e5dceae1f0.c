/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dceae1f0
 * RVA: 0x2AE1F0
 * Ghidra symbol: FUN_1e5dceae1f0
 * Signature: undefined FUN_1e5dceae1f0(void)
 */

void FUN_1e5dceae1f0(char **param_1)

{
  longlong lVar1;
  longlong *plVar2;
  char *pcVar3;
  char **local_res8;
  undefined4 local_res10 [2];
  undefined8 in_stack_ffffffffffffff08;
  undefined4 uVar5;
  undefined8 uVar4;
  undefined8 in_stack_ffffffffffffff10;
  undefined4 uVar7;
  undefined8 uVar6;
  char *local_d8;
  undefined8 uStack_d0;
  undefined8 local_c8;
  ulonglong uStack_c0;
  undefined8 local_b8;
  undefined8 uStack_b0;
  undefined8 local_a8;
  undefined8 local_a0;
  char *local_98;
  char *local_90;
  char *local_88;
  undefined *local_80;
  char *local_78;
  char *local_70;
  char *local_68;
  char *local_60;
  char *local_58;
  char *local_50;
  char *local_48;
  char *local_40;
  char *local_38;
  char *local_30;
  char *local_28;
  char *local_20;
  char *local_18;
  
  uVar5 = (undefined4)((ulonglong)in_stack_ffffffffffffff08 >> 0x20);
  uVar7 = (undefined4)((ulonglong)in_stack_ffffffffffffff10 >> 0x20);
  uStack_d0 = 0;
  local_c8 = 4;
  uStack_c0 = 0xf;
  local_d8 = (char *)0x656e6f6e;
  local_res8 = param_1;
  FUN_1e5dce93ed0("settings ##rage",
                  CONCAT44(DAT_1e5dd2faa50 * 298.0,
                           (*(float *)(*(longlong *)(DAT_1e5dd3ea8c8 + 0x4048) + 0x28) * 0.5 -
                           *(float *)(DAT_1e5dd3ea8c8 + 0x393c) * 0.5) -
                           *(float *)(DAT_1e5dd3ea8c8 + 0x38f8)),0,&local_d8);
  local_98 = "visible";
  local_90 = "silent";
  local_88 = "psilent";
  local_60 = "crosshair";
  local_58 = "distance";
  local_50 = "health";
  local_48 = "random";
  local_80 = &DAT_1e5dd269540;
  local_78 = "chest";
  local_70 = "pelvis";
  local_68 = "random";
  local_40 = "friends";
  local_38 = "priority";
  local_30 = "godded";
  local_28 = "noclipped";
  local_20 = "admin";
  local_18 = "cloaked";
  local_d8 = (char *)0x0;
  uStack_d0 = 0;
  local_c8 = 0;
  uStack_c0 = 0;
  local_d8 = (char *)FUN_1e5dcc108e0(0x20);
  local_c8 = 0x12;
  uStack_c0 = 0x1f;
  builtin_strncpy(local_d8,"rage_visualization",0x13);
  plVar2 = (longlong *)FUN_1e5dcc10150(&DAT_1e5dd76ca70,&local_b8);
  FUN_1e5dce0f870("visualization",*plVar2 + 0x30);
  if (0xf < uStack_c0) {
    if (0xfff < uStack_c0 + 1) {
      if ((char *)0x1f < local_d8 + (-8 - *(longlong *)(local_d8 + -8))) {
                    /* WARNING: Subroutine does not return */
        _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
      }
    }
    thunk_FUN_1e5dcd2e250();
  }
  local_c8 = 0xd;
  uStack_c0 = 0xf;
  local_d8 = (char *)0x7469685f65676172;
  uStack_d0 = 0x7365786f62;
  plVar2 = (longlong *)FUN_1e5dcc10150(&DAT_1e5dd76ca70,&local_b8);
  FUN_1e5dce0f870("hitbox",*plVar2 + 0x30);
  if (0xf < uStack_c0) {
    if (0xfff < uStack_c0 + 1) {
      if ((char *)0x1f < local_d8 + (-8 - *(longlong *)(local_d8 + -8))) {
                    /* WARNING: Subroutine does not return */
        _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
      }
    }
    thunk_FUN_1e5dcd2e250();
  }
  local_c8 = 9;
  uStack_c0 = 0xf;
  local_d8 = (char *)0x726f735f65676172;
  uStack_d0 = 0x74;
  plVar2 = (longlong *)FUN_1e5dcc10150(&DAT_1e5dd76ca70,&local_b8);
  uVar6 = CONCAT44(uVar7,0xffffffff);
  uVar4 = CONCAT44(uVar5,4);
  FUN_1e5dce0f870("target selection",*plVar2 + 0x30);
  if (0xf < uStack_c0) {
    if (0xfff < uStack_c0 + 1) {
      if ((char *)0x1f < local_d8 + (-8 - *(longlong *)(local_d8 + -8))) {
                    /* WARNING: Subroutine does not return */
        _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
      }
    }
    thunk_FUN_1e5dcd2e250();
  }
  local_c8 = 0xb;
  uStack_c0 = 0xf;
  local_d8 = (char *)0x6e67695f65676172;
  uStack_d0 = 0x65726f;
  plVar2 = (longlong *)FUN_1e5dcc0f9e0(0x6e67695f65676172,&local_b8,&local_d8);
  FUN_1e5dce0fa30("ignore conditions ##rage",*plVar2 + 0x30,&local_40,6,uVar4,uVar6);
  if (0xf < uStack_c0) {
    if (0xfff < uStack_c0 + 1) {
      if ((char *)0x1f < local_d8 + (-8 - *(longlong *)(local_d8 + -8))) {
                    /* WARNING: Subroutine does not return */
        _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
      }
    }
    thunk_FUN_1e5dcd2e250();
  }
  local_c8 = 8;
  uStack_c0 = 0xf;
  local_d8 = (char *)0x766f665f65676172;
  uStack_d0 = 0;
  local_res8 = (char **)CONCAT44(local_res8._4_4_,0x43340000);
  local_res10[0] = 0x3f800000;
  plVar2 = (longlong *)FUN_1e5dcc0fc90(&DAT_1e5dd76caf0,&local_b8,&local_d8);
  FUN_1e5dce11570(&DAT_1e5dd27aef4,8,*plVar2 + 0x30,local_res10,&local_res8,&DAT_1e5dd27aef8,0x10);
  if (0xf < uStack_c0) {
    if (0xfff < uStack_c0 + 1) {
      if ((char *)0x1f < local_d8 + (-8 - *(longlong *)(local_d8 + -8))) {
                    /* WARNING: Subroutine does not return */
        _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
      }
    }
    thunk_FUN_1e5dcd2e250();
  }
  local_d8 = (char *)0x0;
  uStack_d0 = 0;
  local_c8 = 0;
  uStack_c0 = 0;
  local_d8 = (char *)FUN_1e5dcc108e0(0x20);
  local_c8 = 0x11;
  uStack_c0 = 0x1f;
  builtin_strncpy(local_d8,"rage_max_distance",0x12);
  plVar2 = (longlong *)FUN_1e5dcc10150(&DAT_1e5dd76ca70,&local_b8);
  lVar1 = *plVar2;
  if (0xf < uStack_c0) {
    if (0xfff < uStack_c0 + 1) {
      if ((char *)0x1f < local_d8 + (-8 - *(longlong *)(local_d8 + -8))) {
                    /* WARNING: Subroutine does not return */
        _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
      }
    }
    thunk_FUN_1e5dcd2e250();
  }
  local_c8 = 0;
  uStack_c0 = 0xf;
  local_d8 = (char *)((ulonglong)local_d8 & 0xffffffffffffff00);
  local_res8 = (char **)CONCAT44(local_res8._4_4_,50000);
  local_res10[0] = 0;
  pcVar3 = "%d units";
  if (*(int *)(lVar1 + 0x30) == 0) {
    pcVar3 = "0 - unlimited";
  }
  FUN_1e5dce11570("max distance ##rage",4,lVar1 + 0x30,local_res10,&local_res8,pcVar3,0x10);
  local_res8 = &local_d8;
  local_c8 = 8;
  uStack_c0 = 0xf;
  local_d8 = (char *)0x73676e6974746573;
  uStack_d0 = 0;
  uStack_b0 = 0;
  local_a8 = 4;
  local_a0 = 0xf;
  local_b8 = 0x65676172;
  FUN_1e5dce84800(&local_b8,&local_d8);
  FUN_1e5dcdc7b50(2);
  FUN_1e5dcdcdc50();
  FUN_1e5dcdcdc50();
  return;
}

