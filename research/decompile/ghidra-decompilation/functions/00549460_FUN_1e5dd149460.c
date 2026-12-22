/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd149460
 * RVA: 0x549460
 * Ghidra symbol: FUN_1e5dd149460
 * Signature: undefined FUN_1e5dd149460(void)
 */

ulonglong FUN_1e5dd149460(longlong *param_1)

{
  char cVar1;
  longlong lVar2;
  uint uVar3;
  int iVar4;
  undefined8 uVar5;
  longlong lVar6;
  undefined8 uVar7;
  ulonglong uVar8;
  longlong lVar9;
  longlong local_res8;
  undefined8 in_stack_ffffffffffffffe0;
  uint uVar11;
  longlong lVar10;
  undefined4 uVar12;
  
  uVar12 = (undefined4)((ulonglong)in_stack_ffffffffffffffe0 >> 0x20);
  lVar6 = *(longlong *)(param_1[0xe] + 0x10);
  FUN_1e5dd1599b0(param_1,2,
                  "C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_tls12_client.c"
                  ,0xa9a,"=> write client key exchange");
  cVar1 = *(char *)(lVar6 + 0x12);
  if (cVar1 == '\x02') {
    local_res8 = thunk_FUN_1e5dd10b1f0(param_1[0xe] + 0x78);
    lVar9 = 6;
    *(ushort *)(param_1[0x30] + 4) = (ushort)local_res8 >> 8 | (ushort)local_res8 << 8;
    lVar6 = *param_1;
    lVar10 = param_1[0x30];
    uVar5 = thunk_FUN_1e5dd10b1f0(param_1[0xe] + 0x78);
    uVar3 = FUN_1e5dd165780(param_1[0xe] + 0x78,uVar5,lVar10 + 6,local_res8,
                            *(undefined8 *)(lVar6 + 0x38),*(undefined8 *)(lVar6 + 0x40));
    if (uVar3 != 0) {
      FUN_1e5dd159ac0(param_1,1,
                      "C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_tls12_client.c"
                      ,0xaab,"mbedtls_dhm_make_public",uVar3);
      return (ulonglong)uVar3;
    }
    FUN_1e5dd1597b0(param_1,3,
                    "C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_tls12_client.c"
                    ,0xaaf,"DHM: X ",param_1[0xe] + 0x98);
    FUN_1e5dd1597b0(param_1,3,
                    "C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_tls12_client.c"
                    ,0xab0,"DHM: GX",param_1[0xe] + 0xa8);
    lVar6 = param_1[0xe];
    uVar3 = FUN_1e5dd165450(lVar6 + 0x78,lVar6 + 0x888,0x434,lVar6 + 0xcc0,
                            *(undefined8 *)(*param_1 + 0x38),*(undefined8 *)(*param_1 + 0x40));
    if (uVar3 != 0) {
      FUN_1e5dd159ac0(param_1,1,
                      "C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_tls12_client.c"
                      ,0xab7,"mbedtls_dhm_calc_secret",uVar3);
      return (ulonglong)uVar3;
    }
    lVar6 = param_1[0xe] + 200;
    FUN_1e5dd1597b0(param_1,3,
                    "C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_tls12_client.c"
                    ,0xabb,"DHM: K ",lVar6);
    uVar12 = (undefined4)((ulonglong)lVar6 >> 0x20);
  }
  else if (((byte)(cVar1 - 3U) < 2) || ((byte)(cVar1 - 9U) < 2)) {
    lVar9 = 4;
    uVar5 = *(undefined8 *)(*param_1 + 0x40);
    uVar3 = FUN_1e5dd12f8e0(param_1[0xe] + 0x118,&local_res8,param_1[0x30] + 4,1000,
                            *(undefined8 *)(*param_1 + 0x38),uVar5);
    uVar11 = (uint)((ulonglong)uVar5 >> 0x20);
    if (uVar3 != 0) {
      FUN_1e5dd159ac0(param_1,1,
                      "C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_tls12_client.c"
                      ,0xb23,"mbedtls_ecdh_make_public",CONCAT44(uVar11,uVar3));
      return (ulonglong)uVar3;
    }
    FUN_1e5dd159b80(param_1,3,
                    "C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_tls12_client.c"
                    ,0xb2d,param_1[0xe] + 0x118,(ulonglong)uVar11 << 0x20);
    lVar6 = param_1[0xe];
    uVar5 = *(undefined8 *)(*param_1 + 0x40);
    uVar3 = FUN_1e5dd12f4a0(lVar6 + 0x118,lVar6 + 0xcc0,lVar6 + 0x888,0x400,
                            *(undefined8 *)(*param_1 + 0x38),uVar5);
    uVar12 = (undefined4)((ulonglong)uVar5 >> 0x20);
    if (uVar3 != 0) {
      FUN_1e5dd159ac0(param_1,1,
                      "C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_tls12_client.c"
                      ,0xb3f,"mbedtls_ecdh_calc_secret",CONCAT44(uVar12,uVar3));
      return (ulonglong)uVar3;
    }
    uVar5 = CONCAT44(uVar12,2);
    FUN_1e5dd159b80(param_1,3,
                    "C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_tls12_client.c"
                    ,0xb49,param_1[0xe] + 0x118,uVar5);
    uVar12 = (undefined4)((ulonglong)uVar5 >> 0x20);
  }
  else {
    iVar4 = FUN_1e5dd145e20(lVar6);
    if (iVar4 == 0) {
      if (*(char *)(lVar6 + 0x12) != '\x01') {
        FUN_1e5dd1599b0(param_1,1,
                        "C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_tls12_client.c"
                        ,0xc7a,"should never happen");
        return 0xffff9400;
      }
      lVar9 = 4;
      uVar8 = FUN_1e5dd149ba0(param_1,4,&local_res8,0);
      if ((int)uVar8 != 0) {
        return uVar8;
      }
    }
    else {
      iVar4 = FUN_1e5dd137540(*param_1);
      if (iVar4 == 0) {
        return 0xffff9400;
      }
      local_res8 = *(longlong *)(*param_1 + 0x140);
      if (0x4000 < local_res8 + 6U) {
        FUN_1e5dd1599b0(param_1,1,
                        "C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_tls12_client.c"
                        ,0xbdf,"psk identity too long or SSL buffer too short");
        return 0xffff9600;
      }
      *(char *)(param_1[0x30] + 4) = (char)((ulonglong)local_res8 >> 8);
      *(undefined1 *)(param_1[0x30] + 5) = (undefined1)local_res8;
      FUN_1e5dd16b4d0(param_1[0x30] + 6,*(undefined8 *)(*param_1 + 0x138),
                      *(undefined8 *)(*param_1 + 0x140));
      lVar10 = *param_1;
      cVar1 = *(char *)(lVar6 + 0x12);
      lVar2 = *(longlong *)(lVar10 + 0x140);
      lVar9 = lVar2 + 6;
      if (cVar1 == '\x05') {
        local_res8 = 0;
      }
      else if (cVar1 == '\a') {
        uVar8 = FUN_1e5dd149ba0(param_1,lVar9,&local_res8,2);
        if ((int)uVar8 != 0) {
          return uVar8;
        }
      }
      else if (cVar1 == '\x06') {
        local_res8 = thunk_FUN_1e5dd10b1f0(param_1[0xe] + 0x78);
        if (0x4000 < (ulonglong)(lVar2 + 8 + local_res8)) {
          FUN_1e5dd1599b0(param_1,1,
                          "C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_tls12_client.c"
                          ,0xc02,"psk identity or DHM size too long or SSL buffer too short");
          return 0xffff9600;
        }
        *(char *)(lVar9 + param_1[0x30]) = (char)((ulonglong)local_res8 >> 8);
        *(undefined1 *)(lVar2 + 7 + param_1[0x30]) = (undefined1)local_res8;
        lVar9 = lVar2 + 8;
        lVar10 = param_1[0x30];
        lVar2 = *param_1;
        uVar7 = thunk_FUN_1e5dd10b1f0(param_1[0xe] + 0x78);
        uVar5 = *(undefined8 *)(lVar2 + 0x40);
        uVar3 = FUN_1e5dd165780(param_1[0xe] + 0x78,uVar7,lVar10 + lVar9,local_res8,
                                *(undefined8 *)(lVar2 + 0x38),uVar5);
        uVar12 = (undefined4)((ulonglong)uVar5 >> 0x20);
        if (uVar3 != 0) {
          FUN_1e5dd159ac0(param_1,1,
                          "C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_tls12_client.c"
                          ,0xc0e,"mbedtls_dhm_make_public",CONCAT44(uVar12,uVar3));
          return (ulonglong)uVar3;
        }
      }
      else {
        if (cVar1 != '\b') {
          FUN_1e5dd1599b0(param_1,1,
                          "C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_tls12_client.c"
                          ,0xc3a,"should never happen");
          return 0xffff9400;
        }
        uVar5 = *(undefined8 *)(lVar10 + 0x40);
        uVar3 = FUN_1e5dd12f8e0(param_1[0xe] + 0x118,&local_res8,param_1[0x30] + lVar9,
                                0x4000 - lVar9,*(undefined8 *)(lVar10 + 0x38),uVar5);
        uVar11 = (uint)((ulonglong)uVar5 >> 0x20);
        if (uVar3 != 0) {
          FUN_1e5dd159ac0(param_1,1,
                          "C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_tls12_client.c"
                          ,0xc31,"mbedtls_ecdh_make_public",CONCAT44(uVar11,uVar3));
          return (ulonglong)uVar3;
        }
        lVar10 = (ulonglong)uVar11 << 0x20;
        FUN_1e5dd159b80(param_1,3,
                        "C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_tls12_client.c"
                        ,0xc36,param_1[0xe] + 0x118,lVar10);
        uVar12 = (undefined4)((ulonglong)lVar10 >> 0x20);
      }
      uVar3 = FUN_1e5dd13a650(param_1,*(undefined1 *)(lVar6 + 0x12));
      if (uVar3 != 0) {
        FUN_1e5dd159ac0(param_1,1,
                        "C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_tls12_client.c"
                        ,0xc43,"mbedtls_ssl_psk_derive_premaster",CONCAT44(uVar12,uVar3));
        return (ulonglong)uVar3;
      }
    }
  }
  param_1[0x32] = local_res8 + lVar9;
  *(undefined4 *)(param_1 + 0x31) = 0x16;
  *(undefined1 *)param_1[0x30] = 0x10;
  *(int *)(param_1 + 1) = (int)param_1[1] + 1;
  uVar3 = FUN_1e5dd142ee0(param_1,1,1);
  uVar8 = (ulonglong)uVar3;
  if (uVar3 == 0) {
    FUN_1e5dd1599b0(param_1,2,
                    "C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_tls12_client.c"
                    ,0xc89,"<= write client key exchange");
    uVar8 = 0;
  }
  else {
    FUN_1e5dd159ac0(param_1,1,
                    "C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_tls12_client.c"
                    ,0xc85,"mbedtls_ssl_write_handshake_msg",CONCAT44(uVar12,uVar3));
  }
  return uVar8;
}

