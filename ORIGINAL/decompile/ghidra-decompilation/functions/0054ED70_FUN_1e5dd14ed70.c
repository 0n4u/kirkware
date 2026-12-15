/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd14ed70
 * RVA: 0x54ED70
 * Ghidra symbol: FUN_1e5dd14ed70
 * Signature: undefined FUN_1e5dd14ed70(void)
 */

int FUN_1e5dd14ed70(longlong *param_1)

{
  char cVar1;
  int iVar2;
  char *pcVar3;
  undefined4 *puVar4;
  longlong lVar5;
  undefined4 *puVar6;
  undefined8 uVar7;
  longlong local_res8;
  undefined8 in_stack_ffffffffffffffd0;
  undefined4 uVar8;
  undefined4 local_18;
  undefined4 uStack_14;
  undefined4 uStack_10;
  undefined4 uStack_c;
  
  uVar8 = (undefined4)((ulonglong)in_stack_ffffffffffffffd0 >> 0x20);
  puVar6 = (undefined4 *)0x0;
  local_res8 = 0;
  lVar5 = *(longlong *)(param_1[0xe] + 0x10);
  FUN_1e5dd1599b0(param_1,2,
                  "C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_tls12_server.c"
                  ,0xcb8,"=> write server key exchange");
  cVar1 = *(char *)(lVar5 + 0x12);
  if ((((cVar1 == '\x01') || (cVar1 == '\x05')) || (cVar1 == '\a')) ||
     ((cVar1 == '\t' || (cVar1 == '\n')))) {
    if ((cVar1 != '\t') && (cVar1 != '\n')) {
LAB_1e5dd14f077:
      FUN_1e5dd1599b0(param_1,2,
                      "C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_tls12_server.c"
                      ,0xccc,"<= skip write server key exchange");
      *(int *)(param_1 + 1) = (int)param_1[1] + 1;
      return 0;
    }
    if ((((param_1[0xe] == 0) || (lVar5 = *(longlong *)(param_1[0xe] + 0x6a8), lVar5 == 0)) &&
        (lVar5 = *(longlong *)(*param_1 + 0xd0), lVar5 == 0)) || (*(longlong *)(lVar5 + 8) == 0)) {
      FUN_1e5dd1599b0(param_1,1,
                      "C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_tls12_server.c"
                      ,0xab8,"got no server private key");
      iVar2 = -0x7600;
    }
    else {
      iVar2 = FUN_1e5dd0feaa0(*(longlong *)(lVar5 + 8),2);
      if (iVar2 == 0) {
        FUN_1e5dd1599b0(param_1,1,
                        "C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_tls12_server.c"
                        ,0xabd,"server key not ECDH capable");
        iVar2 = -0x6d00;
      }
      else {
        if (((param_1[0xe] != 0) && (lVar5 = *(longlong *)(param_1[0xe] + 0x6a8), lVar5 != 0)) ||
           (lVar5 = *(longlong *)(*param_1 + 0xd0), puVar4 = puVar6, lVar5 != 0)) {
          puVar4 = *(undefined4 **)(lVar5 + 8);
        }
        local_18 = *puVar4;
        uStack_14 = puVar4[1];
        uStack_10 = puVar4[2];
        uStack_c = puVar4[3];
        iVar2 = FUN_1e5dd0febc0(&local_18);
        if (((iVar2 == 2) || (iVar2 == 3)) || (iVar2 == 4)) {
          puVar6 = (undefined4 *)CONCAT44(uStack_c,uStack_10);
        }
        iVar2 = FUN_1e5dd12f700(param_1[0xe] + 0x118,puVar6,0);
        if (iVar2 == 0) goto LAB_1e5dd14f077;
        uVar7 = CONCAT44(uVar8,iVar2);
        FUN_1e5dd159ac0(param_1,1,
                        "C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_tls12_server.c"
                        ,0xac4,"mbedtls_ecdh_get_params",uVar7);
        uVar8 = (undefined4)((ulonglong)uVar7 >> 0x20);
      }
    }
    pcVar3 = "ssl_get_ecdh_params_from_cert";
    uVar7 = 0xcc4;
  }
  else {
    iVar2 = FUN_1e5dd14d560(param_1,&local_res8);
    if (iVar2 != 0) {
      if (iVar2 != -0x6500) {
        param_1[0x32] = 0;
        return iVar2;
      }
      FUN_1e5dd1599b0(param_1,2,
                      "C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_tls12_server.c"
                      ,0xce7,"<= write server key exchange (pending)");
      return -0x6500;
    }
    if (local_res8 != 0) {
      *(char *)(param_1[0x32] + param_1[0x30]) = (char)((ulonglong)local_res8 >> 8);
      param_1[0x32] = param_1[0x32] + 1;
      *(undefined1 *)(param_1[0x32] + param_1[0x30]) = (undefined1)local_res8;
      param_1[0x32] = param_1[0x32] + 1;
      lVar5 = param_1[0x32] + param_1[0x30];
      FUN_1e5dd159150(param_1,3,
                      "C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_tls12_server.c"
                      ,0xcf8,"my signature",lVar5,local_res8);
      uVar8 = (undefined4)((ulonglong)lVar5 >> 0x20);
      param_1[0x32] = param_1[0x32] + local_res8;
    }
    *(undefined4 *)(param_1 + 0x31) = 0x16;
    *(undefined1 *)param_1[0x30] = 0xc;
    *(int *)(param_1 + 1) = (int)param_1[1] + 1;
    iVar2 = FUN_1e5dd142ee0(param_1,1,1);
    if (iVar2 == 0) {
      FUN_1e5dd1599b0(param_1,2,
                      "C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_tls12_server.c"
                      ,0xd0a,"<= write server key exchange");
      return 0;
    }
    pcVar3 = "mbedtls_ssl_write_handshake_msg";
    uVar7 = 0xd06;
  }
  FUN_1e5dd159ac0(param_1,1,
                  "C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_tls12_server.c"
                  ,uVar7,pcVar3,CONCAT44(uVar8,iVar2));
  return iVar2;
}

