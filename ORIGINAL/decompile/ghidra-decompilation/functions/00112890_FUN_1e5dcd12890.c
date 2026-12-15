/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcd12890
 * RVA: 0x112890
 * Ghidra symbol: FUN_1e5dcd12890
 * Signature: undefined FUN_1e5dcd12890(void)
 */

void FUN_1e5dcd12890(longlong param_1,ulonglong param_2)

{
  undefined8 uVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  ulonglong uVar5;
  undefined **ppuVar6;
  undefined8 uVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  undefined4 uVar10;
  undefined4 uVar11;
  uint local_res8 [2];
  int local_res18 [2];
  ulonglong local_1a8;
  undefined **ppuStack_1a0;
  sockaddr local_198;
  undefined8 local_188;
  undefined4 local_180;
  sockaddr local_178;
  undefined8 uStack_168;
  undefined4 local_160;
  undefined1 local_158 [8];
  SOCKET local_150;
  char local_114;
  sockaddr local_110;
  undefined8 local_100;
  undefined4 local_f8;
  undefined1 local_b8 [160];
  
  iVar4 = 0;
  uVar5 = (*(longlong *)(param_1 + 0x28) - *(longlong *)(param_1 + 0x20) >> 5) * -0x3333333333333333
  ;
  if (uVar5 < param_2 || uVar5 - param_2 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_1e5dccd2c60();
  }
  FUN_1e5dcd0e210(local_158,param_2 * 0xa0 + *(longlong *)(param_1 + 0x20));
  local_198.sa_family = local_110.sa_family;
  local_198.sa_data[0] = local_110.sa_data[0];
  local_198.sa_data[1] = local_110.sa_data[1];
  local_198.sa_data[2] = local_110.sa_data[2];
  local_198.sa_data[3] = local_110.sa_data[3];
  local_198.sa_data[4] = local_110.sa_data[4];
  local_198.sa_data[5] = local_110.sa_data[5];
  local_198.sa_data[6] = local_110.sa_data[6];
  local_198.sa_data[7] = local_110.sa_data[7];
  local_198.sa_data[8] = local_110.sa_data[8];
  local_198.sa_data[9] = local_110.sa_data[9];
  local_198.sa_data[10] = local_110.sa_data[10];
  local_198.sa_data[0xb] = local_110.sa_data[0xb];
  local_198.sa_data[0xc] = local_110.sa_data[0xc];
  local_198.sa_data[0xd] = local_110.sa_data[0xd];
  local_188 = local_100;
  local_180 = local_f8;
  if (local_150 == 0xffffffffffffffff) {
    ppuStack_1a0 = (undefined **)FUN_1e5dccd6340();
    local_1a8 = CONCAT44(local_1a8._4_4_,0x2719);
  }
  else if (local_114 == '\0') {
    local_res8[0] = 0x1c;
    iVar2 = getpeername(local_150,&local_198,(int *)local_res8);
    if (iVar2 == 0) {
      local_1a8 = local_1a8 & 0xffffffff00000000;
      ppuStack_1a0 = &PTR_PTR_1e5dd2faa68;
      if (0x80 < local_res8[0]) {
        ppuStack_1a0 = (undefined **)FUN_1e5dccd6340();
        local_1a8 = CONCAT44(local_1a8._4_4_,0x2726);
                    /* WARNING: Subroutine does not return */
        FUN_1e5dccd62e0(&local_1a8);
      }
      goto LAB_1e5dcd129ca;
    }
    ppuVar6 = (undefined **)FUN_1e5dccd6340();
    iVar4 = WSAGetLastError();
    local_1a8 = CONCAT44(local_1a8._4_4_,iVar4);
    ppuStack_1a0 = ppuVar6;
  }
  else {
    local_res8[0] = 0;
    local_res18[0] = 4;
    iVar2 = getsockopt(local_150,0xffff,0x700c,(char *)local_res8,local_res18);
    if (iVar2 == 0) {
      ppuStack_1a0 = &PTR_PTR_1e5dd2faa68;
    }
    else {
      ppuVar6 = (undefined **)FUN_1e5dccd6340();
      iVar3 = WSAGetLastError();
      local_1a8 = CONCAT44(local_1a8._4_4_,iVar3);
      ppuStack_1a0 = ppuVar6;
      if (iVar2 == -1) goto LAB_1e5dcd12a51;
    }
    if (local_res8[0] != 0xffffffff) {
      local_1a8 = local_1a8 & 0xffffffff00000000;
LAB_1e5dcd129ca:
      local_178.sa_data[2] = local_198.sa_data[2];
      local_178.sa_data[3] = local_198.sa_data[3];
      local_178.sa_data[4] = local_198.sa_data[4];
      local_178.sa_data[5] = local_198.sa_data[5];
      local_178.sa_family = local_198.sa_family;
      local_178.sa_data[0] = local_198.sa_data[0];
      local_178.sa_data[1] = local_198.sa_data[1];
      local_178.sa_data[10] = local_198.sa_data[10];
      local_178.sa_data[0xb] = local_198.sa_data[0xb];
      local_178.sa_data[0xc] = local_198.sa_data[0xc];
      local_178.sa_data[0xd] = local_198.sa_data[0xd];
      local_178.sa_data[6] = local_198.sa_data[6];
      local_178.sa_data[7] = local_198.sa_data[7];
      local_178.sa_data[8] = local_198.sa_data[8];
      local_178.sa_data[9] = local_198.sa_data[9];
      uStack_168 = local_188;
      uVar8 = local_198._0_4_;
      uVar9 = local_198.sa_data._2_4_;
      uVar10 = local_198.sa_data._6_4_;
      uVar11 = local_198.sa_data._10_4_;
      local_160 = local_180;
      goto LAB_1e5dcd12a75;
    }
    ppuStack_1a0 = (undefined **)FUN_1e5dccd6340();
    local_1a8 = CONCAT44(local_1a8._4_4_,0x2749);
  }
LAB_1e5dcd12a51:
  local_178.sa_data[6] = '\0';
  local_178.sa_data[7] = '\0';
  local_178.sa_data[8] = '\0';
  local_178.sa_data[9] = '\0';
  local_178.sa_data[10] = '\0';
  local_178.sa_data[0xb] = '\0';
  local_178.sa_data[0xc] = '\0';
  local_178.sa_data[0xd] = '\0';
  uVar1 = local_178.sa_data._6_8_;
  uStack_168 = 0;
  local_178.sa_family = 2;
  local_178.sa_data[0] = '\0';
  local_178.sa_data[1] = '\0';
  local_178.sa_data[2] = '\0';
  local_178.sa_data[3] = '\0';
  local_178.sa_data[4] = '\0';
  local_178.sa_data[5] = '\0';
  uVar7 = local_178._0_8_;
  local_178.sa_family = 2;
  local_178.sa_data[0] = '\0';
  local_178.sa_data[1] = '\0';
  local_178.sa_data[2] = '\0';
  local_178.sa_data[3] = '\0';
  local_178.sa_data[4] = '\0';
  local_178.sa_data[5] = '\0';
  local_178.sa_data[6] = '\0';
  local_178.sa_data[7] = '\0';
  local_178.sa_data[8] = '\0';
  local_178.sa_data[9] = '\0';
  local_178.sa_data[10] = '\0';
  local_178.sa_data[0xb] = '\0';
  local_178.sa_data[0xc] = '\0';
  local_178.sa_data[0xd] = '\0';
  uVar8 = local_178._0_4_;
  uVar9 = local_178.sa_data._2_4_;
  uVar10 = local_178.sa_data._6_4_;
  uVar11 = local_178.sa_data._10_4_;
  local_160 = 0;
  iVar4 = (int)local_1a8;
  local_178._0_8_ = uVar7;
  local_178.sa_data._6_8_ = uVar1;
LAB_1e5dcd12a75:
  if (iVar4 != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_1e5dccd6310(&local_1a8,"remote_endpoint");
  }
  local_198._0_4_ = uVar8;
  local_198.sa_data._2_4_ = uVar9;
  local_198.sa_data._6_4_ = uVar10;
  local_198.sa_data._10_4_ = uVar11;
  local_188 = uStack_168;
  local_180 = local_160;
  uVar7 = FUN_1e5dcd0e210(local_b8,local_158);
  FUN_1e5dcd14970(param_1,uVar7,&local_198);
  FUN_1e5dcd10700(local_158);
  return;
}

