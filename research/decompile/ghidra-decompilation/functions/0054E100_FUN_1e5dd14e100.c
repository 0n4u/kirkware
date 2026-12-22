/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd14e100
 * RVA: 0x54E100
 * Ghidra symbol: FUN_1e5dd14e100
 * Signature: undefined FUN_1e5dd14e100(void)
 */

int FUN_1e5dd14e100(longlong *param_1)

{
  char cVar1;
  int iVar2;
  char *pcVar3;
  longlong local_res8;
  longlong lVar4;
  longlong lVar5;
  undefined4 uVar6;
  
  local_res8 = param_1[0x30] + 4;
  FUN_1e5dd1599b0(param_1,2,
                  "C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_tls12_server.c"
                  ,0x802,"=> write hello verify request");
  FUN_1e5dd143940(local_res8,*(undefined1 *)(*param_1 + 9),*(undefined4 *)((longlong)param_1 + 0x14)
                 );
  lVar4 = local_res8;
  FUN_1e5dd159150(param_1,3,
                  "C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_tls12_server.c"
                  ,0x80e,"server version",local_res8,2);
  uVar6 = (undefined4)((ulonglong)lVar4 >> 0x20);
  lVar4 = *param_1;
  pcVar3 = (char *)(local_res8 + 2);
  if (*(longlong *)(lVar4 + 0x90) == 0) {
    FUN_1e5dd1599b0(param_1,1,
                    "C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_tls12_server.c"
                    ,0x813,"inconsistent cookie callbacks");
    return -0x6c00;
  }
  lVar5 = local_res8 + 3;
  local_res8 = lVar5;
  iVar2 = (**(code **)(lVar4 + 0x90))
                    (*(undefined8 *)(lVar4 + 0xa0),&local_res8,param_1[0x2a] + 0x417d,param_1[0x38],
                     param_1[0x39]);
  if (iVar2 == 0) {
    cVar1 = ((char)local_res8 - (char)pcVar3) + -1;
    *pcVar3 = cVar1;
    FUN_1e5dd159150(param_1,3,
                    "C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_tls12_server.c"
                    ,0x823,"cookie sent",lVar5,cVar1);
    uVar6 = (undefined4)((ulonglong)lVar5 >> 0x20);
    *(undefined4 *)(param_1 + 0x31) = 0x16;
    param_1[0x32] = local_res8 - param_1[0x30];
    *(undefined1 *)param_1[0x30] = 3;
    *(undefined4 *)(param_1 + 1) = 0x11;
    iVar2 = FUN_1e5dd142ee0(param_1,1,1);
    if (iVar2 == 0) {
      if ((*(char *)(*param_1 + 9) == '\x01') && (iVar2 = FUN_1e5dd140b10(param_1), iVar2 != 0)) {
        FUN_1e5dd159ac0(param_1,1,
                        "C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_tls12_server.c"
                        ,0x833,"mbedtls_ssl_flight_transmit",CONCAT44(uVar6,iVar2));
        return iVar2;
      }
      FUN_1e5dd1599b0(param_1,2,
                      "C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_tls12_server.c"
                      ,0x838,"<= write hello verify request");
      iVar2 = 0;
    }
    else {
      FUN_1e5dd159ac0(param_1,1,
                      "C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_tls12_server.c"
                      ,0x82c,"mbedtls_ssl_write_handshake_msg",CONCAT44(uVar6,iVar2));
    }
  }
  else {
    FUN_1e5dd159ac0(param_1,1,
                    "C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_tls12_server.c"
                    ,0x81d,"f_cookie_write",CONCAT44(uVar6,iVar2));
  }
  return iVar2;
}

