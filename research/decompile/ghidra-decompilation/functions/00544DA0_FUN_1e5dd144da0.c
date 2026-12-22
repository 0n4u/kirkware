/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd144da0
 * RVA: 0x544DA0
 * Ghidra symbol: FUN_1e5dd144da0
 * Signature: undefined FUN_1e5dd144da0(void)
 */

int FUN_1e5dd144da0(longlong *param_1)

{
  char cVar1;
  int iVar2;
  longlong lVar3;
  longlong lVar4;
  
  if (*(int *)((longlong)param_1 + 0x14) == 0x304) {
    FUN_1e5dd1599b0(param_1,3,
                    "C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_msg.c"
                    ,0x15d7,"received post-handshake message");
    if (*(char *)(*param_1 + 8) == '\0') {
      lVar3 = 0xc;
      if (*(char *)(*param_1 + 9) != '\x01') {
        lVar3 = 4;
      }
      if ((param_1[0x26] != lVar3) && (*(char *)param_1[0x1d] == '\x04')) {
        FUN_1e5dd1599b0(param_1,3,
                        "C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_msg.c"
                        ,0x15dd,"NewSessionTicket received");
        if ((*(byte *)(*param_1 + 0x11) & 2) == 0) {
          FUN_1e5dd1599b0(param_1,3,
                          "C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_msg.c"
                          ,0x15e6,"Ignoring NewSessionTicket, handling disabled.");
          return 0;
        }
        *(undefined4 *)((longlong)param_1 + 0x13c) = 1;
        *(undefined4 *)(param_1 + 1) = 0x1c;
        return -0x6900;
      }
    }
    return -0x7700;
  }
  if (0x303 < *(int *)((longlong)param_1 + 0x14)) {
    return -0x6c00;
  }
  lVar3 = *param_1;
  cVar1 = *(char *)(lVar3 + 8);
  if (cVar1 != '\0') {
LAB_1e5dd144f23:
    if ((cVar1 == '\x01') && (*(char *)param_1[0x1d] != '\x01')) {
      FUN_1e5dd1599b0(param_1,1,
                      "C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_msg.c"
                      ,0x161e,"handshake received (not ClientHello)");
      iVar2 = -0x7700;
      if (*(char *)(*param_1 + 9) == '\x01') {
        iVar2 = 0;
      }
      return iVar2;
    }
    if ((*(char *)(lVar3 + 0x10) == '\0') ||
       (((int)param_1[0x3a] == 0 && (*(char *)(lVar3 + 0xb) == '\0')))) {
      FUN_1e5dd1599b0(param_1,3,
                      "C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_msg.c"
                      ,0x1649,"refusing renegotiation, sending alert");
      iVar2 = FUN_1e5dd142640(param_1,1,100);
      if (iVar2 != 0) {
        return iVar2;
      }
    }
    else {
      if ((*(char *)(lVar3 + 9) == '\x01') && (cVar1 == '\0')) {
        *(undefined4 *)((longlong)param_1 + 0xc) = 3;
      }
      iVar2 = FUN_1e5dd13b6e0(param_1);
      if ((iVar2 != -0x6b00) && (iVar2 != 0)) {
        FUN_1e5dd159ac0(param_1,1,
                        "C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_msg.c"
                        ,0x163f,"mbedtls_ssl_start_renegotiation",iVar2);
        return iVar2;
      }
    }
    return 0;
  }
  if (*(char *)param_1[0x1d] == '\0') {
    lVar4 = 0xc;
    if (*(char *)(lVar3 + 9) != '\x01') {
      lVar4 = 4;
    }
    if (param_1[0x26] == lVar4) goto LAB_1e5dd144f23;
  }
  FUN_1e5dd1599b0(param_1,1,
                  "C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_msg.c"
                  ,0x160f,"handshake received (not HelloRequest)");
  iVar2 = -0x7700;
  if (*(char *)(*param_1 + 9) == '\x01') {
    iVar2 = 0;
  }
  return iVar2;
}

