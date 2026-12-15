/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd155f40
 * RVA: 0x555F40
 * Ghidra symbol: FUN_1e5dd155f40
 * Signature: undefined FUN_1e5dd155f40(void)
 */

undefined8 FUN_1e5dd155f40(longlong *param_1,ushort *param_2,longlong param_3)

{
  ushort *puVar1;
  ushort *puVar2;
  ushort uVar3;
  int iVar4;
  longlong lVar5;
  undefined8 uVar6;
  ushort *puVar7;
  ushort uVar8;
  ushort *puVar9;
  ulonglong uVar10;
  undefined4 uVar11;
  
  lVar5 = param_3 - (longlong)param_2;
  FUN_1e5dd159150(param_1,3,
                  "C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_tls13_server.c"
                  ,0x34f,"supported_groups extension",param_2,lVar5);
  iVar4 = FUN_1e5dd136fc0(param_2,param_3,2);
  if (iVar4 != 0) {
    FUN_1e5dd1599b0(param_1,1,
                    "C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_tls13_server.c"
                    ,0x350,"missing input data in %s","ssl_tls13_parse_supported_groups_ext");
    FUN_1e5dd141770(param_1,0x32,0xffff8d00);
    return 0xffff8d00;
  }
  puVar9 = param_2 + 1;
  uVar10 = (ulonglong)(ushort)(*param_2 >> 8 | *param_2 << 8);
  iVar4 = FUN_1e5dd136fc0(puVar9,param_3);
  if (iVar4 != 0) {
    FUN_1e5dd1599b0(param_1,1,
                    "C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_tls13_server.c"
                    ,0x353,"missing input data in %s","ssl_tls13_parse_supported_groups_ext");
    FUN_1e5dd141770(param_1,0x32,0xffff8d00);
    return 0xffff8d00;
  }
  puVar2 = (ushort *)(uVar10 + (longlong)puVar9);
  *(undefined2 *)(param_1[0xe] + 0x3c) = 0;
  do {
    do {
      if (puVar2 <= puVar9) {
        return 0;
      }
      uVar11 = (undefined4)((ulonglong)lVar5 >> 0x20);
      lVar5 = 2;
      iVar4 = FUN_1e5dd136fc0(puVar9,puVar2);
      if (iVar4 != 0) {
        FUN_1e5dd1599b0(param_1,1,
                        "C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_tls13_server.c"
                        ,0x359,"missing input data in %s","ssl_tls13_parse_supported_groups_ext");
        FUN_1e5dd141770(param_1,0x32,0xffff8d00);
        return 0xffff8d00;
      }
      uVar8 = *puVar9;
      puVar9 = (ushort *)((longlong)puVar9 + lVar5);
      uVar8 = uVar8 >> 8 | uVar8 << 8;
      uVar6 = FUN_1e5dd158c80(uVar8);
      lVar5 = CONCAT44(uVar11,(uint)uVar8);
      FUN_1e5dd1599b0(param_1,2,
                      "C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_tls13_server.c"
                      ,0x360,"got named group: %s(%04x)",uVar6,lVar5);
    } while (((param_1[0xe] == 0) ||
             (puVar7 = *(ushort **)(param_1[0xe] + 0x68), puVar7 == (ushort *)0x0)) &&
            (puVar7 = *(ushort **)(*param_1 + 0x100), puVar7 == (ushort *)0x0));
    uVar3 = *puVar7;
    while (uVar3 != 0) {
      if (uVar3 == uVar8) {
        if ((((((ushort)(uVar8 - 0x1d) < 2) || ((ushort)(uVar8 - 0x17) < 3)) &&
             (iVar4 = FUN_1e5dd1382b0(uVar8), iVar4 != 0)) || ((ushort)(uVar8 - 0x100) < 5)) &&
           (uVar11 = (undefined4)((ulonglong)lVar5 >> 0x20), *(short *)(param_1[0xe] + 0x3c) == 0))
        {
          uVar6 = FUN_1e5dd158c80(uVar8);
          lVar5 = CONCAT44(uVar11,(uint)uVar8);
          FUN_1e5dd1599b0(param_1,2,
                          "C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_tls13_server.c"
                          ,0x36b,"add named group %s(%04x) into received list.",uVar6,lVar5);
          *(ushort *)(param_1[0xe] + 0x3c) = uVar8;
        }
        break;
      }
      puVar1 = puVar7 + 1;
      puVar7 = puVar7 + 1;
      uVar3 = *puVar1;
    }
  } while( true );
}

