/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd153f40
 * RVA: 0x553F40
 * Ghidra symbol: FUN_1e5dd153f40
 * Signature: undefined FUN_1e5dd153f40(void)
 */

ulonglong FUN_1e5dd153f40(longlong *param_1,undefined8 param_2,longlong param_3,undefined4 param_4,
                         undefined4 *param_5,longlong param_6)

{
  code *pcVar1;
  longlong lVar2;
  uint uVar3;
  int iVar4;
  ulonglong uVar5;
  undefined8 uVar6;
  undefined4 uVar7;
  
  *param_5 = 0;
  uVar6 = param_2;
  FUN_1e5dd159150(param_1,4,
                  "C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_tls13_server.c"
                  ,0x158,"identity",param_2,param_3);
  uVar7 = (undefined4)((ulonglong)uVar6 >> 0x20);
  uVar5 = FUN_1e5dd154180(param_1,param_2,param_3,param_4,param_6);
  if ((int)uVar5 == 0) {
    *param_5 = 1;
    uVar3 = FUN_1e5dd13b270(param_1,param_6 + 0xa6,*(undefined1 *)(param_6 + 0xa5));
    if (uVar3 != 0) {
      FUN_1e5dd159ac0(param_1,1,
                      "C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_tls13_server.c"
                      ,0x163,"mbedtls_ssl_set_hs_psk",CONCAT44(uVar7,uVar3));
      return (ulonglong)uVar3;
    }
    FUN_1e5dd159150(param_1,4,
                    "C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_tls13_server.c"
                    ,0x169,"Ticket-resumed PSK:",param_6 + 0xa6,*(undefined1 *)(param_6 + 0xa5));
    FUN_1e5dd1599b0(param_1,4,
                    "C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_tls13_server.c"
                    ,0x16b,"ticket: obfuscated_ticket_age: %u",param_4);
  }
  else {
    if ((int)uVar5 == 1) {
      return uVar5;
    }
    pcVar1 = *(code **)(*param_1 + 0x80);
    if (pcVar1 == (code *)0x0) {
      uVar6 = param_2;
      FUN_1e5dd159150(param_1,5,
                      "C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_tls13_server.c"
                      ,0x17b,"identity",param_2,param_3);
      uVar7 = (undefined4)((ulonglong)uVar6 >> 0x20);
      lVar2 = *(longlong *)(*param_1 + 0x138);
      if (lVar2 == 0) {
        return 2;
      }
      if (param_3 != *(longlong *)(*param_1 + 0x140)) {
        return 2;
      }
      iVar4 = FUN_1e5dd115540(lVar2,param_2,param_3);
      if (iVar4 != 0) {
        return 2;
      }
      uVar3 = FUN_1e5dd13b270(param_1,*(undefined8 *)(*param_1 + 0x128),
                              *(undefined8 *)(*param_1 + 0x130));
      if (uVar3 != 0) {
        FUN_1e5dd159ac0(param_1,1,
                        "C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_tls13_server.c"
                        ,0x183,"mbedtls_ssl_set_hs_psk",CONCAT44(uVar7,uVar3));
        return (ulonglong)uVar3;
      }
    }
    else {
      iVar4 = (*pcVar1)(*(undefined8 *)(*param_1 + 0x88),param_1,param_2,param_3);
      if (iVar4 != 0) {
        return 2;
      }
    }
  }
  return 0;
}

