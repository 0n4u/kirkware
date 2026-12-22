/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd1553d0
 * RVA: 0x5553D0
 * Ghidra symbol: FUN_1e5dd1553d0
 * Signature: undefined FUN_1e5dd1553d0(void)
 */

ulonglong FUN_1e5dd1553d0(longlong *param_1,ushort *param_2,undefined8 param_3)

{
  ushort *puVar1;
  ushort *puVar2;
  ushort uVar3;
  int iVar4;
  ushort *puVar5;
  undefined8 uVar6;
  ulonglong uVar7;
  ushort uVar8;
  longlong lVar9;
  ushort *puVar10;
  bool bVar11;
  
  iVar4 = FUN_1e5dd136fc0(param_2,param_3,2);
  if (iVar4 != 0) {
    FUN_1e5dd1599b0(param_1,1,
                    "C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_tls13_server.c"
                    ,0x396,"missing input data in %s","ssl_tls13_parse_key_shares_ext");
    FUN_1e5dd141770(param_1,0x32,0xffff8d00);
    return 0xffff8d00;
  }
  puVar10 = param_2 + 1;
  uVar7 = (ulonglong)(ushort)(*param_2 >> 8 | *param_2 << 8);
  iVar4 = FUN_1e5dd136fc0(puVar10,param_3);
  if (iVar4 != 0) {
    FUN_1e5dd1599b0(param_1,1,
                    "C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_tls13_server.c"
                    ,0x399,"missing input data in %s","ssl_tls13_parse_key_shares_ext");
    FUN_1e5dd141770(param_1,0x32,0xffff8d00);
    return 0xffff8d00;
  }
  puVar2 = (ushort *)(uVar7 + (longlong)puVar10);
  *(undefined2 *)(param_1[0xe] + 0x7f0) = 0;
  do {
    do {
      if (puVar2 <= puVar10) {
        bVar11 = *(short *)(param_1[0xe] + 0x7f0) == 0;
        if (bVar11) {
          FUN_1e5dd1599b0(param_1,1,
                          "C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_tls13_server.c"
                          ,0x3d9,"no matching key share");
        }
        return (ulonglong)bVar11;
      }
      lVar9 = 4;
      iVar4 = FUN_1e5dd136fc0(puVar10,puVar2);
      if (iVar4 != 0) {
        FUN_1e5dd1599b0(param_1,1,
                        "C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_tls13_server.c"
                        ,0x3af,"missing input data in %s","ssl_tls13_parse_key_shares_ext");
        FUN_1e5dd141770(param_1,0x32,0xffff8d00);
        return 0xffff8d00;
      }
      lVar9 = (longlong)puVar10 + lVar9;
      uVar7 = (ulonglong)(ushort)(puVar10[1] >> 8 | puVar10[1] << 8);
      uVar8 = *puVar10 >> 8 | *puVar10 << 8;
      iVar4 = FUN_1e5dd136fc0(lVar9,puVar2,uVar7);
      if (iVar4 != 0) {
        FUN_1e5dd1599b0(param_1,1,
                        "C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_tls13_server.c"
                        ,0x3b4,"missing input data in %s","ssl_tls13_parse_key_shares_ext");
        FUN_1e5dd141770(param_1,0x32,0xffff8d00);
        return 0xffff8d00;
      }
      puVar10 = (ushort *)(lVar9 + uVar7);
    } while (((param_1[0xe] == 0) ||
             (puVar5 = *(ushort **)(param_1[0xe] + 0x68), puVar5 == (ushort *)0x0)) &&
            (puVar5 = *(ushort **)(*param_1 + 0x100), puVar5 == (ushort *)0x0));
    uVar3 = *puVar5;
    while (uVar3 != 0) {
      if (uVar3 == uVar8) {
        if ((((((ushort)(uVar8 - 0x1d) < 2) || ((ushort)(uVar8 - 0x17) < 3)) &&
             (iVar4 = FUN_1e5dd1382b0(uVar8), iVar4 != 0)) || ((ushort)(uVar8 - 0x100) < 5)) &&
           (*(short *)(param_1[0xe] + 0x7f0) == 0)) {
          if ((((ushort)(uVar8 - 0x1d) < 2) || ((ushort)(uVar8 - 0x17) < 3)) ||
             ((ushort)(uVar8 - 0x100) < 5)) {
            uVar6 = FUN_1e5dd158c80(uVar8);
            FUN_1e5dd1599b0(param_1,2,
                            "C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_tls13_server.c"
                            ,0x3c7,"ECDH/FFDH group: %s (%04x)",uVar6,uVar8);
            uVar7 = FUN_1e5dd15b450(param_1,lVar9 + -2,uVar7 + 2);
            if ((int)uVar7 != 0) {
              return uVar7;
            }
            *(ushort *)(param_1[0xe] + 0x7f0) = uVar8;
          }
          else {
            FUN_1e5dd1599b0(param_1,4,
                            "C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_tls13_server.c"
                            ,0x3d0,"Unrecognized NamedGroup %u",uVar8);
          }
        }
        break;
      }
      puVar1 = puVar5 + 1;
      puVar5 = puVar5 + 1;
      uVar3 = *puVar1;
    }
  } while( true );
}

