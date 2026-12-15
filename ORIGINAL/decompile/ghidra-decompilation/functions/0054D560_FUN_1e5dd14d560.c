/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd14d560
 * RVA: 0x54D560
 * Ghidra symbol: FUN_1e5dd14d560
 * Signature: undefined FUN_1e5dd14d560(void)
 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

ulonglong FUN_1e5dd14d560(longlong *param_1,undefined8 param_2)

{
  short *psVar1;
  char cVar2;
  short sVar3;
  longlong lVar4;
  longlong lVar5;
  longlong lVar6;
  bool bVar7;
  undefined1 uVar8;
  uint uVar9;
  undefined4 uVar10;
  int iVar11;
  int iVar12;
  undefined8 uVar13;
  ulonglong uVar14;
  longlong lVar15;
  short sVar16;
  short *psVar17;
  longlong lVar18;
  short *psVar19;
  longlong lVar20;
  undefined1 auStack_f8 [32];
  char *local_d8;
  undefined8 local_d0;
  undefined8 local_c8;
  undefined8 local_c0;
  undefined8 local_b8;
  longlong local_a8;
  undefined8 local_a0;
  longlong local_98 [2];
  undefined1 local_88 [64];
  ulonglong local_48;
  
  local_48 = DAT_1e5dd2f8b80 ^ (ulonglong)auStack_f8;
  lVar4 = param_1[0x30];
  lVar20 = 0;
  lVar15 = *(longlong *)(param_1[0xe] + 0x10);
  lVar5 = param_1[0x2a];
  param_1[0x32] = 4;
  if ((*(char *)(lVar15 + 0x12) - 6U & 0xfd) == 0) {
    *(undefined1 *)(lVar4 + 4) = 0;
    param_1[0x32] = param_1[0x32] + 1;
    *(undefined1 *)(param_1[0x32] + param_1[0x30]) = 0;
    param_1[0x32] = param_1[0x32] + 1;
  }
  if ((*(char *)(lVar15 + 0x12) - 2U & 0xfb) == 0) {
    local_98[0] = 0;
    if ((*(longlong *)(*param_1 + 0x108) == 0) || (*(longlong *)(*param_1 + 0x118) == 0)) {
      local_d8 = "no DH parameters set";
      FUN_1e5dd1599b0(param_1,1,
                      "C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_tls12_server.c"
                      ,0xb62);
      return 0xffff8f00;
    }
    uVar9 = FUN_1e5dd1658f0(param_1[0xe] + 0x78);
    if (uVar9 != 0) {
      local_d0 = (undefined1 *)CONCAT44(local_d0._4_4_,uVar9);
      local_d8 = "mbedtls_dhm_set_group";
      FUN_1e5dd159ac0(param_1,1,
                      "C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_tls12_server.c"
                      ,0xb72);
      return (ulonglong)uVar9;
    }
    lVar20 = param_1[0x32];
    lVar18 = *param_1;
    lVar6 = param_1[0x30];
    uVar13 = thunk_FUN_1e5dd10b1f0(param_1[0xe] + 0x78);
    local_d0 = *(undefined1 **)(lVar18 + 0x40);
    local_d8 = *(char **)(lVar18 + 0x38);
    uVar9 = FUN_1e5dd165660(param_1[0xe] + 0x78,uVar13,lVar20 + lVar6,local_98);
    if (uVar9 != 0) {
      local_d0 = (undefined1 *)CONCAT44(local_d0._4_4_,uVar9);
      local_d8 = "mbedtls_dhm_make_params";
      FUN_1e5dd159ac0(param_1,1,
                      "C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_tls12_server.c"
                      ,0xb7b);
      return (ulonglong)uVar9;
    }
    lVar20 = param_1[0x30] + param_1[0x32];
    local_d0 = (undefined1 *)(param_1[0xe] + 0x98);
    param_1[0x32] = param_1[0x32] + local_98[0];
    local_d8 = "DHM: X ";
    FUN_1e5dd1597b0(param_1,3,
                    "C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_tls12_server.c"
                    ,0xb85);
    local_d0 = (undefined1 *)(param_1[0xe] + 0x78);
    local_d8 = "DHM: P ";
    FUN_1e5dd1597b0(param_1,3,
                    "C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_tls12_server.c"
                    ,0xb86);
    local_d0 = (undefined1 *)(param_1[0xe] + 0x88);
    local_d8 = "DHM: G ";
    FUN_1e5dd1597b0(param_1,3,
                    "C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_tls12_server.c"
                    ,0xb87);
    local_d0 = (undefined1 *)(param_1[0xe] + 0xa8);
    local_d8 = "DHM: GX";
    FUN_1e5dd1597b0(param_1,3,
                    "C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_tls12_server.c"
                    ,0xb88);
  }
  cVar2 = *(char *)(lVar15 + 0x12);
  if (((cVar2 == '\x03') || (cVar2 == '\x04')) || (cVar2 == '\b')) {
    lVar20 = param_1[0xe];
    psVar19 = *(short **)(lVar20 + 0x688);
    if ((((lVar20 == 0) || (psVar17 = *(short **)(lVar20 + 0x68), psVar17 == (short *)0x0)) &&
        (psVar17 = *(short **)(*param_1 + 0x100), psVar17 == (short *)0x0)) ||
       (local_a8 = 0, psVar19 == (short *)0x0)) {
      return 0xffffa180;
    }
    sVar16 = *psVar17;
    if (sVar16 != 0) {
      do {
        sVar3 = **(short **)(lVar20 + 0x688);
        psVar19 = *(short **)(lVar20 + 0x688);
        while (sVar3 != 0) {
          if (sVar3 == sVar16) goto LAB_1e5dd14d89f;
          psVar1 = psVar19 + 1;
          psVar19 = psVar19 + 1;
          sVar3 = *psVar1;
        }
        sVar16 = psVar17[1];
        psVar17 = psVar17 + 1;
      } while (sVar16 != 0);
    }
LAB_1e5dd14d89f:
    if (*psVar19 == 0) {
      local_d8 = "no matching curve for ECDHE";
      FUN_1e5dd1599b0(param_1,1,
                      "C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_tls12_server.c"
                      ,0xbad);
      return 0xffff9200;
    }
    local_d0 = (undefined1 *)FUN_1e5dd138270();
    local_d8 = "ECDHE curve: %s";
    FUN_1e5dd1599b0(param_1,2,
                    "C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_tls12_server.c"
                    ,0xbb2);
    uVar10 = FUN_1e5dd1382b0(*psVar19);
    uVar9 = FUN_1e5dd12fa80(param_1[0xe] + 0x118,uVar10);
    if (uVar9 != 0) {
      local_d0 = (undefined1 *)CONCAT44(local_d0._4_4_,uVar9);
      local_d8 = "mbedtls_ecp_group_load";
      FUN_1e5dd159ac0(param_1,1,
                      "C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_tls12_server.c"
                      ,0xc0c);
      return (ulonglong)uVar9;
    }
    local_d0 = *(undefined1 **)(*param_1 + 0x40);
    local_d8 = *(char **)(*param_1 + 0x38);
    uVar9 = FUN_1e5dd12f7f0(param_1[0xe] + 0x118,&local_a8,param_1[0x30] + param_1[0x32],
                            0x4000 - param_1[0x32]);
    if (uVar9 != 0) {
      local_d0 = (undefined1 *)CONCAT44(local_d0._4_4_,uVar9);
      local_d8 = "mbedtls_ecdh_make_params";
      FUN_1e5dd159ac0(param_1,1,
                      "C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_tls12_server.c"
                      ,0xc15);
      return (ulonglong)uVar9;
    }
    local_d8 = (char *)(param_1[0xe] + 0x118);
    local_d0 = (undefined1 *)((ulonglong)local_d0._4_4_ << 0x20);
    FUN_1e5dd159b80(param_1,3,
                    "C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_tls12_server.c"
                    ,0xc1a);
    lVar20 = param_1[0x30] + param_1[0x32];
    param_1[0x32] = param_1[0x32] + local_a8;
  }
  cVar2 = *(char *)(lVar15 + 0x12);
  if (((cVar2 == '\x02') || (cVar2 == '\x03')) || (bVar7 = false, cVar2 == '\x04')) {
    bVar7 = true;
  }
  if (bVar7) {
    if (lVar20 == 0) {
      local_d8 = "should never happen";
      FUN_1e5dd1599b0(param_1,1,
                      "C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_tls12_server.c"
                      ,0xc2e);
      return 0xffff9400;
    }
    lVar18 = param_1[0x32];
    lVar6 = param_1[0x30];
    local_a0 = 0;
    iVar11 = FUN_1e5dd145ec0(lVar15);
    uVar8 = FUN_1e5dd13b6c0(iVar11);
    uVar8 = FUN_1e5dd13b7d0(param_1,uVar8);
    iVar12 = FUN_1e5dd139450(uVar8);
    if ((iVar11 == 0) || (iVar12 == 0)) {
      local_d8 = "should never happen";
      FUN_1e5dd1599b0(param_1,1,
                      "C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_tls12_server.c"
                      ,0xc4a);
      return 0xffff9400;
    }
    local_d8 = "pick hash algorithm %u for signing";
    local_d0._0_4_ = iVar12;
    FUN_1e5dd1599b0(param_1,3,
                    "C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_tls12_server.c"
                    ,0xc50);
    local_d0 = (undefined1 *)CONCAT44(local_d0._4_4_,iVar12);
    local_d8 = (char *)((lVar18 + lVar6) - lVar20);
    uVar14 = FUN_1e5dd138650(param_1,local_88,&local_a0,lVar20);
    if ((int)uVar14 != 0) {
      return uVar14;
    }
    local_c8 = local_a0;
    local_d0 = local_88;
    local_d8 = "parameters hash";
    FUN_1e5dd159150(param_1,3,
                    "C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_tls12_server.c"
                    ,0xc62);
    uVar8 = FUN_1e5dd1393e0(iVar12);
    *(undefined1 *)(param_1[0x32] + param_1[0x30]) = uVar8;
    param_1[0x32] = param_1[0x32] + 1;
    uVar8 = FUN_1e5dd13b6c0(iVar11);
    *(undefined1 *)(param_1[0x32] + param_1[0x30]) = uVar8;
    lVar20 = param_1[0x32] + 1;
    param_1[0x32] = lVar20;
    lVar15 = FUN_1e5dd14a2f0(param_1);
    if (lVar15 == 0) {
      local_d8 = "got no private key";
      FUN_1e5dd1599b0();
      return 0xffff8a00;
    }
    lVar15 = *param_1;
    lVar18 = lVar20 + param_1[0x30] + 2;
    uVar13 = FUN_1e5dd14a2f0();
    local_b8 = *(undefined8 *)(lVar15 + 0x40);
    local_c0 = *(undefined8 *)(lVar15 + 0x38);
    local_d8 = (char *)lVar18;
    local_d0 = (undefined1 *)(((lVar5 - lVar4) - lVar20) + 0x417b);
    local_c8 = param_2;
    uVar9 = FUN_1e5dd0fec80(uVar13,iVar12,local_88,local_a0);
    if (uVar9 != 0) {
      local_d0 = (undefined1 *)CONCAT44(local_d0._4_4_,uVar9);
      local_d8 = "mbedtls_pk_sign";
      FUN_1e5dd159ac0(param_1,1,
                      "C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_tls12_server.c"
                      ,0xca1);
      return (ulonglong)uVar9;
    }
  }
  return 0;
}

