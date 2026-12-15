/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd156750
 * RVA: 0x556750
 * Ghidra symbol: FUN_1e5dd156750
 * Signature: undefined FUN_1e5dd156750(void)
 */

uint FUN_1e5dd156750(longlong *param_1,undefined8 param_2,undefined8 param_3)

{
  longlong lVar1;
  undefined4 *puVar2;
  int iVar3;
  uint uVar4;
  byte bVar5;
  undefined4 uVar6;
  undefined8 in_stack_ffffffffffffffb0;
  undefined4 uVar8;
  undefined8 uVar7;
  
  uVar8 = (undefined4)((ulonglong)in_stack_ffffffffffffffb0 >> 0x20);
  lVar1 = param_1[0xc];
  uVar6 = 0x1e5;
  FUN_1e5dd1599b0(param_1,2,
                  "C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_tls13_server.c"
                  ,0xc5a,"=> prepare NewSessionTicket msg");
  bVar5 = *(byte *)(lVar1 + 0xa4);
  *(byte *)(lVar1 + 0xa4) = bVar5 & 0xf2;
  bVar5 = (bVar5 ^ *(byte *)(param_1[0xe] + 0x3b)) & 0xd ^ bVar5;
  *(byte *)(lVar1 + 0xa4) = bVar5;
  FUN_1e5dd13a590(param_1,4,
                  "C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_tls13_server.c"
                  ,0xc6d,CONCAT44(uVar6,(uint)bVar5));
  iVar3 = (**(code **)(*param_1 + 0x38))(*(undefined8 *)(*param_1 + 0x40),lVar1 + 0xa0,4);
  uVar4 = (uint)(iVar3 != 0);
  if (iVar3 == 0) {
    uVar7 = CONCAT44(uVar8,*(undefined4 *)(lVar1 + 0xa0));
    FUN_1e5dd1599b0(param_1,3,
                    "C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_tls13_server.c"
                    ,0xc80,"ticket_age_add: %u",uVar7);
    uVar6 = (undefined4)((ulonglong)uVar7 >> 0x20);
    uVar4 = (**(code **)(*param_1 + 0x38))(*(undefined8 *)(*param_1 + 0x40),param_2,param_3);
    if (uVar4 == 0) {
      FUN_1e5dd159150(param_1,3,
                      "C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_tls13_server.c"
                      ,0xc89,"ticket_nonce:",param_2,param_3);
      puVar2 = *(undefined4 **)(param_1[0xe] + 0x10);
      uVar4 = *(byte *)((longlong)puVar2 + 0x11) | 0x2000000;
      if (uVar4 == 0x2000003) {
        bVar5 = 0x10;
      }
      else if (uVar4 == 0x2000004) {
        bVar5 = 0x14;
      }
      else if (uVar4 == 0x2000005) {
        bVar5 = 0x14;
      }
      else if (uVar4 == 0x2000008) {
        bVar5 = 0x1c;
      }
      else if (uVar4 == 0x2000009) {
        bVar5 = 0x20;
      }
      else if (uVar4 == 0x200000a) {
        bVar5 = 0x30;
      }
      else if (uVar4 == 0x200000b) {
        bVar5 = 0x40;
      }
      else if (uVar4 == 0x200000c) {
        bVar5 = 0x1c;
      }
      else if (uVar4 == 0x200000d) {
        bVar5 = 0x20;
      }
      else if (uVar4 == 0x2000010) {
        bVar5 = 0x1c;
      }
      else if (uVar4 == 0x2000011) {
        bVar5 = 0x20;
      }
      else if (uVar4 == 0x2000012) {
        bVar5 = 0x30;
      }
      else {
        bVar5 = 0;
        if (uVar4 == 0x2000013) {
          bVar5 = 0x40;
        }
      }
      if (bVar5 < 0x31) {
        *(byte *)(lVar1 + 0xa5) = bVar5;
        *(undefined4 *)(lVar1 + 0x10) = *puVar2;
        uVar4 = FUN_1e5dd15dc90(uVar4,lVar1 + 0x1ac,bVar5,
                                "resumptiontraffic updexporterkeyivc hs trafficc ap trafficc e traffics hs traffics ap traffics e traffice exp masterres masterexp masterext binderres binderderivedTLS 1.3, client CertificateVerifyTLS 1.3, server CertificateVerify"
                                ,10,param_2,param_3,lVar1 + 0xa6,bVar5);
        if (uVar4 == 0) {
          FUN_1e5dd159150(param_1,3,
                          "C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_tls13_server.c"
                          ,0xcaf,"Ticket-resumed PSK",lVar1 + 0xa6,*(undefined1 *)(lVar1 + 0xa5));
          FUN_1e5dd159150(param_1,3,
                          "C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_tls13_server.c"
                          ,0xcb3,"resumption_master_secret",lVar1 + 0x1ac,bVar5);
          uVar4 = 0;
        }
        else {
          FUN_1e5dd159ac0(param_1,2,
                          "C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_tls13_server.c"
                          ,0xcaa,"Creating the ticket-resumed PSK failed",uVar4);
        }
      }
      else {
        uVar4 = 0xffff9400;
      }
    }
    else {
      FUN_1e5dd159ac0(param_1,1,
                      "C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_tls13_server.c"
                      ,0xc85,"generate_ticket_nonce",CONCAT44(uVar6,uVar4));
    }
  }
  else {
    FUN_1e5dd159ac0(param_1,1,
                    "C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_tls13_server.c"
                    ,0xc7c,"generate_ticket_age_add",CONCAT44(uVar8,(uint)(iVar3 != 0)));
  }
  return uVar4;
}

