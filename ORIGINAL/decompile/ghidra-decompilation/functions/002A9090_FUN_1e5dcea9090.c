/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcea9090
 * RVA: 0x2A9090
 * Ghidra symbol: FUN_1e5dcea9090
 * Signature: undefined FUN_1e5dcea9090(void)
 */

void FUN_1e5dcea9090(undefined8 *param_1)

{
  longlong lVar1;
  longlong *plVar2;
  char *pcVar3;
  undefined8 *local_res8;
  undefined4 local_res10 [2];
  undefined8 **ppuVar4;
  undefined8 uVar5;
  undefined4 uVar8;
  undefined8 uVar7;
  char *local_b8;
  undefined8 uStack_b0;
  undefined8 local_a8;
  ulonglong uStack_a0;
  undefined8 local_98;
  undefined8 uStack_90;
  undefined8 local_88;
  undefined8 local_80;
  undefined *local_78;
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
  char *local_10;
  undefined4 uVar6;
  
  local_78 = &DAT_1e5dd269540;
  local_70 = "chest";
  local_68 = "pelvis";
  local_60 = "random";
  local_38 = "friends";
  local_30 = "priority";
  local_28 = "godded";
  local_20 = "noclipped";
  local_18 = "admin";
  local_10 = "cloaked";
  local_58 = "crosshair";
  local_50 = "distance";
  local_48 = "health";
  local_40 = "random";
  uStack_b0 = 0;
  local_a8 = 4;
  uStack_a0 = 0xf;
  local_b8 = (char *)0x656e6f6e;
  local_res8 = param_1;
  FUN_1e5dce93ed0("settings ##legit",
                  CONCAT44(DAT_1e5dd2faa50 * 244.0,
                           (*(float *)(*(longlong *)(DAT_1e5dd3ea8c8 + 0x4048) + 0x28) * 0.5 -
                           *(float *)(DAT_1e5dd3ea8c8 + 0x393c) * 0.5) -
                           *(float *)(DAT_1e5dd3ea8c8 + 0x38f8)),0,&local_b8);
  local_a8 = 9;
  uStack_a0 = 0xf;
  local_b8 = (char *)0x6f665f746967656c;
  uStack_b0 = 0x76;
  local_res8 = (undefined8 *)CONCAT44(local_res8._4_4_,0x42b40000);
  local_res10[0] = 0x3f800000;
  plVar2 = (longlong *)FUN_1e5dcc0fc90(&DAT_1e5dd76caf0,&local_98,&local_b8);
  FUN_1e5dce11570(&DAT_1e5dd27aef4,8,*plVar2 + 0x30,local_res10,&local_res8,&DAT_1e5dd27aef8,0x10);
  if (0xf < uStack_a0) {
    if (0xfff < uStack_a0 + 1) {
      if ((char *)0x1f < local_b8 + (-8 - *(longlong *)(local_b8 + -8))) {
                    /* WARNING: Subroutine does not return */
        _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
      }
    }
    thunk_FUN_1e5dcd2e250();
  }
  local_b8 = (char *)0x0;
  uStack_b0 = 0;
  local_a8 = 0;
  uStack_a0 = 0;
  local_b8 = (char *)FUN_1e5dcc108e0(0x20);
  local_a8 = 0x12;
  uStack_a0 = 0x1f;
  builtin_strncpy(local_b8,"legit_max_distance",0x13);
  plVar2 = (longlong *)FUN_1e5dcc10150(&DAT_1e5dd76ca70,&local_98);
  lVar1 = *plVar2;
  if (0xf < uStack_a0) {
    if (0xfff < uStack_a0 + 1) {
      if ((char *)0x1f < local_b8 + (-8 - *(longlong *)(local_b8 + -8))) {
                    /* WARNING: Subroutine does not return */
        _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
      }
    }
    thunk_FUN_1e5dcd2e250();
  }
  local_a8 = 0;
  uStack_a0 = 0xf;
  local_b8 = (char *)((ulonglong)local_b8 & 0xffffffffffffff00);
  local_res8 = (undefined8 *)CONCAT44(local_res8._4_4_,50000);
  local_res10[0] = 0;
  pcVar3 = "%d units";
  if (*(int *)(lVar1 + 0x30) == 0) {
    pcVar3 = "0 - unlimited";
  }
  ppuVar4 = &local_res8;
  FUN_1e5dce11570("max distance ##legit",4,lVar1 + 0x30,local_res10,ppuVar4,pcVar3,0x10);
  uVar6 = (undefined4)((ulonglong)ppuVar4 >> 0x20);
  uVar8 = (undefined4)((ulonglong)pcVar3 >> 0x20);
  local_a8 = 0xe;
  uStack_a0 = 0xf;
  local_b8 = (char *)0x69685f746967656c;
  uStack_b0 = 0x7365786f6274;
  plVar2 = (longlong *)FUN_1e5dcc10150(&DAT_1e5dd76ca70,&local_98);
  FUN_1e5dce0f870("hitbox",*plVar2 + 0x30);
  if (0xf < uStack_a0) {
    if (0xfff < uStack_a0 + 1) {
      if ((char *)0x1f < local_b8 + (-8 - *(longlong *)(local_b8 + -8))) {
                    /* WARNING: Subroutine does not return */
        _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
      }
    }
    thunk_FUN_1e5dcd2e250();
  }
  local_a8 = 10;
  uStack_a0 = 0xf;
  local_b8 = (char *)0x6f735f746967656c;
  uStack_b0 = 0x7472;
  plVar2 = (longlong *)FUN_1e5dcc10150(&DAT_1e5dd76ca70,&local_98);
  uVar7 = CONCAT44(uVar8,0xffffffff);
  uVar5 = CONCAT44(uVar6,4);
  FUN_1e5dce0f870("target selection",*plVar2 + 0x30);
  if (0xf < uStack_a0) {
    if (0xfff < uStack_a0 + 1) {
      if ((char *)0x1f < local_b8 + (-8 - *(longlong *)(local_b8 + -8))) {
                    /* WARNING: Subroutine does not return */
        _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
      }
    }
    thunk_FUN_1e5dcd2e250();
  }
  local_a8 = 0xc;
  uStack_a0 = 0xf;
  local_b8 = (char *)0x67695f746967656c;
  uStack_b0 = 0x65726f6e;
  plVar2 = (longlong *)FUN_1e5dcc0f9e0(0x67695f746967656c,&local_98,&local_b8);
  FUN_1e5dce0fa30("ignore conditions ##legit",*plVar2 + 0x30,&local_38,6,uVar5,uVar7);
  if (0xf < uStack_a0) {
    if (0xfff < uStack_a0 + 1) {
      if ((char *)0x1f < local_b8 + (-8 - *(longlong *)(local_b8 + -8))) {
                    /* WARNING: Subroutine does not return */
        _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
      }
    }
    thunk_FUN_1e5dcd2e250();
  }
  local_res8 = &local_98;
  local_88 = 8;
  local_80 = 0xf;
  local_98 = 0x73676e6974746573;
  uStack_90 = 0;
  uStack_b0 = 0;
  local_a8 = 5;
  uStack_a0 = 0xf;
  local_b8 = (char *)0x746967656c;
  FUN_1e5dce84800(&local_b8,&local_98);
  FUN_1e5dcdc7b50(2);
  FUN_1e5dcdcdc50();
  FUN_1e5dcdcdc50();
  return;
}

