/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcdf2910
 * RVA: 0x1F2910
 * Ghidra symbol: FUN_1e5dcdf2910
 * Signature: undefined FUN_1e5dcdf2910(void)
 */

undefined1 FUN_1e5dcdf2910(longlong param_1,longlong param_2)

{
  longlong lVar1;
  ulonglong uVar2;
  longlong lVar3;
  longlong lVar4;
  char cVar5;
  undefined1 uVar6;
  short sVar7;
  int iVar8;
  undefined4 uVar9;
  undefined8 uVar10;
  ulonglong uVar11;
  ulonglong local_res18 [2];
  undefined **local_138;
  ulonglong uStack_130;
  undefined8 local_128;
  ulonglong uStack_120;
  undefined **local_118;
  undefined1 local_110 [24];
  undefined **local_f8;
  undefined1 local_f0 [24];
  undefined **local_d8;
  undefined1 local_d0 [24];
  undefined8 local_b8;
  undefined8 uStack_b0;
  undefined8 local_a8;
  undefined1 local_78 [32];
  undefined1 local_58 [32];
  longlong local_38;
  undefined8 uStack_30;
  longlong local_28;
  ulonglong local_20;
  
  local_38 = 0;
  uStack_30 = 0;
  local_28 = 0;
  local_20 = 0;
  lVar1 = param_1 + 0x48;
LAB_1e5dcdf2950:
  switch(*(undefined4 *)(param_1 + 0x40)) {
  default:
    goto switchD_1e5dcdf2968_caseD_0;
  case 1:
    local_res18[0] = CONCAT71(local_res18[0]._1_7_,1);
    FUN_1e5dcc4cec0(param_2,local_res18);
    break;
  case 2:
    local_res18[0] = (ulonglong)local_res18[0]._1_7_ << 8;
    FUN_1e5dcc4cec0(param_2,local_res18);
    break;
  case 3:
    cVar5 = FUN_1e5dcc4aab0(param_2);
    goto joined_r0x01e5dcdf2a62;
  case 4:
    cVar5 = FUN_1e5dcc4a890(param_2,param_1 + 0x98);
    goto joined_r0x01e5dcdf2a62;
  case 5:
    local_res18[0] = *(ulonglong *)(param_1 + 200);
    FUN_1e5dcc4cc60(param_2,local_res18);
    break;
  case 6:
    local_res18[0] = *(ulonglong *)(param_1 + 0xc0);
    FUN_1e5dcc4cd90(param_2,local_res18);
    break;
  case 7:
    sVar7 = thunk_FUN_1e5dd0e2350(*(undefined8 *)(param_1 + 0xd0));
    if (0 < sVar7) {
      local_res18[0] = CONCAT71(local_res18[0]._1_7_,0x27);
      FUN_1e5dcc48820(lVar1,&local_b8);
      FUN_1e5dcc494f0(local_78);
      uVar10 = FUN_1e5dcc496b0(&local_138);
      FUN_1e5dcc48820(lVar1,local_58);
      *(undefined1 *)(param_2 + 0x28) = 1;
      if (*(char *)(param_2 + 0x29) != '\0') {
        FUN_1e5dcc43aa0(&local_f8,uVar10);
                    /* WARNING: Subroutine does not return */
        FUN_1e5dd0be040(&local_f8,&DAT_1e5dd2f1a58);
      }
      FUN_1e5dcc10ce0(local_58);
      local_118 = &PTR_FUN_1e5dd190d98;
      FUN_1e5dd0bd9b0(local_110);
      local_138 = &PTR_FUN_1e5dd190d98;
      FUN_1e5dd0bd9b0(&uStack_130);
      FUN_1e5dcc10ce0(local_78);
      FUN_1e5dcc10ce0(&local_b8);
      goto LAB_1e5dcdf33dd;
    }
    cVar5 = FUN_1e5dcc4a990(param_2,*(undefined8 *)(param_1 + 0xd0));
joined_r0x01e5dcdf2a62:
    if (cVar5 == '\0') goto LAB_1e5dcdf33dd;
    break;
  case 8:
    cVar5 = FUN_1e5dcc4a810(param_2);
    if (cVar5 == '\0') goto LAB_1e5dcdf33dd;
    iVar8 = FUN_1e5dcdf3bf0(lVar1);
    *(int *)(param_1 + 0x40) = iVar8;
    if (iVar8 == 10) {
      *(longlong *)(param_2 + 0x10) = *(longlong *)(param_2 + 0x10) + -8;
      break;
    }
    local_res18[0] = CONCAT71(local_res18[0]._1_7_,1);
    FUN_1e5dcc4ad50(&local_38,local_res18);
    goto LAB_1e5dcdf2950;
  case 9:
    cVar5 = FUN_1e5dcc4a850(param_2);
    if (cVar5 == '\0') goto LAB_1e5dcdf33dd;
    iVar8 = FUN_1e5dcdf3bf0(lVar1);
    *(int *)(param_1 + 0x40) = iVar8;
    if (iVar8 != 0xb) {
      if (iVar8 != 4) {
        local_128 = 10;
        uStack_120 = 0xf;
        local_138 = (undefined **)0x6b207463656a626f;
        uStack_130 = 0x7965;
        uVar10 = FUN_1e5dcc48a20(param_1,local_78,4,&local_138);
        local_b8 = *(undefined8 *)(param_1 + 0x68);
        uStack_b0 = *(undefined8 *)(param_1 + 0x70);
        local_a8 = *(undefined8 *)(param_1 + 0x78);
        uVar10 = FUN_1e5dcc47450(&local_f8,local_a8,&local_b8,uVar10);
        FUN_1e5dcc48820(lVar1,local_58);
        *(undefined1 *)(param_2 + 0x28) = 1;
        if (*(char *)(param_2 + 0x29) != '\0') {
          FUN_1e5dcc45ec0(&local_b8,uVar10);
                    /* WARNING: Subroutine does not return */
          FUN_1e5dd0be040(&local_b8,&DAT_1e5dd2f1890);
        }
        FUN_1e5dcc10ce0(local_58);
        local_d8 = &PTR_FUN_1e5dd190d98;
        FUN_1e5dd0bd9b0(local_d0);
        local_f8 = &PTR_FUN_1e5dd190d98;
        FUN_1e5dd0bd9b0(local_f0);
        FUN_1e5dcc10ce0(local_78);
        goto LAB_1e5dcdf33c3;
      }
      uVar10 = FUN_1e5dcc4e680(*(undefined8 *)
                                (*(longlong *)(*(longlong *)(param_2 + 0x10) + -8) + 8),
                               param_1 + 0x98);
      *(undefined8 *)(param_2 + 0x20) = uVar10;
      iVar8 = FUN_1e5dcdf3bf0(lVar1);
      *(int *)(param_1 + 0x40) = iVar8;
      if (iVar8 != 0xc) {
        local_138 = (undefined **)0x0;
        uStack_130 = 0;
        local_138 = (undefined **)FUN_1e5dcc108e0(0x20);
        local_128 = 0x10;
        uStack_120 = 0x1f;
        *local_138 = (undefined *)0x73207463656a626f;
        local_138[1] = (undefined *)0x726f746172617065;
        *(char *)(local_138 + 2) = '\0';
        uVar10 = FUN_1e5dcc48a20(param_1,local_58,0xc,&local_138);
        local_b8 = *(undefined8 *)(param_1 + 0x68);
        uStack_b0 = *(undefined8 *)(param_1 + 0x70);
        local_a8 = *(undefined8 *)(param_1 + 0x78);
        uVar10 = FUN_1e5dcc47450(&local_f8,local_a8,&local_b8,uVar10);
        FUN_1e5dcc48820(lVar1,local_78);
        *(undefined1 *)(param_2 + 0x28) = 1;
        if (*(char *)(param_2 + 0x29) != '\0') {
          FUN_1e5dcc45ec0(&local_b8,uVar10);
                    /* WARNING: Subroutine does not return */
          FUN_1e5dd0be040(&local_b8,&DAT_1e5dd2f1890);
        }
        FUN_1e5dcc10ce0(local_78);
        local_d8 = &PTR_FUN_1e5dd190d98;
        FUN_1e5dd0bd9b0(local_d0);
        local_f8 = &PTR_FUN_1e5dd190d98;
        FUN_1e5dd0bd9b0(local_f0);
        FUN_1e5dcc10ce0(local_58);
        goto LAB_1e5dcdf33c3;
      }
      local_res18[0] = local_res18[0] & 0xffffffffffffff00;
      FUN_1e5dcc4ad50(&local_38,local_res18);
LAB_1e5dcdf29e4:
      uVar9 = FUN_1e5dcdf3bf0(lVar1);
      *(undefined4 *)(param_1 + 0x40) = uVar9;
      goto LAB_1e5dcdf2950;
    }
    *(longlong *)(param_2 + 0x10) = *(longlong *)(param_2 + 0x10) + -8;
    break;
  case 0xe:
    uStack_130 = 0;
    local_128 = 5;
    uStack_120 = 0xf;
    local_138 = (undefined **)0x65756c6176;
    uVar10 = FUN_1e5dcc48a20(param_1,local_78,0,&local_138);
    local_b8 = *(undefined8 *)(param_1 + 0x68);
    uStack_b0 = *(undefined8 *)(param_1 + 0x70);
    local_a8 = *(undefined8 *)(param_1 + 0x78);
    uVar10 = FUN_1e5dcc47450(&local_f8,local_a8,&local_b8,uVar10);
    FUN_1e5dcc48820(lVar1,local_58);
    *(undefined1 *)(param_2 + 0x28) = 1;
    if (*(char *)(param_2 + 0x29) != '\0') {
      FUN_1e5dcc45ec0(&local_b8,uVar10);
                    /* WARNING: Subroutine does not return */
      FUN_1e5dd0be040(&local_b8,&DAT_1e5dd2f1890);
    }
    FUN_1e5dcc10ce0(local_58);
    local_d8 = &PTR_FUN_1e5dd190d98;
    FUN_1e5dd0bd9b0(local_d0);
    local_f8 = &PTR_FUN_1e5dd190d98;
    FUN_1e5dd0bd9b0(local_f0);
    FUN_1e5dcc10ce0(local_78);
    goto LAB_1e5dcdf33c3;
  }
  while( true ) {
    while( true ) {
      if (local_20 == 0) {
        uVar6 = 1;
        goto LAB_1e5dcdf33e0;
      }
      if (((longlong)local_20 < 0) && (local_20 != 0)) {
        lVar3 = -((~local_20 >> 5) * 4 + 4);
      }
      else {
        lVar3 = (local_20 >> 5) * 4;
      }
      uVar11 = (ulonglong)((uint)local_20 & 0x1f);
      uVar2 = uVar11 - 1;
      if (uVar11 == 0) {
        lVar4 = -4;
      }
      else {
        lVar4 = (uVar2 >> 5) * 4;
      }
      if ((*(uint *)(local_38 + lVar3 + lVar4) >> ((byte)uVar2 & 0x1f) & 1) == 0) break;
      iVar8 = FUN_1e5dcdf3bf0(lVar1);
      *(int *)(param_1 + 0x40) = iVar8;
      if (iVar8 == 0xd) goto LAB_1e5dcdf29e4;
      if (iVar8 != 10) {
        uStack_130 = 0;
        local_128 = 5;
        uStack_120 = 0xf;
        local_138 = (undefined **)0x7961727261;
        uVar10 = FUN_1e5dcc48a20(param_1,local_78,10,&local_138);
        local_b8 = *(undefined8 *)(param_1 + 0x68);
        uStack_b0 = *(undefined8 *)(param_1 + 0x70);
        local_a8 = *(undefined8 *)(param_1 + 0x78);
        uVar10 = FUN_1e5dcc47450(&local_f8,local_a8,&local_b8,uVar10);
        FUN_1e5dcc48820(lVar1,local_58);
        *(undefined1 *)(param_2 + 0x28) = 1;
        if (*(char *)(param_2 + 0x29) != '\0') {
          FUN_1e5dcc45ec0(&local_b8,uVar10);
                    /* WARNING: Subroutine does not return */
          FUN_1e5dd0be040(&local_b8,&DAT_1e5dd2f1890);
        }
        uVar6 = 0;
        FUN_1e5dcc10ce0(local_58);
        local_d8 = &PTR_FUN_1e5dd190d98;
        FUN_1e5dd0bd9b0(local_d0);
        local_f8 = &PTR_FUN_1e5dd190d98;
        FUN_1e5dd0bd9b0(local_f0);
        FUN_1e5dcc10ce0(local_78);
        goto LAB_1e5dcdf307d;
      }
      *(longlong *)(param_2 + 0x10) = *(longlong *)(param_2 + 0x10) + -8;
      if (((longlong)local_20 < 0) && (local_20 != 0)) {
        lVar3 = -((~local_20 >> 5) * 4 + 4);
      }
      else {
        lVar3 = (local_20 >> 5) * 4;
      }
      uVar11 = (ulonglong)((uint)local_20 & 0x1f);
      uVar2 = uVar11 - 1;
      uStack_130 = (ulonglong)((uint)uVar2 & 0x1f);
      if (uVar11 == 0) {
        lVar4 = -4;
      }
      else {
        lVar4 = (uVar2 >> 5) * 4;
      }
      local_138 = (undefined **)(local_38 + lVar3 + lVar4);
      FUN_1e5dcc4ea90(&local_38,&local_b8,&local_138);
    }
    iVar8 = FUN_1e5dcdf3bf0(lVar1);
    *(int *)(param_1 + 0x40) = iVar8;
    if (iVar8 == 0xd) break;
    if (iVar8 != 0xb) {
      uStack_130 = 0;
      local_128 = 6;
      uStack_120 = 0xf;
      local_138 = (undefined **)0x7463656a626f;
      uVar10 = FUN_1e5dcc48a20(param_1,local_78,0xb,&local_138);
      local_b8 = *(undefined8 *)(param_1 + 0x68);
      uStack_b0 = *(undefined8 *)(param_1 + 0x70);
      local_a8 = *(undefined8 *)(param_1 + 0x78);
      FUN_1e5dcc47450(&local_f8,local_a8,&local_b8,uVar10);
      FUN_1e5dcc48820(lVar1,local_58);
      uVar6 = FUN_1e5dcc48430(param_2);
      FUN_1e5dcc10ce0(local_58);
      local_d8 = &PTR_FUN_1e5dd190d98;
      FUN_1e5dd0bd9b0(local_d0);
      local_f8 = &PTR_FUN_1e5dd190d98;
      FUN_1e5dd0bd9b0(local_f0);
      FUN_1e5dcc10ce0(local_78);
      goto LAB_1e5dcdf307d;
    }
    *(longlong *)(param_2 + 0x10) = *(longlong *)(param_2 + 0x10) + -8;
    FUN_1e5dcc4acb0(&local_38);
  }
  iVar8 = FUN_1e5dcdf3bf0(lVar1);
  *(int *)(param_1 + 0x40) = iVar8;
  if (iVar8 == 4) {
    uVar10 = FUN_1e5dcc4e680(*(undefined8 *)(*(longlong *)(*(longlong *)(param_2 + 0x10) + -8) + 8),
                             param_1 + 0x98);
    *(undefined8 *)(param_2 + 0x20) = uVar10;
    iVar8 = FUN_1e5dcdf3bf0(lVar1);
    *(int *)(param_1 + 0x40) = iVar8;
    if (iVar8 == 0xc) {
      uVar9 = FUN_1e5dcdf3bf0(lVar1);
      *(undefined4 *)(param_1 + 0x40) = uVar9;
      goto LAB_1e5dcdf2950;
    }
    local_138 = (undefined **)0x0;
    uStack_130 = 0;
    local_138 = (undefined **)FUN_1e5dcc108e0(0x20);
    local_128 = 0x10;
    uStack_120 = 0x1f;
    *local_138 = (undefined *)0x73207463656a626f;
    local_138[1] = (undefined *)0x726f746172617065;
    *(char *)(local_138 + 2) = '\0';
    uVar10 = FUN_1e5dcc48a20(param_1,local_78,0xc,&local_138);
    local_b8 = *(undefined8 *)(param_1 + 0x68);
    uStack_b0 = *(undefined8 *)(param_1 + 0x70);
    local_a8 = *(undefined8 *)(param_1 + 0x78);
    FUN_1e5dcc47450(&local_f8,local_a8,&local_b8,uVar10);
    FUN_1e5dcc48820(lVar1,local_58);
    uVar6 = FUN_1e5dcc48430(param_2);
    FUN_1e5dcc10ce0(local_58);
    local_d8 = &PTR_FUN_1e5dd190d98;
    FUN_1e5dd0bd9b0(local_d0);
    local_f8 = &PTR_FUN_1e5dd190d98;
    FUN_1e5dd0bd9b0(local_f0);
    FUN_1e5dcc10ce0(local_78);
  }
  else {
    local_128 = 10;
    uStack_120 = 0xf;
    local_138 = (undefined **)0x6b207463656a626f;
    uStack_130 = 0x7965;
    uVar10 = FUN_1e5dcc48a20(param_1,local_78,4,&local_138);
    local_b8 = *(undefined8 *)(param_1 + 0x68);
    uStack_b0 = *(undefined8 *)(param_1 + 0x70);
    local_a8 = *(undefined8 *)(param_1 + 0x78);
    uVar10 = FUN_1e5dcc47450(&local_f8,local_a8,&local_b8,uVar10);
    FUN_1e5dcc48820(lVar1,local_58);
    *(undefined1 *)(param_2 + 0x28) = 1;
    if (*(char *)(param_2 + 0x29) != '\0') {
      FUN_1e5dcc45ec0(&local_b8,uVar10);
                    /* WARNING: Subroutine does not return */
      FUN_1e5dd0be040(&local_b8,&DAT_1e5dd2f1890);
    }
    uVar6 = 0;
    FUN_1e5dcc10ce0(local_58);
    local_d8 = &PTR_FUN_1e5dd190d98;
    FUN_1e5dd0bd9b0(local_d0);
    local_f8 = &PTR_FUN_1e5dd190d98;
    FUN_1e5dd0bd9b0(local_f0);
    FUN_1e5dcc10ce0(local_78);
  }
LAB_1e5dcdf307d:
  if (0xf < uStack_120) {
    FUN_1e5dcc11830(&local_138,local_138);
  }
  goto LAB_1e5dcdf33e0;
switchD_1e5dcdf2968_caseD_0:
  uStack_130 = 0;
  local_128 = 5;
  uStack_120 = 0xf;
  local_138 = (undefined **)0x65756c6176;
  uVar10 = FUN_1e5dcc48a20(param_1,local_78,0x10,&local_138);
  local_b8 = *(undefined8 *)(param_1 + 0x68);
  uStack_b0 = *(undefined8 *)(param_1 + 0x70);
  local_a8 = *(undefined8 *)(param_1 + 0x78);
  uVar10 = FUN_1e5dcc47450(&local_f8,local_a8,&local_b8,uVar10);
  FUN_1e5dcc48820(lVar1,local_58);
  *(undefined1 *)(param_2 + 0x28) = 1;
  if (*(char *)(param_2 + 0x29) != '\0') {
    FUN_1e5dcc45ec0(&local_b8,uVar10);
                    /* WARNING: Subroutine does not return */
    FUN_1e5dd0be040(&local_b8,&DAT_1e5dd2f1890);
  }
  FUN_1e5dcc10ce0(local_58);
  local_d8 = &PTR_FUN_1e5dd190d98;
  FUN_1e5dd0bd9b0(local_d0);
  local_f8 = &PTR_FUN_1e5dd190d98;
  FUN_1e5dd0bd9b0(local_f0);
  FUN_1e5dcc10ce0(local_78);
LAB_1e5dcdf33c3:
  if (0xf < uStack_120) {
    FUN_1e5dcc11830(&local_138,local_138);
  }
LAB_1e5dcdf33dd:
  uVar6 = 0;
LAB_1e5dcdf33e0:
  if (local_38 != 0) {
    FUN_1e5dcc2e7e0(&local_38,local_38,local_28 - local_38 >> 2);
  }
  return uVar6;
}

