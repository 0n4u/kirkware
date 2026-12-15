/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd154180
 * RVA: 0x554180
 * Ghidra symbol: FUN_1e5dd154180
 * Signature: undefined FUN_1e5dd154180(void)
 */

undefined8
FUN_1e5dd154180(longlong *param_1,undefined8 param_2,longlong param_3,int param_4,longlong param_5)

{
  int iVar1;
  longlong lVar2;
  longlong lVar3;
  undefined8 uVar4;
  undefined8 in_stack_ffffffffffffffd0;
  undefined4 uVar5;
  
  uVar5 = (undefined4)((ulonglong)in_stack_ffffffffffffffd0 >> 0x20);
  FUN_1e5dd1599b0(param_1,2,
                  "C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_tls13_server.c"
                  ,0xc9,"=> check_identity_match_ticket");
  if ((*(longlong *)(*param_1 + 0xb0) == 0) || (param_3 == 0)) {
    return 2;
  }
  uVar4 = 1;
  lVar2 = _calloc_base(1,param_3);
  if (lVar2 == 0) {
    return 0xffff8100;
  }
  FUN_1e5dd16b4d0(lVar2,param_2,param_3);
  iVar1 = (**(code **)(*param_1 + 0xb0))(*(undefined8 *)(*param_1 + 0xb8),param_5,lVar2,param_3);
  if (iVar1 == -0x7180) {
    FUN_1e5dd1599b0(param_1,3,
                    "C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_tls13_server.c"
                    ,0xe9,"ticket is not authentic");
LAB_1e5dd1543ea:
    uVar4 = 2;
LAB_1e5dd1543ef:
    thunk_FUN_1e5dd0e06e0(lVar2);
  }
  else {
    if (iVar1 == -0x6d80) {
      FUN_1e5dd1599b0(param_1,3,
                      "C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_tls13_server.c"
                      ,0xe4,"ticket is expired");
      goto LAB_1e5dd1543ef;
    }
    if (iVar1 != 0) {
      FUN_1e5dd159ac0(param_1,1,
                      "C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_tls13_server.c"
                      ,0xee,"ticket_parse",CONCAT44(uVar5,iVar1));
      goto LAB_1e5dd1543ea;
    }
    thunk_FUN_1e5dd0e06e0(lVar2);
    if (*(int *)(param_5 + 4) == 0x304) {
      lVar3 = FUN_1e5dd101640();
      lVar2 = *(longlong *)(param_5 + 0x98);
      if (lVar3 < lVar2) {
        FUN_1e5dd1599b0(param_1,3,
                        "C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_tls13_server.c"
                        ,0x10b,"Invalid ticket creation time ( now = %lld, creation_time = %lld )",
                        lVar3,lVar2);
      }
      else {
        lVar3 = lVar3 - lVar2;
        if (lVar3 < 0x240c8401) {
          lVar3 = lVar3 - (ulonglong)(uint)(param_4 - *(int *)(param_5 + 0xa0));
          if (lVar3 + 6000U < 0x2ee1) {
            uVar4 = 0;
            goto LAB_1e5dd1543ff;
          }
          FUN_1e5dd1599b0(param_1,3,
                          "C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_tls13_server.c"
                          ,0x135,"Ticket age outside tolerance window ( diff = %lld)",lVar3);
        }
        else {
          FUN_1e5dd1599b0(param_1,3,
                          "C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_tls13_server.c"
                          ,0x11e,"Ticket age exceeds limitation ticket_age = %lld",lVar3);
        }
      }
    }
    else {
      FUN_1e5dd1599b0(param_1,3,
                      "C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_tls13_server.c"
                      ,0x100,"Ticket TLS version is not 1.3.");
    }
  }
  FUN_1e5dd13ac80(param_5);
LAB_1e5dd1543ff:
  FUN_1e5dd1599b0(param_1,2,
                  "C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_tls13_server.c"
                  ,0x144,"<= check_identity_match_ticket");
  return uVar4;
}

