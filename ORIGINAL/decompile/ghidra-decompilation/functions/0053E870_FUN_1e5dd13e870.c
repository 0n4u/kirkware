/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd13e870
 * RVA: 0x53E870
 * Ghidra symbol: FUN_1e5dd13e870
 * Signature: undefined FUN_1e5dd13e870(void)
 */

undefined8
FUN_1e5dd13e870(longlong *param_1,undefined8 param_2,undefined8 param_3,byte *param_4,
               undefined4 *param_5,undefined4 *param_6,ulonglong param_7,longlong *param_8)

{
  byte bVar1;
  uint3 uVar2;
  undefined4 uVar3;
  ulonglong uVar4;
  undefined4 *puVar5;
  undefined1 uVar6;
  char cVar7;
  int iVar8;
  ulonglong uVar9;
  ushort uVar10;
  ulonglong uVar11;
  undefined8 uVar12;
  undefined8 uVar14;
  undefined4 uVar13;
  undefined4 uVar15;
  
  uVar4 = (ulonglong)param_5;
  iVar8 = (int)param_5;
  FUN_1e5dd1599b0(param_1,4,
                  "C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_msg.c"
                  ,0xdb4,"check cookie: in_len=%u",(ulonglong)param_5 & 0xffffffff);
  uVar12 = param_2;
  uVar14 = param_3;
  FUN_1e5dd159150(param_1,4,
                  "C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_msg.c"
                  ,0xdb5,"cli_id",param_2,param_3);
  uVar13 = (undefined4)((ulonglong)uVar12 >> 0x20);
  uVar15 = (undefined4)((ulonglong)uVar14 >> 0x20);
  if (uVar4 < 0x3d) {
    FUN_1e5dd1599b0(param_1,4,
                    "C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_msg.c"
                    ,0xdb7,"check cookie: record too short");
  }
  else {
    uVar2 = CONCAT21(CONCAT11(param_4[0x13],param_4[0x14]),param_4[0x15]);
    uVar10 = *(ushort *)(param_4 + 3) >> 8 | *(ushort *)(param_4 + 3) << 8;
    if (((*param_4 == 0x16) && (uVar10 == 0)) && (uVar2 == 0)) {
      bVar1 = param_4[0x3b];
      uVar11 = (ulonglong)bVar1;
      if (uVar4 < uVar11 + 0x3d) {
        FUN_1e5dd1599b0(param_1,4,
                        "C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_msg.c"
                        ,0xdcb,"check cookie: sid_len=%u > %u",CONCAT44(uVar13,(uint)bVar1),
                        CONCAT44(uVar15,iVar8 + -0x3d));
      }
      else {
        FUN_1e5dd159150(param_1,4,
                        "C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_msg.c"
                        ,0xdcf,"sid received from network",param_4 + 0x3c,uVar11);
        uVar9 = (ulonglong)param_4[uVar11 + 0x3c];
        if (uVar11 + 0x3d + uVar9 <= uVar4) {
          FUN_1e5dd159150(param_1,4,
                          "C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_msg.c"
                          ,0xdda,"cookie received from network",param_4 + uVar11 + 0x3d,uVar9);
          iVar8 = (**(code **)(*param_1 + 0x98))
                            (*(undefined8 *)(*param_1 + 0xa0),param_4 + uVar11 + 0x3d,uVar9,param_2,
                             param_3);
          puVar5 = param_6;
          if (iVar8 == 0) {
            FUN_1e5dd1599b0(param_1,4,
                            "C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_msg.c"
                            ,0xdde,"check cookie: valid");
            return 0;
          }
          if (0x1b < param_7) {
            uVar13 = *(undefined4 *)(param_4 + 4);
            uVar15 = *(undefined4 *)(param_4 + 8);
            uVar3 = *(undefined4 *)(param_4 + 0xc);
            *param_6 = *(undefined4 *)param_4;
            param_6[1] = uVar13;
            param_6[2] = uVar15;
            param_6[3] = uVar3;
            *(undefined8 *)(param_6 + 4) = *(undefined8 *)(param_4 + 0x10);
            *(byte *)(param_6 + 6) = param_4[0x18];
            param_5 = param_6 + 7;
            *(undefined1 *)((longlong)param_6 + 0xd) = 3;
            *(undefined2 *)((longlong)param_6 + 0x19) = 0xfffe;
            iVar8 = (**(code **)(*param_1 + 0x90))
                              (*(undefined8 *)(*param_1 + 0xa0),&param_5,(longlong)param_6 + param_7
                               ,param_2,param_3);
            if (iVar8 == 0) {
              *param_8 = (longlong)param_5 - (longlong)puVar5;
              *(char *)((longlong)puVar5 + 0x1b) =
                   (char)((longlong)param_5 - (longlong)puVar5) + -0x1c;
              uVar6 = (undefined1)((ulonglong)(*param_8 + -0x19) >> 0x10);
              *(undefined1 *)((longlong)puVar5 + 0x16) = uVar6;
              *(undefined1 *)((longlong)puVar5 + 0xe) = uVar6;
              uVar6 = (undefined1)((ulonglong)(*param_8 + -0x19) >> 8);
              *(undefined1 *)((longlong)puVar5 + 0x17) = uVar6;
              *(undefined1 *)((longlong)puVar5 + 0xf) = uVar6;
              cVar7 = (char)*param_8 + -0x19;
              *(char *)(puVar5 + 6) = cVar7;
              *(char *)(puVar5 + 4) = cVar7;
              uVar10 = (short)*param_8 - 0xd;
              *(ushort *)((longlong)puVar5 + 0xb) = uVar10 >> 8 | uVar10 * 0x100;
              return 0xffff9580;
            }
            return 0xffff9400;
          }
          return 0xffff9600;
        }
        FUN_1e5dd1599b0(param_1,4,
                        "C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_msg.c"
                        ,0xdd5,"check cookie: cookie_len=%u > %u",param_4[uVar11 + 0x3c],
                        (iVar8 - (uint)bVar1) + -0x3d);
      }
    }
    else {
      FUN_1e5dd1599b0(param_1,4,
                      "C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_msg.c"
                      ,0xdc0,"check cookie: not a good ClientHello");
      FUN_1e5dd1599b0(param_1,4,
                      "C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_msg.c"
                      ,0xdc3,"    type=%u epoch=%u fragment_offset=%u",
                      CONCAT44(uVar13,(uint)*param_4),CONCAT44(uVar15,(uint)uVar10),(uint)uVar2);
    }
  }
  return 0xffff8d00;
}

