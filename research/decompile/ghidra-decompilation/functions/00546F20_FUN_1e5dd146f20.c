/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd146f20
 * RVA: 0x546F20
 * Ghidra symbol: FUN_1e5dd146f20
 * Signature: undefined FUN_1e5dd146f20(void)
 */

int FUN_1e5dd146f20(longlong *param_1)

{
  byte bVar1;
  int iVar2;
  undefined8 uVar3;
  ulonglong uVar4;
  longlong lVar5;
  ushort *puVar6;
  longlong lVar7;
  undefined4 uVar8;
  
  lVar5 = 0xc;
  if (*(char *)(*param_1 + 9) != '\x01') {
    lVar5 = 4;
  }
  puVar6 = (ushort *)(lVar5 + param_1[0x1d]);
  FUN_1e5dd1599b0(param_1,2,
                  "C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_tls12_client.c"
                  ,0x452,"=> parse hello verify request");
  uVar4 = 0xf;
  if (*(char *)(*param_1 + 9) != '\x01') {
    uVar4 = 7;
  }
  if ((ulonglong)param_1[0x20] < uVar4) {
    FUN_1e5dd1599b0(param_1,1,
                    "C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_tls12_client.c"
                    ,0x45a,"incoming HelloVerifyRequest message is too short");
    FUN_1e5dd142640(param_1,2,0x32);
    return -0x7300;
  }
  FUN_1e5dd159150(param_1,3,
                  "C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_tls12_client.c"
                  ,0x466,"server version",puVar6,2);
  if (((*puVar6 >> 8 | *puVar6 << 8) + 0x103 & 0xfffd) != 0) {
    FUN_1e5dd1599b0(param_1,1,
                    "C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_tls12_client.c"
                    ,0x470,"bad server version");
    FUN_1e5dd142640(param_1,2,0x46);
    return -0x6e80;
  }
  bVar1 = (byte)puVar6[1];
  uVar4 = (ulonglong)bVar1;
  lVar5 = (longlong)puVar6 + 3;
  if ((param_1[0x20] - lVar5) + param_1[0x1d] < (longlong)uVar4) {
    FUN_1e5dd1599b0(param_1,1,
                    "C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_tls12_client.c"
                    ,0x47b,"cookie length does not match incoming message size");
    FUN_1e5dd142640(param_1,2,0x32);
    iVar2 = -0x7300;
  }
  else {
    lVar7 = lVar5;
    FUN_1e5dd159150(param_1,3,
                    "C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_tls12_client.c"
                    ,0x480,"cookie",lVar5,uVar4);
    uVar8 = (undefined4)((ulonglong)lVar7 >> 0x20);
    thunk_FUN_1e5dd0e06e0(*(undefined8 *)(param_1[0xe] + 0x750));
    uVar3 = _calloc_base(1,uVar4);
    *(undefined8 *)(param_1[0xe] + 0x750) = uVar3;
    if (*(longlong *)(param_1[0xe] + 0x750) == 0) {
      FUN_1e5dd1599b0(param_1,1,
                      "C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_tls12_client.c"
                      ,0x486,"alloc failed (%d bytes)",CONCAT44(uVar8,(uint)bVar1));
      iVar2 = -0x7f00;
    }
    else {
      FUN_1e5dd16b4d0(*(longlong *)(param_1[0xe] + 0x750),lVar5,uVar4);
      *(ushort *)(param_1[0xe] + 0x758) = (ushort)bVar1;
      *(undefined4 *)(param_1 + 1) = 1;
      iVar2 = FUN_1e5dd13abc0(param_1);
      if (iVar2 == 0) {
        FUN_1e5dd142390(param_1);
        FUN_1e5dd1599b0(param_1,2,
                        "C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_tls12_client.c"
                        ,0x497,"<= parse hello verify request");
        iVar2 = 0;
      }
      else {
        FUN_1e5dd159ac0(param_1,1,
                        "C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_tls12_client.c"
                        ,0x491,"mbedtls_ssl_reset_checksum",CONCAT44(uVar8,iVar2));
      }
    }
  }
  return iVar2;
}

