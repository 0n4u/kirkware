/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcdf1d70
 * RVA: 0x1F1D70
 * Ghidra symbol: FUN_1e5dcdf1d70
 * Signature: undefined FUN_1e5dcdf1d70(void)
 */

undefined1 FUN_1e5dcdf1d70(longlong param_1,longlong param_2)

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
  char *local_178;
  undefined8 uStack_170;
  undefined8 local_168;
  ulonglong uStack_160;
  undefined8 local_158;
  undefined8 uStack_150;
  undefined8 local_148;
  undefined **local_138;
  undefined1 local_130 [24];
  undefined **local_118;
  undefined1 local_110 [24];
  undefined1 local_f8 [32];
  longlong local_d8;
  undefined8 uStack_d0;
  longlong local_c8;
  ulonglong local_c0;
  undefined **local_b8;
  undefined1 local_b0 [24];
  undefined **local_98;
  undefined1 local_90 [24];
  longlong local_78;
  ulonglong local_70;
  undefined1 local_68 [16];
  undefined1 local_58 [16];
  undefined1 local_48 [16];
  undefined1 local_38 [32];
  
  local_d8 = 0;
  uStack_d0 = 0;
  local_c8 = 0;
  local_c0 = 0;
  lVar1 = param_1 + 0x48;
LAB_1e5dcdf1dc0:
  switch(*(undefined4 *)(param_1 + 0x40)) {
  default:
    goto switchD_1e5dcdf1dd8_caseD_0;
  case 1:
    local_res18[0] = CONCAT71(local_res18[0]._1_7_,1);
    FUN_1e5dcc4c290(param_2,local_38,local_res18);
    break;
  case 2:
    local_res18[0] = (ulonglong)local_res18[0]._1_7_ << 8;
    FUN_1e5dcc4c290(param_2,local_58,local_res18);
    break;
  case 3:
    FUN_1e5dcc4c590(param_2,local_48);
    break;
  case 4:
    FUN_1e5dcc4b710(param_2,local_f8,param_1 + 0x98);
    break;
  case 5:
    local_res18[0] = *(ulonglong *)(param_1 + 200);
    FUN_1e5dcc4bcb0(param_2,&local_178,local_res18);
    break;
  case 6:
    local_res18[0] = *(ulonglong *)(param_1 + 0xc0);
    FUN_1e5dcc4bfa0(param_2,&local_b8,local_res18);
    break;
  case 7:
    uVar2 = *(ulonglong *)(param_1 + 0xd0);
    sVar7 = thunk_FUN_1e5dd0e2350();
    if (0 < sVar7) {
      local_res18[0] = CONCAT71(local_res18[0]._1_7_,0x27);
      FUN_1e5dcc48820(lVar1,local_f8);
      FUN_1e5dcc494f0(&local_178);
      uVar10 = FUN_1e5dcc496b0(&local_b8);
      FUN_1e5dcc48820(lVar1,&local_158);
      *(undefined1 *)(param_2 + 0x68) = 1;
      if (*(char *)(param_2 + 0xb0) != '\0') {
        FUN_1e5dcc43aa0(&local_138,uVar10);
                    /* WARNING: Subroutine does not return */
        FUN_1e5dd0be040(&local_138,&DAT_1e5dd2f1a58);
      }
      uVar6 = 0;
      FUN_1e5dcc10ce0(&local_158);
      local_98 = &PTR_FUN_1e5dd190d98;
      FUN_1e5dd0bd9b0(local_90);
      local_b8 = &PTR_FUN_1e5dd190d98;
      FUN_1e5dd0bd9b0(local_b0);
      FUN_1e5dcc10ce0(&local_178);
      FUN_1e5dcc10ce0(local_f8);
      goto LAB_1e5dcdf2864;
    }
    local_res18[0] = uVar2;
    FUN_1e5dcc4b9f0(param_2,local_68,local_res18);
    break;
  case 8:
    cVar5 = FUN_1e5dcc49c50(param_2);
    if (cVar5 == '\0') goto LAB_1e5dcdf1e06;
    iVar8 = FUN_1e5dcdf3bf0(lVar1);
    *(int *)(param_1 + 0x40) = iVar8;
    if (iVar8 == 10) {
      cVar5 = FUN_1e5dcc49b50(param_2);
joined_r0x01e5dcdf1e00:
      if (cVar5 != '\0') break;
      goto LAB_1e5dcdf1e06;
    }
    local_res18[0] = CONCAT71(local_res18[0]._1_7_,1);
    FUN_1e5dcc4ad50(&local_d8,local_res18);
    goto LAB_1e5dcdf1dc0;
  case 9:
    cVar5 = FUN_1e5dcc4a140(param_2);
    if (cVar5 != '\0') {
      iVar8 = FUN_1e5dcdf3bf0(lVar1);
      *(int *)(param_1 + 0x40) = iVar8;
      if (iVar8 == 0xb) {
        cVar5 = FUN_1e5dcc49cf0(param_2);
        goto joined_r0x01e5dcdf1e00;
      }
      if (iVar8 != 4) {
        local_168 = 10;
        uStack_160 = 0xf;
        local_178 = (char *)0x6b207463656a626f;
        uStack_170 = 0x7965;
        uVar10 = FUN_1e5dcc48a20(param_1,&local_b8,4,&local_178);
        local_158 = *(undefined8 *)(param_1 + 0x68);
        uStack_150 = *(undefined8 *)(param_1 + 0x70);
        local_148 = *(undefined8 *)(param_1 + 0x78);
        FUN_1e5dcc47450(&local_138,local_148,&local_158,uVar10);
        FUN_1e5dcc48820(lVar1,local_f8);
        uVar6 = FUN_1e5dcc477d0(param_2);
        FUN_1e5dcc10ce0(local_f8);
        local_118 = &PTR_FUN_1e5dd190d98;
        FUN_1e5dd0bd9b0(local_110);
        local_138 = &PTR_FUN_1e5dd190d98;
        FUN_1e5dd0bd9b0(local_130);
        FUN_1e5dcc10ce0(&local_b8);
        goto LAB_1e5dcdf2849;
      }
      cVar5 = FUN_1e5dcc4a000(param_2,param_1 + 0x98);
      if (cVar5 == '\0') goto LAB_1e5dcdf1e06;
      iVar8 = FUN_1e5dcdf3bf0(lVar1);
      *(int *)(param_1 + 0x40) = iVar8;
      if (iVar8 != 0xc) {
        local_178 = (char *)0x0;
        uStack_170 = 0;
        local_178 = (char *)FUN_1e5dcc108e0(0x20);
        local_168 = 0x10;
        uStack_160 = 0x1f;
        builtin_strncpy(local_178,"object separator",0x11);
        uVar10 = FUN_1e5dcc48a20(param_1,&local_b8,0xc,&local_178);
        local_158 = *(undefined8 *)(param_1 + 0x68);
        uStack_150 = *(undefined8 *)(param_1 + 0x70);
        local_148 = *(undefined8 *)(param_1 + 0x78);
        FUN_1e5dcc47450(&local_138,local_148,&local_158,uVar10);
        FUN_1e5dcc48820(lVar1,local_f8);
        uVar6 = FUN_1e5dcc477d0(param_2);
        FUN_1e5dcc10ce0(local_f8);
        local_118 = &PTR_FUN_1e5dd190d98;
        FUN_1e5dd0bd9b0(local_110);
        local_138 = &PTR_FUN_1e5dd190d98;
        FUN_1e5dd0bd9b0(local_130);
        FUN_1e5dcc10ce0(&local_b8);
        goto LAB_1e5dcdf2849;
      }
      local_res18[0] = local_res18[0] & 0xffffffffffffff00;
      FUN_1e5dcc4ad50(&local_d8,local_res18);
LAB_1e5dcdf1e54:
      uVar9 = FUN_1e5dcdf3bf0(lVar1);
      *(undefined4 *)(param_1 + 0x40) = uVar9;
      goto LAB_1e5dcdf1dc0;
    }
    goto LAB_1e5dcdf1e06;
  case 0xe:
    uStack_170 = 0;
    local_168 = 5;
    uStack_160 = 0xf;
    local_178 = (char *)0x65756c6176;
    uVar10 = FUN_1e5dcc48a20(param_1,&local_b8,0,&local_178);
    local_158 = *(undefined8 *)(param_1 + 0x68);
    uStack_150 = *(undefined8 *)(param_1 + 0x70);
    local_148 = *(undefined8 *)(param_1 + 0x78);
    FUN_1e5dcc47450(&local_138,local_148,&local_158,uVar10);
    FUN_1e5dcc48820(lVar1,local_f8);
    uVar6 = FUN_1e5dcc477d0(param_2);
    FUN_1e5dcc10ce0(local_f8);
    local_118 = &PTR_FUN_1e5dd190d98;
    FUN_1e5dd0bd9b0(local_110);
    local_138 = &PTR_FUN_1e5dd190d98;
    FUN_1e5dd0bd9b0(local_130);
    FUN_1e5dcc10ce0(&local_b8);
    goto LAB_1e5dcdf2849;
  }
  while( true ) {
    while( true ) {
      if (local_c0 == 0) {
        uVar6 = 1;
        goto LAB_1e5dcdf2864;
      }
      if (((longlong)local_c0 < 0) && (local_c0 != 0)) {
        lVar4 = -((~local_c0 >> 5) * 4 + 4);
      }
      else {
        lVar4 = (local_c0 >> 5) * 4;
      }
      uVar11 = (ulonglong)((uint)local_c0 & 0x1f);
      uVar2 = uVar11 - 1;
      if (uVar11 == 0) {
        lVar3 = -4;
      }
      else {
        lVar3 = (uVar2 >> 5) * 4;
      }
      if ((*(uint *)(local_d8 + lVar4 + lVar3) >> ((byte)uVar2 & 0x1f) & 1) == 0) break;
      iVar8 = FUN_1e5dcdf3bf0(lVar1);
      *(int *)(param_1 + 0x40) = iVar8;
      if (iVar8 == 0xd) goto LAB_1e5dcdf1e54;
      if (iVar8 != 10) {
        uStack_170 = 0;
        local_168 = 5;
        uStack_160 = 0xf;
        local_178 = (char *)0x7961727261;
        uVar10 = FUN_1e5dcc48a20(param_1,&local_b8,10,&local_178);
        local_158 = *(undefined8 *)(param_1 + 0x68);
        uStack_150 = *(undefined8 *)(param_1 + 0x70);
        local_148 = *(undefined8 *)(param_1 + 0x78);
        FUN_1e5dcc47450(&local_138,local_148,&local_158,uVar10);
        FUN_1e5dcc48820(lVar1,local_f8);
        uVar6 = FUN_1e5dcc477d0(param_2);
        FUN_1e5dcc10ce0(local_f8);
        local_118 = &PTR_FUN_1e5dd190d98;
        FUN_1e5dd0bd9b0(local_110);
        local_138 = &PTR_FUN_1e5dd190d98;
        FUN_1e5dd0bd9b0(local_130);
        FUN_1e5dcc10ce0(&local_b8);
        goto LAB_1e5dcdf2849;
      }
      cVar5 = FUN_1e5dcc49b50(param_2);
      if (cVar5 == '\0') goto LAB_1e5dcdf1e06;
      if (((longlong)local_c0 < 0) && (local_c0 != 0)) {
        lVar4 = -((~local_c0 >> 5) * 4 + 4);
      }
      else {
        lVar4 = (local_c0 >> 5) * 4;
      }
      uVar11 = (ulonglong)((uint)local_c0 & 0x1f);
      uVar2 = uVar11 - 1;
      local_70 = (ulonglong)((uint)uVar2 & 0x1f);
      if (uVar11 == 0) {
        local_78 = -4;
      }
      else {
        local_78 = (uVar2 >> 5) * 4;
      }
      local_78 = local_d8 + lVar4 + local_78;
      FUN_1e5dcc4ea90(&local_d8,&local_158,&local_78);
    }
    iVar8 = FUN_1e5dcdf3bf0(lVar1);
    *(int *)(param_1 + 0x40) = iVar8;
    if (iVar8 == 0xd) break;
    if (iVar8 != 0xb) {
      uStack_170 = 0;
      local_168 = 6;
      uStack_160 = 0xf;
      local_178 = (char *)0x7463656a626f;
      uVar10 = FUN_1e5dcc48a20(param_1,&local_b8,0xb,&local_178);
      local_158 = *(undefined8 *)(param_1 + 0x68);
      uStack_150 = *(undefined8 *)(param_1 + 0x70);
      local_148 = *(undefined8 *)(param_1 + 0x78);
      FUN_1e5dcc47450(&local_138,local_148,&local_158,uVar10);
      FUN_1e5dcc48820(lVar1,local_f8);
      uVar6 = FUN_1e5dcc477d0(param_2);
      FUN_1e5dcc10ce0(local_f8);
      local_118 = &PTR_FUN_1e5dd190d98;
      FUN_1e5dd0bd9b0(local_110);
      local_138 = &PTR_FUN_1e5dd190d98;
      FUN_1e5dd0bd9b0(local_130);
      FUN_1e5dcc10ce0(&local_b8);
      goto LAB_1e5dcdf2849;
    }
    cVar5 = FUN_1e5dcc49cf0(param_2);
    if (cVar5 == '\0') goto LAB_1e5dcdf1e06;
    FUN_1e5dcc4acb0(&local_d8);
  }
  iVar8 = FUN_1e5dcdf3bf0(lVar1);
  *(int *)(param_1 + 0x40) = iVar8;
  if (iVar8 != 4) {
    local_168 = 10;
    uStack_160 = 0xf;
    local_178 = (char *)0x6b207463656a626f;
    uStack_170 = 0x7965;
    uVar10 = FUN_1e5dcc48a20(param_1,&local_b8,4,&local_178);
    local_158 = *(undefined8 *)(param_1 + 0x68);
    uStack_150 = *(undefined8 *)(param_1 + 0x70);
    local_148 = *(undefined8 *)(param_1 + 0x78);
    FUN_1e5dcc47450(&local_138,local_148,&local_158,uVar10);
    FUN_1e5dcc48820(lVar1,local_f8);
    uVar6 = FUN_1e5dcc477d0(param_2);
    FUN_1e5dcc10ce0(local_f8);
    local_118 = &PTR_FUN_1e5dd190d98;
    FUN_1e5dd0bd9b0(local_110);
    local_138 = &PTR_FUN_1e5dd190d98;
    FUN_1e5dd0bd9b0(local_130);
    FUN_1e5dcc10ce0(&local_b8);
    goto LAB_1e5dcdf2849;
  }
  cVar5 = FUN_1e5dcc4a000(param_2,param_1 + 0x98);
  if (cVar5 != '\0') {
    iVar8 = FUN_1e5dcdf3bf0(lVar1);
    *(int *)(param_1 + 0x40) = iVar8;
    if (iVar8 != 0xc) {
      local_178 = (char *)0x0;
      uStack_170 = 0;
      local_178 = (char *)FUN_1e5dcc108e0(0x20);
      local_168 = 0x10;
      uStack_160 = 0x1f;
      builtin_strncpy(local_178,"object separator",0x11);
      uVar10 = FUN_1e5dcc48a20(param_1,&local_b8,0xc,&local_178);
      local_158 = *(undefined8 *)(param_1 + 0x68);
      uStack_150 = *(undefined8 *)(param_1 + 0x70);
      local_148 = *(undefined8 *)(param_1 + 0x78);
      FUN_1e5dcc47450(&local_138,local_148,&local_158,uVar10);
      FUN_1e5dcc48820(lVar1,local_f8);
      uVar6 = FUN_1e5dcc477d0(param_2);
      FUN_1e5dcc10ce0(local_f8);
      local_118 = &PTR_FUN_1e5dd190d98;
      FUN_1e5dd0bd9b0(local_110);
      local_138 = &PTR_FUN_1e5dd190d98;
      FUN_1e5dd0bd9b0(local_130);
      FUN_1e5dcc10ce0(&local_b8);
      goto LAB_1e5dcdf2849;
    }
    uVar9 = FUN_1e5dcdf3bf0(lVar1);
    *(undefined4 *)(param_1 + 0x40) = uVar9;
    goto LAB_1e5dcdf1dc0;
  }
LAB_1e5dcdf1e06:
  uVar6 = 0;
  goto LAB_1e5dcdf2864;
switchD_1e5dcdf1dd8_caseD_0:
  uStack_170 = 0;
  local_168 = 5;
  uStack_160 = 0xf;
  local_178 = (char *)0x65756c6176;
  uVar10 = FUN_1e5dcc48a20(param_1,&local_b8,0x10,&local_178);
  local_158 = *(undefined8 *)(param_1 + 0x68);
  uStack_150 = *(undefined8 *)(param_1 + 0x70);
  local_148 = *(undefined8 *)(param_1 + 0x78);
  FUN_1e5dcc47450(&local_138,local_148,&local_158,uVar10);
  FUN_1e5dcc48820(lVar1,local_f8);
  uVar6 = FUN_1e5dcc477d0(param_2);
  FUN_1e5dcc10ce0(local_f8);
  local_118 = &PTR_FUN_1e5dd190d98;
  FUN_1e5dd0bd9b0(local_110);
  local_138 = &PTR_FUN_1e5dd190d98;
  FUN_1e5dd0bd9b0(local_130);
  FUN_1e5dcc10ce0(&local_b8);
LAB_1e5dcdf2849:
  if (0xf < uStack_160) {
    FUN_1e5dcc11830(&local_178,local_178);
  }
LAB_1e5dcdf2864:
  if (local_d8 != 0) {
    FUN_1e5dcc2e7e0(&local_d8,local_d8,local_c8 - local_d8 >> 2);
  }
  return uVar6;
}

