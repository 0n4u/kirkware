/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd137c10
 * RVA: 0x537C10
 * Ghidra symbol: FUN_1e5dd137c10
 * Signature: undefined FUN_1e5dd137c10(void)
 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

int FUN_1e5dd137c10(longlong *param_1)

{
  char *pcVar1;
  longlong lVar2;
  char *pcVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  int iVar8;
  code *pcVar9;
  undefined1 *puVar10;
  char *pcVar11;
  char *pcVar12;
  bool bVar13;
  undefined1 auStack_d8 [32];
  char *local_b8;
  char *local_b0;
  longlong local_a8;
  undefined8 local_a0;
  longlong *local_98;
  longlong local_88 [2];
  undefined8 local_78;
  undefined8 uStack_70;
  undefined8 local_68;
  undefined8 uStack_60;
  undefined4 local_58;
  undefined4 uStack_54;
  undefined4 uStack_50;
  undefined4 uStack_4c;
  undefined8 local_48;
  undefined8 uStack_40;
  ulonglong local_38;
  
  local_38 = DAT_1e5dd2f8b80 ^ (ulonglong)auStack_d8;
  lVar2 = *(longlong *)(param_1[0xe] + 0x10);
  local_b8 = "=> derive keys";
  FUN_1e5dd1599b0(param_1,2,
                  "C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_tls.c"
                  ,0x1c03);
  bVar13 = *(char *)(lVar2 + 0x11) != '\n';
  pcVar9 = FUN_1e5dd13e4b0;
  lVar2 = param_1[0xe];
  if (bVar13) {
    pcVar9 = FUN_1e5dd13e460;
  }
  pcVar11 = "master secret";
  *(code **)(lVar2 + 0x30) = pcVar9;
  puVar10 = &LAB_1e5dd13cb80;
  if (bVar13) {
    puVar10 = &LAB_1e5dd13cb60;
  }
  *(undefined1 **)(lVar2 + 0x20) = puVar10;
  pcVar9 = FUN_1e5dd13c9e0;
  if (bVar13) {
    pcVar9 = FUN_1e5dd13c990;
  }
  *(code **)(lVar2 + 0x28) = pcVar9;
  pcVar3 = (char *)param_1[0xe];
  lVar2 = param_1[0xd];
  local_88[0] = 0x40;
  pcVar12 = pcVar3 + 0x848;
  if (*pcVar3 == '\0') {
    if (pcVar3[0xc] == '\x01') {
      pcVar11 = "extended master secret";
      pcVar12 = (char *)&local_78;
      if (*(code **)(pcVar3 + 0x20) == (code *)&LAB_1e5dd13cb60) {
        iVar8 = FUN_1e5dd13ca30(param_1,pcVar3 + 0x7c0,&local_78,local_88);
      }
      else {
        iVar8 = (**(code **)(pcVar3 + 0x20))(param_1,&local_78,local_88);
      }
      if (iVar8 != 0) {
        local_b0 = (char *)CONCAT44(local_b0._4_4_,iVar8);
        local_b8 = "calc_verify";
        FUN_1e5dd159ac0(param_1,1,
                        "C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_tls.c"
                        ,0x1b6e);
      }
      local_a8 = local_88[0];
      local_b0 = (char *)&local_78;
      local_b8 = "session hash for extended master secret";
      FUN_1e5dd159150(param_1,3,
                      "C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_tls.c"
                      ,0x1b72);
    }
    pcVar1 = pcVar3 + 0x888;
    if (*(code **)(pcVar3 + 0x30) == FUN_1e5dd13e460) {
      local_a0 = 0x30;
      local_b8 = pcVar12;
      local_b0 = (char *)local_88[0];
      local_a8 = lVar2 + 0x40;
      iVar8 = FUN_1e5dd13e170(9,pcVar1,*(undefined8 *)(pcVar3 + 0xcc0),pcVar11);
    }
    else {
      local_a8 = 0x30;
      local_b8 = (char *)local_88[0];
      local_b0 = (char *)(lVar2 + 0x40);
      iVar8 = (**(code **)(pcVar3 + 0x30))(pcVar1,*(undefined8 *)(pcVar3 + 0xcc0),pcVar11,pcVar12);
    }
    if (iVar8 != 0) {
      local_b8 = "prf";
      local_b0._0_4_ = iVar8;
      FUN_1e5dd159ac0(param_1,1,
                      "C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_tls.c"
                      ,0x1bee);
      local_b0 = (char *)CONCAT44(local_b0._4_4_,iVar8);
      local_b8 = "ssl_compute_master";
      FUN_1e5dd159ac0(param_1,1,
                      "C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_tls.c"
                      ,0x1c12);
      return iVar8;
    }
    local_a8 = *(longlong *)(pcVar3 + 0xcc0);
    local_b8 = "premaster secret";
    local_b0 = pcVar1;
    FUN_1e5dd159150(param_1,3,
                    "C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_tls.c"
                    ,0x1bf4);
    FUN_1e5dd1016b0(pcVar1,0x434);
  }
  else {
    local_b8 = "no premaster (session resumed)";
    FUN_1e5dd1599b0(param_1,3,
                    "C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_tls.c"
                    ,0x1b64);
  }
  lVar2 = param_1[0xe];
  uVar4 = *(undefined8 *)(lVar2 + 0x848);
  uVar5 = *(undefined8 *)(lVar2 + 0x850);
  uVar6 = *(undefined8 *)(lVar2 + 0x858);
  uVar7 = *(undefined8 *)(lVar2 + 0x860);
  local_58 = *(undefined4 *)(lVar2 + 0x868);
  uStack_54 = *(undefined4 *)(lVar2 + 0x86c);
  uStack_50 = *(undefined4 *)(lVar2 + 0x870);
  uStack_4c = *(undefined4 *)(lVar2 + 0x874);
  local_48 = *(undefined8 *)(lVar2 + 0x878);
  uStack_40 = *(undefined8 *)(lVar2 + 0x880);
  *(undefined4 *)(lVar2 + 0x848) = local_58;
  *(undefined4 *)(lVar2 + 0x84c) = uStack_54;
  *(undefined4 *)(lVar2 + 0x850) = uStack_50;
  *(undefined4 *)(lVar2 + 0x854) = uStack_4c;
  *(undefined8 *)(lVar2 + 0x858) = local_48;
  *(undefined8 *)(lVar2 + 0x860) = uStack_40;
  lVar2 = param_1[0xe];
  local_78._0_4_ = (undefined4)uVar4;
  local_78._4_4_ = (undefined4)((ulonglong)uVar4 >> 0x20);
  uStack_70._0_4_ = (undefined4)uVar5;
  uStack_70._4_4_ = (undefined4)((ulonglong)uVar5 >> 0x20);
  *(undefined4 *)(lVar2 + 0x868) = (undefined4)local_78;
  *(undefined4 *)(lVar2 + 0x86c) = local_78._4_4_;
  *(undefined4 *)(lVar2 + 0x870) = (undefined4)uStack_70;
  *(undefined4 *)(lVar2 + 0x874) = uStack_70._4_4_;
  local_68._0_4_ = (undefined4)uVar6;
  local_68._4_4_ = (undefined4)((ulonglong)uVar6 >> 0x20);
  uStack_60._0_4_ = (undefined4)uVar7;
  uStack_60._4_4_ = (undefined4)((ulonglong)uVar7 >> 0x20);
  *(undefined4 *)(lVar2 + 0x878) = (undefined4)local_68;
  *(undefined4 *)(lVar2 + 0x87c) = local_68._4_4_;
  *(undefined4 *)(lVar2 + 0x880) = (undefined4)uStack_60;
  *(undefined4 *)(lVar2 + 0x884) = uStack_60._4_4_;
  local_78 = uVar4;
  uStack_70 = uVar5;
  local_68 = uVar6;
  uStack_60 = uVar7;
  FUN_1e5dd1016b0(&local_78,0x40);
  lVar2 = param_1[0xd];
  local_b0 = (char *)(param_1[0xe] + 0x848);
  local_a0 = CONCAT44(local_a0._4_4_,(uint)*(byte *)(*param_1 + 8));
  local_a8 = CONCAT44(local_a8._4_4_,*(undefined4 *)((longlong)param_1 + 0x14));
  local_b8 = *(char **)(param_1[0xe] + 0x30);
  local_98 = param_1;
  iVar8 = FUN_1e5dd13d620(param_1[0x12],*(undefined4 *)(lVar2 + 0x10),lVar2 + 0x40,
                          *(undefined4 *)(lVar2 + 0xe8));
  if (iVar8 == 0) {
    FUN_1e5dd1016b0(param_1[0xe] + 0x848,0x40);
    local_b8 = "<= derive keys";
    FUN_1e5dd1599b0(param_1,2,
                    "C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_tls.c"
                    ,0x1c36);
    iVar8 = 0;
  }
  else {
    local_b0 = (char *)CONCAT44(local_b0._4_4_,iVar8);
    local_b8 = "ssl_tls12_populate_transform";
    FUN_1e5dd159ac0(param_1,1,
                    "C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_tls.c"
                    ,0x1c2e);
  }
  return iVar8;
}

