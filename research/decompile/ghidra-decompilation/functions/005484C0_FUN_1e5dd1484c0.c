/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd1484c0
 * RVA: 0x5484C0
 * Ghidra symbol: FUN_1e5dd1484c0
 * Signature: undefined FUN_1e5dd1484c0(void)
 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

ulonglong FUN_1e5dd1484c0(longlong *param_1)

{
  ushort *puVar1;
  ushort uVar2;
  ushort uVar3;
  longlong lVar4;
  char *pcVar5;
  bool bVar6;
  undefined1 *puVar7;
  char cVar8;
  uint uVar9;
  int iVar10;
  int iVar11;
  int iVar12;
  ushort *puVar13;
  ulonglong uVar14;
  longlong lVar15;
  ushort uVar16;
  longlong lVar17;
  undefined8 uVar18;
  ushort *puVar19;
  bool bVar20;
  undefined1 auStack_f8 [32];
  ushort *local_d8;
  ushort *local_d0;
  ushort *local_c8;
  ushort *local_c0;
  ushort *local_b8;
  undefined1 *local_b0;
  ushort *local_a8 [2];
  longlong local_98;
  undefined4 uStack_90;
  undefined4 uStack_8c;
  longlong local_88;
  ushort local_78 [32];
  ulonglong local_38;
  
  local_38 = DAT_1e5dd2f8b80 ^ (ulonglong)auStack_f8;
  uVar18 = 0;
  lVar4 = *(longlong *)(param_1[0xe] + 0x10);
  local_d8 = (ushort *)0x1e5dd21f0e0;
  local_b8 = (ushort *)0x0;
  FUN_1e5dd1599b0(param_1,2,
                  "C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_tls12_client.c"
                  ,0x829);
  if (*(char *)(lVar4 + 0x12) == '\x01') {
    local_d8 = (ushort *)0x1e5dd21f100;
    FUN_1e5dd1599b0(param_1,2,
                    "C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_tls12_client.c"
                    ,0x82d);
    *(int *)(param_1 + 1) = (int)param_1[1] + 1;
    return 0;
  }
  if ((byte)(*(char *)(lVar4 + 0x12) - 9U) < 2) {
    lVar4 = *(longlong *)(param_1[0xd] + 0x70);
    if (lVar4 == 0) {
      local_d8 = (ushort *)0x1e5dd218750;
      FUN_1e5dd1599b0(param_1,1,
                      "C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_tls12_client.c"
                      ,0x7ce);
      uVar9 = 0xffff9400;
    }
    else {
      iVar10 = FUN_1e5dd0feaa0((longlong *)(lVar4 + 0x168),2);
      if (iVar10 == 0) {
        local_d8 = (ushort *)0x1e5dd21f080;
        FUN_1e5dd1599b0(param_1,1,
                        "C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_tls12_client.c"
                        ,0x7d7);
        uVar9 = 0xffff9300;
      }
      else {
        local_98 = *(longlong *)(lVar4 + 0x168);
        uStack_90 = *(undefined4 *)(lVar4 + 0x170);
        uStack_8c = *(undefined4 *)(lVar4 + 0x174);
        iVar10 = FUN_1e5dd0febc0(&local_98);
        if (((iVar10 == 2) || (iVar10 == 3)) || (iVar10 == 4)) {
          uVar18 = CONCAT44(uStack_8c,uStack_90);
        }
        uVar9 = FUN_1e5dd12f700(param_1[0xe] + 0x118,uVar18,1);
        if (uVar9 == 0) {
          iVar10 = FUN_1e5dd146900(param_1);
          if (iVar10 == 0) {
            local_d8 = (ushort *)0x1e5dd21f100;
            FUN_1e5dd1599b0(param_1,2,
                            "C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_tls12_client.c"
                            ,0x842);
            *(int *)(param_1 + 1) = (int)param_1[1] + 1;
            return 0;
          }
          local_d8 = (ushort *)0x1e5dd21f0b8;
          FUN_1e5dd1599b0(param_1,1,
                          "C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_tls12_client.c"
                          ,0x811);
          uVar9 = 0xffff8600;
        }
        else {
          local_d0 = (ushort *)CONCAT44(local_d0._4_4_,uVar9);
          local_d8 = (ushort *)0x1e5dd21f0a0;
          FUN_1e5dd159ac0(param_1,1,
                          "C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_tls12_client.c"
                          ,0x80c);
        }
      }
    }
    local_d0 = (ushort *)CONCAT44(local_d0._4_4_,uVar9);
    local_d8 = (ushort *)0x1e5dd21f128;
    FUN_1e5dd159ac0(param_1,1,
                    "C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_tls12_client.c"
                    ,0x83a);
    FUN_1e5dd142640(param_1,2,0x28);
    return (ulonglong)uVar9;
  }
  uVar9 = FUN_1e5dd141fb0(param_1,1);
  if (uVar9 != 0) {
    local_d0 = (ushort *)CONCAT44(local_d0._4_4_,uVar9);
    local_d8 = (ushort *)0x1e5dd218f68;
    FUN_1e5dd159ac0(param_1,1,
                    "C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_tls12_client.c"
                    ,0x853);
    return (ulonglong)uVar9;
  }
  if ((int)param_1[0x1f] != 0x16) {
    local_d8 = (ushort *)0x1e5dd21f148;
    FUN_1e5dd1599b0(param_1,1,
                    "C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_tls12_client.c"
                    ,0x858);
    FUN_1e5dd142640(param_1,2,10);
    return 0xffff8900;
  }
  pcVar5 = (char *)param_1[0x1d];
  if (*pcVar5 != '\f') {
    if ((*(char *)(lVar4 + 0x12) - 5U & 0xfd) != 0) {
      local_d8 = (ushort *)0x1e5dd21f168;
      FUN_1e5dd1599b0(param_1,1,
                      "C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_tls12_client.c"
                      ,0x86e);
      FUN_1e5dd142640(param_1,2,10);
      return 0xffff8900;
    }
    *(undefined4 *)((longlong)param_1 + 0x13c) = 1;
    goto LAB_1e5dd148663;
  }
  lVar17 = 0xc;
  lVar15 = 0xc;
  if (*(char *)(*param_1 + 9) != '\x01') {
    lVar15 = 4;
  }
  puVar19 = (ushort *)(pcVar5 + param_1[0x26]);
  local_d0 = (ushort *)(pcVar5 + lVar15);
  local_c8 = (ushort *)((longlong)puVar19 - (longlong)local_d0);
  local_d8 = (ushort *)0x1e5dd21f198;
  local_b8 = local_d0;
  FUN_1e5dd159150(param_1,3,
                  "C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_tls12_client.c"
                  ,0x880);
  if ((byte)(*(char *)(lVar4 + 0x12) - 5U) < 4) {
    if ((longlong)puVar19 - (longlong)local_b8 < 2) {
      uVar18 = 0x75a;
    }
    else {
      uVar14 = (ulonglong)(ushort)(*local_b8 >> 8 | *local_b8 << 8);
      if ((longlong)uVar14 <= (longlong)puVar19 - (longlong)(local_b8 + 1)) {
        local_b8 = (ushort *)(uVar14 + (longlong)(local_b8 + 1));
        goto LAB_1e5dd148770;
      }
      uVar18 = 0x762;
    }
    local_d8 = (ushort *)0x1e5dd21efd0;
    FUN_1e5dd1599b0(param_1,1,
                    "C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_tls12_client.c"
                    ,uVar18);
    uVar18 = 0x888;
LAB_1e5dd148c3a:
    local_d8 = (ushort *)0x1e5dd21f148;
    FUN_1e5dd1599b0(param_1,1,
                    "C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_tls12_client.c"
                    ,uVar18);
    FUN_1e5dd142640(param_1,2,0x32);
LAB_1e5dd148c60:
    uVar14 = 0xffff8d00;
  }
  else {
LAB_1e5dd148770:
    cVar8 = *(char *)(lVar4 + 0x12);
    if ((cVar8 - 5U & 0xfd) == 0) {
LAB_1e5dd1489b1:
      cVar8 = *(char *)(lVar4 + 0x12);
      bVar6 = false;
      if (((cVar8 == '\x02') || (cVar8 == '\x03')) || (bVar20 = bVar6, cVar8 == '\x04')) {
        bVar20 = true;
      }
      if (!bVar20) goto LAB_1e5dd148663;
      if (*(char *)(*param_1 + 9) != '\x01') {
        lVar17 = 4;
      }
      local_98 = lVar17 + param_1[0x1d];
      local_88 = (longlong)local_b8 - local_98;
      if (*(longlong *)(param_1[0xd] + 0x70) == 0) {
        local_d8 = (ushort *)0x1e5dd218750;
        FUN_1e5dd1599b0(param_1,1,
                        "C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_tls12_client.c"
                        ,0x908);
        return 0xffff9400;
      }
      local_b0 = (undefined1 *)(*(longlong *)(param_1[0xd] + 0x70) + 0x168);
      if ((puVar19 < local_b8) || ((ulonglong)((longlong)puVar19 - (longlong)local_b8) < 2)) {
        local_d0 = (ushort *)0x1e5dd21f1b0;
        local_d8 = (ushort *)0x1e5dd218b78;
        FUN_1e5dd1599b0(param_1,1,
                        "C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_tls12_client.c"
                        ,0x911);
        FUN_1e5dd141770(param_1,0x32,0xffff8d00);
        goto LAB_1e5dd148c60;
      }
      uVar2 = *local_b8;
      uVar16 = uVar2 >> 8 | uVar2 << 8;
      cVar8 = (char)(uVar2 >> 8);
      iVar10 = FUN_1e5dd13a2e0(cVar8);
      iVar11 = FUN_1e5dd139450((char)uVar2);
      puVar7 = local_b0;
      if ((iVar10 == 0) || (iVar11 == 0)) {
        if (uVar16 == 0x804) {
          iVar11 = 9;
        }
        else if (uVar16 == 0x805) {
          iVar11 = 10;
        }
        else {
          if (uVar16 != 0x806) {
            lVar4 = param_1[0xe];
            if ((((lVar4 != 0) && (*(char *)(lVar4 + 0xf) == '\x01')) &&
                (puVar13 = *(ushort **)(lVar4 + 0x70), puVar13 != (ushort *)0x0)) ||
               (puVar13 = *(ushort **)(*param_1 + 0xf0), puVar13 != (ushort *)0x0)) {
              uVar3 = *puVar13;
              while (uVar3 != 0) {
                if (uVar3 == uVar16) goto LAB_1e5dd148bb3;
                puVar1 = puVar13 + 1;
                puVar13 = puVar13 + 1;
                uVar3 = *puVar1;
              }
            }
            if (*(int *)((longlong)param_1 + 0x14) == 0x303) {
              switch(uVar2 & 0xff) {
              case 1:
              case 2:
              case 3:
              case 4:
              case 5:
              case 6:
                if (cVar8 != '\x01') {
                  bVar20 = cVar8 == '\x03';
LAB_1e5dd148b93:
                  if (!bVar20) break;
                }
LAB_1e5dd148b70:
                bVar6 = true;
              }
switchD_1e5dd148b22_default:
              if (bVar6) goto LAB_1e5dd148bb3;
            }
            else if (*(int *)((longlong)param_1 + 0x14) == 0x304) {
              if (((uVar16 - 0x401 & 0xfffffcff) != 0) || (uVar16 == 0x701)) {
                if (uVar16 < 0x805) {
                  if (((uVar16 != 0x804) && (uVar16 != 0x403)) &&
                     ((uVar16 != 0x503 && (uVar16 != 0x603)))) goto switchD_1e5dd148b22_default;
                }
                else if (uVar16 != 0x805) {
                  bVar20 = uVar16 == 0x806;
                  goto LAB_1e5dd148b93;
                }
              }
              goto LAB_1e5dd148b70;
            }
            uVar18 = 0x918;
            goto LAB_1e5dd148bd8;
          }
          iVar11 = 0xb;
        }
        iVar10 = 6;
      }
LAB_1e5dd148bb3:
      local_b8 = local_b8 + 1;
      iVar12 = FUN_1e5dd0feaa0(local_b0,iVar10);
      if (iVar12 != 0) {
        if (puVar19 + -1 < local_b8) {
          uVar18 = 0x930;
        }
        else {
          uVar2 = *local_b8;
          local_b8 = local_b8 + 1;
          puVar13 = (ushort *)(ulonglong)(ushort)(uVar2 >> 8 | uVar2 << 8);
          if (local_b8 == (ushort *)((longlong)puVar19 - (longlong)puVar13)) {
            local_d8 = (ushort *)0x1e5dd26bbd8;
            local_d0 = local_b8;
            local_c8 = puVar13;
            FUN_1e5dd159150(param_1,3,
                            "C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_tls12_client.c"
                            ,0x943);
            if (iVar11 == 0) {
              local_d8 = (ushort *)0x1e5dd218750;
              FUN_1e5dd1599b0(param_1,1,
                              "C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_tls12_client.c"
                              ,0x950);
              return 0xffff9400;
            }
            local_d0 = (ushort *)CONCAT44(local_d0._4_4_,iVar11);
            local_d8 = (ushort *)local_88;
            uVar14 = FUN_1e5dd138650(param_1,local_78,local_a8,local_98);
            if ((int)uVar14 != 0) {
              return uVar14;
            }
            local_c8 = local_a8[0];
            local_d0 = local_78;
            local_d8 = (ushort *)0x1e5dd21f1d0;
            FUN_1e5dd159150(param_1,3,
                            "C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_tls12_client.c"
                            ,0x954);
            iVar12 = FUN_1e5dd0feaa0(puVar7,iVar10);
            if (iVar12 == 0) {
              local_d8 = (ushort *)0x1e5dd21f148;
              FUN_1e5dd1599b0(param_1,1,
                              "C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_tls12_client.c"
                              ,0x95a);
              FUN_1e5dd142640(param_1,2,0x28);
              return 0xffff9300;
            }
            if (iVar10 == 6) {
              local_b0 = (undefined1 *)CONCAT44(local_b0._4_4_,iVar11);
              uVar18 = FUN_1e5dd101e70(iVar11);
              cVar8 = FUN_1e5dd101b90(uVar18);
              local_b0 = (undefined1 *)(ulonglong)CONCAT14(cVar8,local_b0._0_4_);
              if (cVar8 == '\0') {
                return 0xffff9400;
              }
              local_c8 = local_b8;
              local_d0 = local_a8[0];
              local_d8 = local_78;
              local_c0 = puVar13;
              uVar9 = FUN_1e5dd0fef70(6,&local_b0,puVar7,iVar11);
            }
            else {
              local_c8 = (ushort *)0x0;
              local_d8 = local_b8;
              local_d0 = puVar13;
              uVar9 = FUN_1e5dd0feed0(puVar7,iVar11,local_78,local_a8[0]);
            }
            if (uVar9 != 0) {
              FUN_1e5dd142640(param_1,2,0x33);
              local_d0 = (ushort *)CONCAT44(local_d0._4_4_,uVar9);
              local_d8 = (ushort *)0x1e5dd21f1e0;
              FUN_1e5dd159ac0(param_1,1,
                              "C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_tls12_client.c"
                              ,0x986);
              return (ulonglong)uVar9;
            }
LAB_1e5dd148663:
            *(int *)(param_1 + 1) = (int)param_1[1] + 1;
            local_d8 = (ushort *)0x1e5dd21f1f8;
            FUN_1e5dd1599b0(param_1,2,
                            "C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_tls12_client.c"
                            ,0x99b);
            return 0;
          }
          uVar18 = 0x93b;
        }
        goto LAB_1e5dd148c3a;
      }
      uVar18 = 0x923;
    }
    else if ((cVar8 - 2U & 0xfb) == 0) {
      iVar10 = FUN_1e5dd165810(param_1[0xe] + 0x78,&local_b8,puVar19);
      if (iVar10 == 0) {
        local_d0 = (ushort *)thunk_FUN_1e5dd1052e0(param_1[0xe] + 0x78);
        if ((ushort *)(ulonglong)*(uint *)(*param_1 + 0x16c) <= local_d0) {
          local_d0 = (ushort *)(param_1[0xe] + 0x78);
          local_d8 = (ushort *)0x1e5dd21ef58;
          FUN_1e5dd1597b0(param_1,3,
                          "C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_tls12_client.c"
                          ,0x6a3);
          local_d0 = (ushort *)(param_1[0xe] + 0x88);
          local_d8 = (ushort *)0x1e5dd21ef60;
          FUN_1e5dd1597b0(param_1,3,
                          "C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_tls12_client.c"
                          ,0x6a4);
          local_d0 = (ushort *)(param_1[0xe] + 0xb8);
          local_d8 = (ushort *)0x1e5dd21ef68;
          FUN_1e5dd1597b0(param_1,3,
                          "C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_tls12_client.c"
                          ,0x6a5);
          goto LAB_1e5dd1489b1;
        }
        local_c8 = (ushort *)CONCAT44(local_c8._4_4_,*(uint *)(*param_1 + 0x16c));
        local_d8 = (ushort *)0x1e5dd21ef38;
        FUN_1e5dd1599b0(param_1,1,
                        "C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_tls12_client.c"
                        ,0x69f);
        uVar18 = 0x89f;
      }
      else {
        local_d0 = (ushort *)CONCAT44(local_d0._4_4_,iVar10);
        local_d8 = (ushort *)0x1e5dd21ef20;
        FUN_1e5dd159ac0(param_1,2,
                        "C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_tls12_client.c"
                        ,0x697);
        uVar18 = 0x89f;
      }
    }
    else {
      if (((cVar8 - 3U & 0xfa) != 0) || (cVar8 == '\a')) {
        local_d8 = (ushort *)0x1e5dd218750;
        FUN_1e5dd1599b0(param_1,1,
                        "C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_tls12_client.c"
                        ,0x8f1);
        return 0xffff9400;
      }
      iVar10 = FUN_1e5dd12f990(param_1[0xe] + 0x118,&local_b8,puVar19);
      if (iVar10 == 0) {
        iVar10 = FUN_1e5dd146900(param_1);
        if (iVar10 == 0) goto LAB_1e5dd1489b1;
        local_d8 = (ushort *)0x1e5dd21efa0;
        FUN_1e5dd1599b0(param_1,1,
                        "C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_tls12_client.c"
                        ,0x73f);
        uVar18 = 0x8b0;
      }
      else {
        local_d0 = (ushort *)CONCAT44(local_d0._4_4_,iVar10);
        local_d8 = (ushort *)0x1e5dd21ef80;
        FUN_1e5dd159ac0(param_1,1,
                        "C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_tls12_client.c"
                        ,0x734);
        uVar18 = 0x8b0;
      }
    }
LAB_1e5dd148bd8:
    local_d8 = (ushort *)0x1e5dd21f148;
    FUN_1e5dd1599b0(param_1,1,
                    "C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_tls12_client.c"
                    ,uVar18);
    FUN_1e5dd142640(param_1,2,0x2f);
    uVar14 = 0xffff9a00;
  }
  return uVar14;
}

