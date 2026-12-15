/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd1581f0
 * RVA: 0x5581F0
 * Ghidra symbol: FUN_1e5dd1581f0
 * Signature: undefined FUN_1e5dd1581f0(void)
 */

undefined8
FUN_1e5dd1581f0(longlong *param_1,longlong param_2,ushort *param_3,longlong *param_4,
               undefined8 *param_5)

{
  longlong *plVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  bool bVar5;
  bool bVar6;
  ushort uVar7;
  int iVar8;
  uint uVar9;
  uint uVar10;
  ulonglong uVar11;
  ulonglong uVar12;
  undefined4 *puVar13;
  ushort *puVar14;
  ushort *puVar15;
  undefined2 *puVar16;
  ushort *puVar17;
  longlong lVar18;
  undefined8 uVar20;
  longlong lVar21;
  uint *puVar22;
  uint uVar23;
  ulonglong uVar24;
  longlong *plVar25;
  undefined4 extraout_XMM0_Da;
  uint local_68;
  ulonglong local_60;
  longlong local_58;
  uint *local_50;
  ushort *local_48;
  ushort *local_40;
  longlong lVar19;
  
  lVar21 = param_1[0xe];
  uVar23 = 0;
  *param_4 = 0;
  *param_5 = 0;
  if ((*(int *)(lVar21 + 8) < 0x304) && (0x302 < *(int *)((longlong)param_1 + 0x14))) {
    bVar5 = true;
LAB_1e5dd15824f:
    bVar6 = true;
    if (0x303 < *(int *)((longlong)param_1 + 0x14)) goto LAB_1e5dd158269;
  }
  else {
    bVar5 = false;
    if (*(int *)(lVar21 + 8) < 0x305) goto LAB_1e5dd15824f;
  }
  bVar6 = false;
LAB_1e5dd158269:
  local_40 = (ushort *)lVar21;
  iVar8 = FUN_1e5dd136fc0(param_2,param_3,2);
  if (iVar8 == 0) {
    FUN_1e5dd143940(extraout_XMM0_Da,*(undefined1 *)(*param_1 + 9),0x303);
    puVar13 = (undefined4 *)(param_2 + 2);
    uVar20 = 0x20;
    iVar8 = FUN_1e5dd136fc0(puVar13,param_3);
    if (iVar8 == 0) {
      uVar2 = *(undefined4 *)(lVar21 + 0x84c);
      uVar3 = *(undefined4 *)(lVar21 + 0x850);
      uVar4 = *(undefined4 *)(lVar21 + 0x854);
      *puVar13 = *(undefined4 *)(lVar21 + 0x848);
      *(undefined4 *)(param_2 + 6) = uVar2;
      *(undefined4 *)(param_2 + 10) = uVar3;
      *(undefined4 *)(param_2 + 0xe) = uVar4;
      uVar2 = *(undefined4 *)(lVar21 + 0x85c);
      uVar3 = *(undefined4 *)(lVar21 + 0x860);
      uVar4 = *(undefined4 *)(lVar21 + 0x864);
      *(undefined4 *)(param_2 + 0x12) = *(undefined4 *)(lVar21 + 0x858);
      *(undefined4 *)(param_2 + 0x16) = uVar2;
      *(undefined4 *)(param_2 + 0x1a) = uVar3;
      *(undefined4 *)(param_2 + 0x1e) = uVar4;
      FUN_1e5dd159150(param_1,3,
                      "C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_client.c"
                      ,0x1e7,"client hello, random bytes",puVar13,uVar20);
      puVar14 = (ushort *)(param_2 + 0x22);
      if ((puVar14 <= param_3) &&
         (*(longlong *)(param_1[0xd] + 0x18) + 1U <=
          (ulonglong)((longlong)param_3 - (longlong)puVar14))) {
        *(undefined1 *)puVar14 = *(undefined1 *)(param_1[0xd] + 0x18);
        FUN_1e5dd16b4d0(param_2 + 0x23,param_1[0xd] + 0x20,*(undefined8 *)(param_1[0xd] + 0x18));
        uVar12 = *(ulonglong *)(param_1[0xd] + 0x18);
        uVar11 = param_1[0xd] + 0x20;
        puVar14 = (ushort *)(param_2 + 0x23 + uVar12);
        FUN_1e5dd159150(param_1,3,
                        "C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_client.c"
                        ,0x200,"session id",uVar11,uVar12);
        uVar7 = 0;
        if (*(char *)(*param_1 + 9) == '\x01') {
          uVar24 = *(ulonglong *)(lVar21 + 0x750);
          if (uVar24 != 0) {
            uVar12 = (ulonglong)*(ushort *)(lVar21 + 0x758);
            FUN_1e5dd159150(param_1,3,
                            "C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_client.c"
                            ,0x212,"client hello, cookie",uVar24,uVar12);
            uVar7 = *(ushort *)(lVar21 + 0x758);
            uVar11 = uVar24;
          }
          if (param_3 < puVar14) {
            return 0xffff9600;
          }
          if ((ulonglong)((longlong)param_3 - (longlong)puVar14) < (ulonglong)uVar7 + 1) {
            return 0xffff9600;
          }
          *(char *)puVar14 = (char)uVar7;
          puVar14 = (ushort *)((longlong)puVar14 + 1);
          if (uVar7 != 0) {
            FUN_1e5dd16b4d0(puVar14,*(undefined8 *)(lVar21 + 0x750),uVar7);
            puVar14 = (ushort *)((longlong)puVar14 + (ulonglong)uVar7);
          }
        }
        local_60 = 0;
        local_68 = 0;
        puVar22 = *(uint **)(*param_1 + 0x18);
        local_50 = puVar22;
        iVar8 = FUN_1e5dd136fc0(puVar14,param_3,2);
        if (iVar8 == 0) {
          puVar17 = puVar14 + 1;
          uVar10 = *puVar22;
          local_48 = puVar17;
          uVar24 = 0;
          while (uVar10 != 0) {
            local_58 = FUN_1e5dd145da0(uVar10);
            iVar8 = FUN_1e5dd13b860(param_1,local_58,*(undefined4 *)(param_1[0xe] + 8),
                                    *(undefined4 *)((longlong)param_1 + 0x14));
            if (iVar8 == 0) {
              uVar9 = FUN_1e5dd145dd0(local_58);
              local_68 = local_68 | uVar9;
              uVar12 = *(ulonglong *)(local_58 + 8);
              uVar11 = (ulonglong)uVar10;
              FUN_1e5dd1599b0(param_1,3,
                              "C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_client.c"
                              ,0x173,"client hello, add ciphersuite: %04x, %s",uVar11,uVar12);
              lVar21 = 2;
              iVar8 = FUN_1e5dd136fc0(puVar17,param_3);
              if (iVar8 != 0) {
                return 0xffff9600;
              }
              *puVar17 = (ushort)uVar10 >> 8 | (ushort)uVar10 << 8;
              puVar17 = (ushort *)((longlong)puVar17 + lVar21);
            }
            uVar24 = uVar24 + 1;
            uVar10 = local_50[uVar24];
          }
          if (*(int *)((longlong)param_1 + 0xc) == 0) {
            FUN_1e5dd1599b0(param_1,3,
                            "C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_client.c"
                            ,0x183,"adding EMPTY_RENEGOTIATION_INFO_SCSV",uVar11,uVar12);
            lVar21 = 2;
            iVar8 = FUN_1e5dd136fc0(puVar17,param_3);
            if (iVar8 != 0) {
              return 0xffff9600;
            }
            *puVar17 = 0xff00;
            puVar17 = (ushort *)((longlong)puVar17 + lVar21);
          }
          uVar7 = (ushort)((longlong)puVar17 - (longlong)local_48);
          uVar12 = (ulonglong)((longlong)puVar17 - (longlong)local_48) >> 1;
          *puVar14 = uVar7 >> 8 | uVar7 << 8;
          FUN_1e5dd1599b0(param_1,3,
                          "C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_client.c"
                          ,0x18e,"client hello, got %zu cipher suites",uVar12);
          if ((puVar17 <= param_3) && (1 < (ulonglong)((longlong)param_3 - (longlong)puVar17))) {
            *puVar17 = 1;
            puVar14 = puVar17 + 1;
            *(undefined4 *)((longlong)local_40 + 0xcc8) = 0;
            if ((puVar14 <= param_3) && (1 < (ulonglong)((longlong)param_3 - (longlong)puVar14))) {
              uVar11 = param_1[0x36];
              puVar15 = puVar17 + 2;
              local_60 = 0;
              uVar24 = 0;
              local_40 = puVar14;
              if (uVar11 != 0) {
                FUN_1e5dd1599b0(param_1,3,
                                "C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_client.c"
                                ,0x2a,"client hello, adding server name extension: %s",uVar11);
                lVar21 = -1;
                do {
                  lVar18 = lVar21;
                  lVar21 = lVar18 + 1;
                } while (*(char *)(param_1[0x36] + lVar21) != '\0');
                if (param_3 < puVar15) {
                  return 0xffff9600;
                }
                if ((ulonglong)((longlong)param_3 - (longlong)puVar15) < lVar18 + 10U) {
                  return 0xffff9600;
                }
                *puVar15 = 0;
                uVar7 = (short)lVar18 + 6;
                puVar17[3] = uVar7 >> 8 | uVar7 * 0x100;
                uVar7 = (short)lVar18 + 4;
                puVar17[4] = uVar7 >> 8 | uVar7 * 0x100;
                *(undefined1 *)(puVar17 + 5) = 0;
                *(ushort *)((longlong)puVar17 + 0xb) = (ushort)lVar21 >> 8 | (ushort)lVar21 << 8;
                FUN_1e5dd16b4d0((longlong)puVar17 + 0xd,param_1[0x36]);
                lVar21 = param_1[0xe];
                local_60 = lVar18 + 10U;
                uVar10 = FUN_1e5dd138470(0);
                *(uint *)(lVar21 + 0xcc8) = *(uint *)(lVar21 + 0xcc8) | uVar10;
                uVar24 = local_60;
                uVar12 = uVar11;
              }
              puVar16 = (undefined2 *)((longlong)puVar15 + uVar24);
              local_60 = 0;
              if (*(longlong *)(*param_1 + 0x148) != 0) {
                FUN_1e5dd1599b0(param_1,3,
                                "C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_client.c"
                                ,0x7f,"client hello, adding alpn extension",uVar12);
                iVar8 = FUN_1e5dd136fc0(puVar16,param_3,6);
                if (iVar8 != 0) {
                  return 0xffff9600;
                }
                *puVar16 = 0x1000;
                puVar14 = puVar16 + 3;
                plVar25 = *(longlong **)(*param_1 + 0x148);
                lVar21 = *plVar25;
                while (lVar21 != 0) {
                  lVar18 = -1;
                  do {
                    lVar19 = lVar18;
                    lVar18 = lVar19 + 1;
                  } while (*(char *)(lVar21 + lVar18) != '\0');
                  if (param_3 < puVar14) {
                    return 0xffff9600;
                  }
                  if ((ulonglong)((longlong)param_3 - (longlong)puVar14) < lVar19 + 2U) {
                    return 0xffff9600;
                  }
                  *(char *)puVar14 = (char)lVar18;
                  FUN_1e5dd16b4d0((longlong)puVar14 + 1,*plVar25,lVar18);
                  plVar1 = plVar25 + 1;
                  plVar25 = plVar25 + 1;
                  puVar14 = (ushort *)((longlong)puVar14 + 1 + lVar18);
                  lVar21 = *plVar1;
                }
                local_60 = (longlong)puVar14 - (longlong)puVar16;
                uVar7 = (short)local_60 - 6;
                puVar16[2] = uVar7 >> 8 | uVar7 * 0x100;
                uVar7 = (short)local_60 - 4;
                puVar16[1] = uVar7 >> 8 | uVar7 * 0x100;
                lVar21 = param_1[0xe];
                uVar10 = FUN_1e5dd138470(0x10);
                *(uint *)(lVar21 + 0xcc8) = *(uint *)(lVar21 + 0xcc8) | uVar10;
                puVar14 = local_40;
              }
              lVar21 = (longlong)puVar16 + local_60;
              if (bVar6) {
                uVar20 = FUN_1e5dd14fbb0(param_1,lVar21,param_3,&local_60);
                if ((int)uVar20 != 0) {
                  return uVar20;
                }
                lVar21 = lVar21 + local_60;
                if ((*(byte *)(*param_1 + 0x20) & 6) != 0) {
                  uVar23 = 2;
                }
              }
              if ((bVar5) && (local_68 != 0)) {
                uVar23 = uVar23 | 1;
              }
              if (uVar23 != 0) {
                uVar20 = FUN_1e5dd1589d0(param_1,lVar21,param_3,uVar23,&local_60);
                if ((int)uVar20 != 0) {
                  return uVar20;
                }
                lVar21 = lVar21 + local_60;
              }
              if (((bVar6) && ((*(byte *)(*param_1 + 0x20) & 2) != 0)) || (bVar5)) {
                uVar20 = FUN_1e5dd13c450(param_1,lVar21,param_3,&local_60);
                if ((int)uVar20 != 0) {
                  return uVar20;
                }
                lVar21 = lVar21 + local_60;
                if (bVar5) {
                  uVar20 = FUN_1e5dd1463a0(param_1,lVar21,param_3,local_68,&local_60);
                  if ((int)uVar20 != 0) {
                    return uVar20;
                  }
                  lVar21 = lVar21 + local_60;
                }
              }
              if ((bVar6) && ((*(byte *)(*param_1 + 0x20) & 5) != 0)) {
                uVar20 = FUN_1e5dd14ffa0(param_1,lVar21,param_3,&local_60,param_5);
                if ((int)uVar20 != 0) {
                  return uVar20;
                }
                lVar21 = lVar21 + local_60;
              }
              lVar18 = (lVar21 - (longlong)puVar14) + -2;
              if (lVar18 != 0) {
                *puVar14 = (ushort)lVar18 >> 8 | (ushort)lVar18 << 8;
                FUN_1e5dd1599b0(param_1,3,
                                "C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_client.c"
                                ,0x2b1,"client hello, total extension length: %zu",lVar18);
                FUN_1e5dd159150(param_1,3,
                                "C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_client.c"
                                ,0x2b3,"client hello extensions",puVar14,lVar18);
                *param_4 = lVar21 - param_2;
                return 0;
              }
              *param_4 = (longlong)puVar14 - param_2;
              return 0;
            }
          }
        }
      }
    }
  }
  return 0xffff9600;
}

