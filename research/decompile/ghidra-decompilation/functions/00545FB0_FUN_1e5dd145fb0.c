/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd145fb0
 * RVA: 0x545FB0
 * Ghidra symbol: FUN_1e5dd145fb0
 * Signature: undefined FUN_1e5dd145fb0(void)
 */

ulonglong FUN_1e5dd145fb0(longlong *param_1)

{
  int iVar1;
  uint uVar2;
  ulonglong uVar3;
  longlong lVar4;
  
  iVar1 = (int)param_1[1];
  if ((iVar1 == 0xc) && (*(char *)(param_1[0xe] + 4) != '\0')) {
    *(undefined4 *)(param_1 + 1) = 0x10;
switchD_1e5dd146010_caseD_10:
    uVar3 = FUN_1e5dd1471e0(param_1);
    return uVar3;
  }
  switch(iVar1) {
  case 0:
    *(undefined4 *)(param_1 + 1) = 1;
    return 0;
  case 1:
    uVar3 = FUN_1e5dd157c00(param_1);
    return uVar3;
  case 2:
    uVar3 = FUN_1e5dd147540(param_1);
    return uVar3;
  case 3:
    uVar3 = FUN_1e5dd139770(param_1);
    return uVar3;
  case 4:
    uVar3 = FUN_1e5dd1484c0(param_1);
    return uVar3;
  case 5:
    uVar3 = FUN_1e5dd1469f0(param_1);
    return uVar3;
  case 6:
    FUN_1e5dd1599b0(param_1,2,
                    "C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_tls12_client.c"
                    ,0xa6f,"=> parse server hello done");
    uVar2 = FUN_1e5dd141fb0(param_1,1);
    if (uVar2 != 0) {
      FUN_1e5dd159ac0(param_1,1,
                      "C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_tls12_client.c"
                      ,0xa72,"mbedtls_ssl_read_record",uVar2);
      return (ulonglong)uVar2;
    }
    if ((int)param_1[0x1f] == 0x16) {
      lVar4 = 0xc;
      if (*(char *)(*param_1 + 9) != '\x01') {
        lVar4 = 4;
      }
      if ((param_1[0x26] == lVar4) && (*(char *)param_1[0x1d] == '\x0e')) {
        *(int *)(param_1 + 1) = (int)param_1[1] + 1;
        if (*(char *)(*param_1 + 9) == '\x01') {
          FUN_1e5dd142390(param_1);
        }
        FUN_1e5dd1599b0(param_1,2,
                        "C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_tls12_client.c"
                        ,0xa8b,"<= parse server hello done");
        return 0;
      }
      FUN_1e5dd1599b0(param_1,1,
                      "C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_tls12_client.c"
                      ,0xa7d,"bad server hello done message");
      FUN_1e5dd142640(param_1,2,0x32);
      return 0xffff8d00;
    }
    FUN_1e5dd1599b0(param_1,1,
                    "C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_tls12_client.c"
                    ,0xa77,"bad server hello done message");
    return 0xffff8900;
  case 7:
    uVar3 = FUN_1e5dd13be50(param_1);
    return uVar3;
  case 8:
    uVar3 = FUN_1e5dd149460(param_1);
    return uVar3;
  case 9:
    uVar3 = FUN_1e5dd149060(param_1);
    return uVar3;
  case 10:
    uVar3 = FUN_1e5dd142e10(param_1);
    return uVar3;
  case 0xb:
    uVar3 = FUN_1e5dd13c1a0(param_1);
    return uVar3;
  case 0xc:
    uVar3 = FUN_1e5dd1415e0(param_1);
    return uVar3;
  case 0xd:
    uVar3 = FUN_1e5dd139a60(param_1);
    return uVar3;
  case 0xe:
    FUN_1e5dd1599b0(param_1,2,
                    "C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_tls12_client.c"
                    ,0xe03,"handshake: done");
    *(undefined4 *)(param_1 + 1) = 0xf;
    return 0;
  case 0xf:
    FUN_1e5dd1390f0(param_1);
    return 0;
  case 0x10:
    goto switchD_1e5dd146010_caseD_10;
  default:
    FUN_1e5dd1599b0(param_1,1,
                    "C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_tls12_client.c"
                    ,0xe0c,"invalid state %d",iVar1);
    return 0xffff8f00;
  }
}

