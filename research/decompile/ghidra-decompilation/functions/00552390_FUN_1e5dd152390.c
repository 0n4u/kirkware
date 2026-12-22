/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd152390
 * RVA: 0x552390
 * Ghidra symbol: FUN_1e5dd152390
 * Signature: undefined FUN_1e5dd152390(void)
 */

int FUN_1e5dd152390(longlong *param_1,undefined8 param_2,undefined8 param_3)

{
  longlong lVar1;
  int iVar2;
  undefined8 uVar3;
  longlong lVar4;
  uint uVar5;
  byte bVar6;
  undefined4 uVar7;
  
  lVar1 = param_1[0xc];
  if (*(int *)(lVar1 + 0x90) == 0) {
    return 1;
  }
  uVar3 = FUN_1e5dd101640();
  *(undefined8 *)(lVar1 + 0xe0) = uVar3;
  lVar4 = FUN_1e5dd145da0(*(undefined4 *)(lVar1 + 0x10));
  if (lVar4 != 0) {
    uVar5 = *(byte *)(lVar4 + 0x11) | 0x2000000;
    if (uVar5 == 0x2000003) {
      bVar6 = 0x10;
    }
    else if (uVar5 == 0x2000004) {
      bVar6 = 0x14;
    }
    else if (uVar5 == 0x2000005) {
      bVar6 = 0x14;
    }
    else if (uVar5 == 0x2000008) {
      bVar6 = 0x1c;
    }
    else if (uVar5 == 0x2000009) {
      bVar6 = 0x20;
    }
    else if (uVar5 == 0x200000a) {
      bVar6 = 0x30;
    }
    else if (uVar5 == 0x200000b) {
      bVar6 = 0x40;
    }
    else if (uVar5 == 0x200000c) {
      bVar6 = 0x1c;
    }
    else if (uVar5 == 0x200000d) {
      bVar6 = 0x20;
    }
    else if (uVar5 == 0x2000010) {
      bVar6 = 0x1c;
    }
    else if (uVar5 == 0x2000011) {
      bVar6 = 0x20;
    }
    else if (uVar5 == 0x2000012) {
      bVar6 = 0x30;
    }
    else {
      bVar6 = 0;
      if (uVar5 == 0x2000013) {
        bVar6 = 0x40;
      }
    }
    if (bVar6 < 0x31) {
      FUN_1e5dd159150(param_1,3,
                      "C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_tls13_client.c"
                      ,0xb9c,"resumption_master_secret",lVar1 + 0x1ac,bVar6);
      iVar2 = FUN_1e5dd15dc90(uVar5,lVar1 + 0x1ac,bVar6,
                              "resumptiontraffic updexporterkeyivc hs trafficc ap trafficc e traffics hs traffics ap traffics e traffice exp masterres masterexp masterext binderres binderderivedTLS 1.3, client CertificateVerifyTLS 1.3, server CertificateVerify"
                              ,10,param_2,param_3,lVar1 + 0xa6,bVar6);
      if (iVar2 == 0) {
        *(byte *)(lVar1 + 0xa5) = bVar6;
        uVar7 = 0x1e5;
        FUN_1e5dd159150(param_1,3,
                        "C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_tls13_client.c"
                        ,3000,"Ticket-resumed PSK",lVar1 + 0xa6,bVar6);
        *(byte *)(lVar1 + 0xa4) = *(byte *)(lVar1 + 0xa4) | *(byte *)(*param_1 + 0x20) & 0xd;
        FUN_1e5dd13a590(param_1,4,
                        "C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_tls13_client.c"
                        ,0xbbd,CONCAT44(uVar7,(uint)*(byte *)(lVar1 + 0xa4)));
        iVar2 = 0;
      }
      else {
        FUN_1e5dd159ac0(param_1,2,
                        "C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_tls13_client.c"
                        ,0xbb0,"Creating the ticket-resumed PSK failed",iVar2);
      }
    }
    else {
      iVar2 = -0x6c00;
    }
    return iVar2;
  }
  FUN_1e5dd1599b0(param_1,1,
                  "C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_tls13_client.c"
                  ,0xb8e,"should never happen");
  return -0x6c00;
}

