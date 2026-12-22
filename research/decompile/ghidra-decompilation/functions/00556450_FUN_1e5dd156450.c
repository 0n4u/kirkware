/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd156450
 * RVA: 0x556450
 * Ghidra symbol: FUN_1e5dd156450
 * Signature: undefined FUN_1e5dd156450(void)
 */

undefined4 FUN_1e5dd156450(longlong *param_1)

{
  longlong *plVar1;
  longlong lVar2;
  int iVar3;
  ushort *puVar4;
  undefined8 uVar5;
  ushort uVar6;
  longlong *plVar7;
  longlong *plVar8;
  ushort *puVar9;
  bool bVar10;
  
  plVar8 = *(longlong **)(param_1[0xe] + 0x6b0);
  puVar9 = (ushort *)(param_1[0xe] + 0x40);
  if ((plVar8 == (longlong *)0x0) &&
     (plVar8 = *(longlong **)(*param_1 + 0xd0), plVar8 == (longlong *)0x0)) {
    FUN_1e5dd1599b0(param_1,3,
                    "C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_tls13_server.c"
                    ,0x468,"server has no certificate");
    return 0xffffffff;
  }
  uVar6 = *puVar9;
  do {
    if (uVar6 == 0) {
      FUN_1e5dd1599b0(param_1,2,
                      "C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_tls13_server.c"
                      ,0x4ad,"ssl_tls13_pick_key_cert:no suitable certificate found");
      return 0xffffffff;
    }
    lVar2 = param_1[0xe];
    if (((((lVar2 != 0) && (*(char *)(lVar2 + 0xf) == '\x01')) &&
         (puVar4 = *(ushort **)(lVar2 + 0x70), puVar4 != (ushort *)0x0)) ||
        (puVar4 = *(ushort **)(*param_1 + 0xf0), puVar4 != (ushort *)0x0)) &&
       (uVar6 = *puVar4, uVar6 != 0)) {
      do {
        if (uVar6 == *puVar9) {
          uVar6 = *puVar9;
          plVar7 = plVar8;
          if (uVar6 < 0x805) {
            if (((uVar6 == 0x804) || (uVar6 == 0x403)) || (uVar6 == 0x503)) goto LAB_1e5dd156590;
            bVar10 = uVar6 == 0x603;
          }
          else {
            if (uVar6 == 0x805) goto LAB_1e5dd156590;
            bVar10 = uVar6 == 0x806;
          }
          if (bVar10) {
LAB_1e5dd156590:
            do {
              FUN_1e5dd1593c0(param_1,3,
                              "C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_tls13_server.c"
                              ,0x47c,"certificate (chain) candidate",*plVar7);
              iVar3 = FUN_1e5dd15f4f0(*plVar7,0x80);
              if ((iVar3 == 0) && (iVar3 = FUN_1e5dd15f450(*plVar7,&DAT_1e5dd2119d0,8), iVar3 == 0))
              {
                uVar6 = *puVar9;
                uVar5 = FUN_1e5dd158e90(uVar6);
                FUN_1e5dd1599b0(param_1,3,
                                "C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_tls13_server.c"
                                ,0x490,"ssl_tls13_pick_key_cert:check signature algorithm %s [%04x]"
                                ,uVar5,uVar6);
                iVar3 = FUN_1e5dd159ef0(*puVar9,*plVar7 + 0x168);
                if (iVar3 != 0) {
                  *(longlong **)(param_1[0xe] + 0x6a8) = plVar7;
                  uVar6 = *puVar9;
                  uVar5 = FUN_1e5dd158e90(uVar6);
                  FUN_1e5dd1599b0(param_1,3,
                                  "C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_tls13_server.c"
                                  ,0x4a3,
                                  "ssl_tls13_pick_key_cert:selected signature algorithm %s [%04x]",
                                  uVar5,uVar6);
                  FUN_1e5dd1593c0(param_1,3,
                                  "C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_tls13_server.c"
                                  ,0x4a6,"selected certificate (chain)",
                                  **(undefined8 **)(param_1[0xe] + 0x6a8));
                  return 0;
                }
              }
              else {
                FUN_1e5dd1599b0(param_1,3,
                                "C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_tls13_server.c"
                                ,0x488,"certificate mismatch: (extended) key usage extension");
              }
              plVar1 = plVar7 + 2;
              plVar7 = (longlong *)*plVar1;
            } while ((longlong *)*plVar1 != (longlong *)0x0);
          }
          break;
        }
        uVar6 = puVar4[1];
        puVar4 = puVar4 + 1;
      } while (uVar6 != 0);
    }
    puVar9 = puVar9 + 1;
    uVar6 = *puVar9;
  } while( true );
}

