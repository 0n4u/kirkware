/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd14a510
 * RVA: 0x54A510
 * Ghidra symbol: FUN_1e5dd14a510
 * Signature: undefined FUN_1e5dd14a510(void)
 */

undefined8
FUN_1e5dd14a510(longlong *param_1,char *param_2,char *param_3,undefined8 param_4,undefined8 param_5,
               undefined8 param_6)

{
  int iVar1;
  longlong *plVar2;
  longlong lVar3;
  ulonglong uVar4;
  undefined8 uVar5;
  
  lVar3 = param_1[0xe];
  if ((((lVar3 != 0) && (plVar2 = *(longlong **)(lVar3 + 0x6a8), plVar2 != (longlong *)0x0)) ||
      (plVar2 = *(longlong **)(*param_1 + 0xd0), plVar2 != (longlong *)0x0)) && (*plVar2 != 0)) {
    if (((lVar3 == 0) || (lVar3 = *(longlong *)(lVar3 + 0x6a8), lVar3 == 0)) &&
       (lVar3 = *(longlong *)(*param_1 + 0xd0), lVar3 == 0)) {
      uVar5 = 0;
    }
    else {
      uVar5 = *(undefined8 *)(lVar3 + 8);
    }
    lVar3 = FUN_1e5dd0feb80(*plVar2 + 0x168);
    uVar4 = lVar3 + 7U >> 3;
    if (param_3 < param_2 + 2) {
      uVar5 = 0xd90;
    }
    else if ((*param_2 == (char)(uVar4 >> 8)) && (param_2[1] == (char)uVar4)) {
      if (param_2 + 2 + uVar4 == param_3) {
        iVar1 = FUN_1e5dd0feaa0(uVar5,1);
        if (iVar1 == 0) {
          FUN_1e5dd1599b0(param_1,1,
                          "C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_tls12_server.c"
                          ,0xdbb,"got no RSA private key");
          return 0xffff8a00;
        }
        uVar5 = FUN_1e5dd0feb00(uVar5,param_2 + 2,uVar4,param_4,param_5,param_6,
                                *(undefined8 *)(*param_1 + 0x38),*(undefined8 *)(*param_1 + 0x40));
        return uVar5;
      }
      uVar5 = 0xd9a;
    }
    else {
      uVar5 = 0xd95;
    }
    FUN_1e5dd1599b0(param_1,1,
                    "C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_tls12_server.c"
                    ,uVar5,"bad client key exchange message");
    return 0xffff8d00;
  }
  FUN_1e5dd1599b0(param_1,1,
                  "C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_tls12_server.c"
                  ,0xd7b,"got no local certificate");
  return 0xffff8b80;
}

