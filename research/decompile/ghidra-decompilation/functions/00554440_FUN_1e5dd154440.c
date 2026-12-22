/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd154440
 * RVA: 0x554440
 * Ghidra symbol: FUN_1e5dd154440
 * Signature: undefined FUN_1e5dd154440(void)
 */

ulonglong FUN_1e5dd154440(longlong *param_1,longlong param_2,ushort *param_3)

{
  byte *pbVar1;
  byte *pbVar2;
  byte bVar3;
  undefined1 *puVar4;
  ushort uVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  byte bVar8;
  longlong lVar9;
  short sVar10;
  ushort uVar11;
  int iVar12;
  uint uVar13;
  ulonglong uVar14;
  ulonglong uVar15;
  char *pcVar16;
  longlong lVar17;
  ulonglong uVar18;
  byte bVar19;
  ushort *puVar20;
  ushort *puVar21;
  ushort *puVar22;
  ushort *puVar23;
  ushort *puVar24;
  uint uVar25;
  undefined8 uVar26;
  undefined8 uVar27;
  bool bVar28;
  undefined4 extraout_XMM0_Da;
  char *pcVar29;
  undefined8 in_stack_ffffffffffffff60;
  undefined4 uVar31;
  undefined8 *puVar30;
  char *pcVar32;
  ushort *local_78;
  byte *local_70;
  undefined8 local_68;
  undefined8 local_60;
  ushort *local_58;
  undefined8 local_50;
  undefined4 *local_48;
  
  uVar31 = (undefined4)((ulonglong)in_stack_ffffffffffffff60 >> 0x20);
  puVar4 = (undefined1 *)param_1[0xe];
  bVar8 = 0;
  local_50 = 0;
  local_48 = (undefined4 *)0x0;
  local_78 = (ushort *)0x0;
  local_70 = (byte *)0x0;
  iVar12 = FUN_1e5dd136fc0(param_2,param_3,0x26);
  if (iVar12 != 0) {
    FUN_1e5dd1599b0(param_1,1,
                    "C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_tls13_server.c"
                    ,0x50f,"missing input data in %s","ssl_tls13_parse_client_hello");
    FUN_1e5dd141770(param_1,0x32,0xffff8d00);
    return 0xffff8d00;
  }
  sVar10 = FUN_1e5dd142360(extraout_XMM0_Da,*(undefined1 *)(*param_1 + 9));
  if (sVar10 != 0x303) {
    FUN_1e5dd1599b0(param_1,1,
                    "C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_tls13_server.c"
                    ,0x519,"Unsupported version of TLS.");
    FUN_1e5dd141770(param_1,0x46,0xffff9180);
    return 0xffff9180;
  }
  uVar18 = (ulonglong)*(byte *)(param_2 + 0x22);
  puVar20 = (ushort *)(param_2 + 0x23);
  if ((param_3 < puVar20) || ((ulonglong)((longlong)param_3 - (longlong)puVar20) < uVar18 + 2)) {
    FUN_1e5dd1599b0(param_1,1,
                    "C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_tls13_server.c"
                    ,0x534,"missing input data in %s","ssl_tls13_parse_client_hello");
    FUN_1e5dd141770(param_1,0x32,0xffff8d00);
    return 0xffff8d00;
  }
  uVar11 = *(ushort *)((longlong)puVar20 + uVar18);
  puVar21 = (ushort *)((longlong)puVar20 + uVar18) + 1;
  uVar5 = uVar11 >> 8;
  uVar15 = (ulonglong)(ushort)(uVar5 | uVar11 << 8);
  if ((uVar5 & 1) != 0) {
LAB_1e5dd155313:
    FUN_1e5dd141770(param_1,0x32,0xffff8d00);
    return 0xffff8d00;
  }
  if ((param_3 < puVar21) || ((ulonglong)((longlong)param_3 - (longlong)puVar21) < uVar15 + 1)) {
    FUN_1e5dd1599b0(param_1,1,
                    "C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_tls13_server.c"
                    ,0x550,"missing input data in %s","ssl_tls13_parse_client_hello");
    goto LAB_1e5dd155313;
  }
  puVar22 = (ushort *)((longlong)puVar21 + uVar15);
  local_58 = puVar22;
  if ((param_3 < (ushort *)((longlong)puVar22 + 1U)) ||
     ((ulonglong)((longlong)param_3 - (longlong)((longlong)puVar22 + 1U)) <
      (ulonglong)(byte)*puVar22 + 2)) {
    FUN_1e5dd1599b0(param_1,1,
                    "C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_tls13_server.c"
                    ,0x557,"missing input data in %s","ssl_tls13_parse_client_hello");
    FUN_1e5dd141770(param_1,0x32,0xffff8d00);
    return 0xffff8d00;
  }
  uVar13 = FUN_1e5dd15a460(param_1,(byte *)((ulonglong)(byte)*puVar22 + 1 + (longlong)puVar22),
                           param_3,&local_60,&local_68);
  if ((int)uVar13 < 0) {
    FUN_1e5dd159ac0(param_1,1,
                    "C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_tls13_server.c"
                    ,0x562,"mbedtls_ssl_tls13_is_supported_versions_ext_present_in_exts",
                    CONCAT44(uVar31,uVar13));
    return (ulonglong)uVar13;
  }
  if (uVar13 == 0) {
    return 2;
  }
  if (uVar13 == 1) {
    uVar13 = FUN_1e5dd156230(param_1,local_60,local_68);
    if ((int)uVar13 < 0) {
      FUN_1e5dd159ac0(param_1,1,
                      "C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_tls13_server.c"
                      ,0x570,"ssl_tls13_parse_supported_versions_ext",CONCAT44(uVar31,uVar13));
      return (ulonglong)uVar13;
    }
    if (uVar13 == 0x303) {
      return 2;
    }
  }
  *(undefined4 *)((longlong)param_1 + 0x14) = 0x304;
  *(undefined4 *)(param_1[0xd] + 4) = 0x304;
  *(undefined1 *)(param_1[0xd] + 2) = *(undefined1 *)(*param_1 + 8);
  uVar14 = FUN_1e5dd159fd0(param_1);
  if ((int)uVar14 != 0) {
    return uVar14;
  }
  FUN_1e5dd159150(param_1,3,
                  "C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_tls13_server.c"
                  ,0x593,"client hello, random bytes",(undefined4 *)(param_2 + 2),0x20);
  uVar31 = *(undefined4 *)(param_2 + 6);
  uVar6 = *(undefined4 *)(param_2 + 10);
  uVar7 = *(undefined4 *)(param_2 + 0xe);
  *(undefined4 *)(puVar4 + 0x848) = *(undefined4 *)(param_2 + 2);
  *(undefined4 *)(puVar4 + 0x84c) = uVar31;
  *(undefined4 *)(puVar4 + 0x850) = uVar6;
  *(undefined4 *)(puVar4 + 0x854) = uVar7;
  uVar31 = *(undefined4 *)(param_2 + 0x16);
  uVar6 = *(undefined4 *)(param_2 + 0x1a);
  uVar7 = *(undefined4 *)(param_2 + 0x1e);
  *(undefined4 *)(puVar4 + 0x858) = *(undefined4 *)(param_2 + 0x12);
  *(undefined4 *)(puVar4 + 0x85c) = uVar31;
  *(undefined4 *)(puVar4 + 0x860) = uVar6;
  *(undefined4 *)(puVar4 + 0x864) = uVar7;
  if (0x20 < uVar18) {
    FUN_1e5dd1599b0(param_1,1,
                    "C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_tls13_server.c"
                    ,0x597,"bad client hello message");
    return 0xffff8d00;
  }
  *(ulonglong *)(param_1[0xd] + 0x18) = uVar18;
  FUN_1e5dd159150(param_1,3,
                  "C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_tls13_server.c"
                  ,0x59c,"client hello, session id",puVar20,uVar18);
  FUN_1e5dd16b4d0(param_1[0xd] + 0x20,puVar20,uVar18);
  puVar24 = puVar21;
  FUN_1e5dd159150(param_1,3,
                  "C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_tls13_server.c"
                  ,0x5a4,"client hello, list of cipher suites",puVar21,uVar15);
  *(undefined8 *)(puVar4 + 0x10) = 0;
  for (puVar20 = puVar21; puVar20 < puVar22; puVar20 = puVar20 + 1) {
    lVar17 = 0;
    uVar13 = **(uint **)(*param_1 + 0x18);
    while (uVar13 != 0) {
      uVar25 = (uint)(ushort)(*puVar20 >> 8 | *puVar20 << 8);
      if (uVar13 == uVar25) {
        lVar17 = FUN_1e5dd145da0(uVar25);
        iVar12 = FUN_1e5dd13b860(param_1,lVar17,*(undefined4 *)((longlong)param_1 + 0x14),
                                 *(undefined4 *)((longlong)param_1 + 0x14));
        uVar31 = (undefined4)((ulonglong)puVar24 >> 0x20);
        if ((iVar12 == 0) && (lVar17 != 0)) {
          *(longlong *)(puVar4 + 0x10) = lVar17;
          goto LAB_1e5dd154890;
        }
        break;
      }
      lVar9 = lVar17 + 1;
      lVar17 = lVar17 + 1;
      uVar13 = (*(uint **)(*param_1 + 0x18))[lVar9];
    }
  }
  uVar18 = (ulonglong)puVar24 & 0xffffffff00000000;
  FUN_1e5dd1599b0(param_1,2,
                  "C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_tls13_server.c"
                  ,0x61,"No matched ciphersuite, psk_ciphersuite_id=%x, psk_hash_alg=%lx",uVar18,
                  uVar15 & 0xffffffff00000000);
  uVar31 = (undefined4)(uVar18 >> 0x20);
LAB_1e5dd154890:
  if (*(undefined4 **)(puVar4 + 0x10) == (undefined4 *)0x0) {
    FUN_1e5dd141770(param_1,0x28,0xffff9200);
    return 0xffff9200;
  }
  *(undefined4 *)(param_1[0xd] + 0x10) = **(undefined4 **)(puVar4 + 0x10);
  pcVar32 = *(char **)(*(undefined4 **)(puVar4 + 0x10) + 2);
  puVar20 = (ushort *)CONCAT44(uVar31,**(undefined4 **)(puVar4 + 0x10));
  FUN_1e5dd1599b0(param_1,2,
                  "C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_tls13_server.c"
                  ,0x5b2,"selected ciphersuite: %04x - %s",puVar20,pcVar32);
  if (((byte)*puVar22 == 1) && (*(byte *)((longlong)puVar22 + 1) == 0)) {
    puVar24 = puVar22 + 2;
    pcVar16 = (char *)(ulonglong)(ushort)(puVar22[1] >> 8 | puVar22[1] << 8);
    if ((param_3 < puVar24) || ((char *)((longlong)param_3 - (longlong)puVar24) < pcVar16)) {
      uVar26 = 0x5cb;
LAB_1e5dd154f41:
      FUN_1e5dd1599b0(param_1,1,
                      "C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_tls13_server.c"
                      ,uVar26,"missing input data in %s","ssl_tls13_parse_client_hello",pcVar32);
      uVar26 = 0x32;
      uVar13 = 0xffff8d00;
    }
    else {
      puVar22 = (ushort *)(pcVar16 + (longlong)puVar24);
      pcVar29 = "client hello extensions";
      puVar20 = puVar24;
      FUN_1e5dd159150(param_1,3,
                      "C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_tls13_server.c"
                      ,0x5ce,"client hello extensions",puVar24,pcVar16);
      uVar31 = (undefined4)((ulonglong)pcVar29 >> 0x20);
      *(undefined4 *)(puVar4 + 0xccc) = 0;
      pcVar32 = pcVar16;
      while (puVar24 < puVar22) {
        uVar26 = 0x1ff7bfff;
        if (*(char *)(param_1[0xe] + 0x39) == '\0') {
          uVar26 = 0x1ff7ffff;
        }
        if ((*(uint *)(puVar4 + 0xccc) & 0x2000) != 0) {
          pcVar16 = "pre_shared_key is not last extension.";
          uVar27 = 0x5e5;
          uVar26 = 3;
          goto LAB_1e5dd15526c;
        }
        if ((puVar22 < puVar24) || ((ulonglong)((longlong)puVar22 - (longlong)puVar24) < 4)) {
          uVar26 = 0x5ec;
          goto LAB_1e5dd154f41;
        }
        uVar11 = *puVar24 >> 8 | *puVar24 << 8;
        puVar23 = puVar24 + 2;
        uVar18 = (ulonglong)(ushort)(puVar24[1] >> 8 | puVar24[1] << 8);
        if ((puVar22 < puVar23) || ((ulonglong)((longlong)puVar22 - (longlong)puVar23) < uVar18)) {
          uVar26 = 0x5f1;
          goto LAB_1e5dd154f41;
        }
        pbVar2 = (byte *)(uVar18 + (longlong)puVar23);
        uVar15 = FUN_1e5dd159da0(param_1,1,uVar11,uVar26);
        if ((int)uVar15 != 0) {
          return uVar15;
        }
        switch(uVar11) {
        case 0:
          pcVar29 = "found ServerName extension";
          FUN_1e5dd1599b0(param_1,3,
                          "C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_tls13_server.c"
                          ,0x5fe,"found ServerName extension");
          uVar13 = FUN_1e5dd139cf0(param_1,puVar23,pbVar2);
          if (uVar13 != 0) {
            FUN_1e5dd159ac0(param_1,1,
                            "C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_tls13_server.c"
                            ,0x603,"mbedtls_ssl_parse_servername_ext",uVar13);
            return (ulonglong)uVar13;
          }
          break;
        default:
          pcVar32 = "( ignored )";
          puVar20 = (ushort *)CONCAT44((int)((ulonglong)puVar20 >> 0x20),(uint)uVar11);
          pcVar29 = (char *)CONCAT44((int)((ulonglong)pcVar29 >> 0x20),1);
          FUN_1e5dd13a300(param_1,3,
                          "C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_tls13_server.c"
                          ,0x68c,pcVar29,puVar20,"( ignored )",0);
          break;
        case 10:
          pcVar29 = "found supported group extension";
          FUN_1e5dd1599b0(param_1,3,
                          "C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_tls13_server.c"
                          ,0x60b,"found supported group extension");
          uVar13 = FUN_1e5dd155f40(param_1,puVar23,pbVar2);
          if (uVar13 != 0) {
            FUN_1e5dd159ac0(param_1,1,
                            "C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_tls13_server.c"
                            ,0x617,"ssl_tls13_parse_supported_groups_ext",uVar13);
            return (ulonglong)uVar13;
          }
          break;
        case 0xd:
          pcVar29 = "found signature_algorithms extension";
          FUN_1e5dd1599b0(param_1,3,
                          "C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_tls13_server.c"
                          ,0x66f,"found signature_algorithms extension");
          uVar13 = FUN_1e5dd139fb0(param_1,puVar23,pbVar2);
          if (uVar13 != 0) {
            FUN_1e5dd159ac0(param_1,1,
                            "C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_tls13_server.c"
                            ,0x675,"mbedtls_ssl_parse_sig_alg_ext",uVar13);
            return (ulonglong)uVar13;
          }
          break;
        case 0x10:
          pcVar29 = "found alpn extension";
          FUN_1e5dd1599b0(param_1,3,
                          "C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_tls13_server.c"
                          ,0x662,"found alpn extension");
          uVar13 = FUN_1e5dd1394d0(param_1,puVar23,pbVar2);
          if (uVar13 != 0) {
            FUN_1e5dd159ac0(param_1,1,
                            "C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_tls13_server.c"
                            ,0x667,"mbedtls_ssl_parse_alpn_ext",uVar13);
            return (ulonglong)uVar13;
          }
          break;
        case 0x29:
          pcVar29 = "found pre_shared_key extension";
          FUN_1e5dd1599b0(param_1,3,
                          "C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_tls13_server.c"
                          ,0x64e,"found pre_shared_key extension");
          local_78 = puVar23;
          local_70 = pbVar2;
          if ((*(uint *)(puVar4 + 0xccc) & 0x20000) == 0) goto LAB_1e5dd155280;
          break;
        case 0x2b:
          break;
        case 0x2d:
          pcVar29 = "found psk key exchange modes extension";
          FUN_1e5dd1599b0(param_1,3,
                          "C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_tls13_server.c"
                          ,0x640,"found psk key exchange modes extension");
          bVar19 = 0;
          iVar12 = FUN_1e5dd136fc0(puVar23,pbVar2,1);
          pcVar16 = "ssl_tls13_parse_key_exchange_modes_ext";
          if (iVar12 == 0) {
            uVar15 = (ulonglong)(byte)*puVar23;
            pbVar1 = (byte *)((longlong)puVar24 + 5);
            if (2 < uVar15) {
              uVar26 = 0x2f;
              uVar25 = 0xffff9a00;
              uVar13 = 0xffff9200;
              pcVar16 = (char *)puVar20;
              goto LAB_1e5dd154eea;
            }
            iVar12 = FUN_1e5dd136fc0(pbVar1,pbVar2,(byte)*puVar23);
            if (iVar12 == 0) {
              while (uVar15 != 0) {
                bVar3 = *pbVar1;
                pbVar1 = pbVar1 + 1;
                uVar15 = uVar15 - 1;
                if (bVar3 == 0) {
                  bVar19 = bVar19 | 1;
                  pcVar29 = "Found PSK KEX MODE";
                  uVar26 = 0x86;
                }
                else {
                  if (bVar3 != 1) {
                    uVar25 = 0xffff9a00;
                    uVar26 = 0x2f;
                    uVar13 = uVar25;
                    pcVar16 = (char *)puVar20;
                    goto LAB_1e5dd154eea;
                  }
                  bVar19 = bVar19 | 4;
                  pcVar29 = "Found PSK_EPHEMERAL KEX MODE";
                  uVar26 = 0x8a;
                }
                FUN_1e5dd1599b0(param_1,3,
                                "C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_tls13_server.c"
                                ,uVar26,pcVar29);
              }
              *(byte *)(param_1[0xe] + 0x3b) = bVar19;
              break;
            }
            uVar26 = 0x80;
          }
          else {
            pcVar16 = "ssl_tls13_parse_key_exchange_modes_ext";
            uVar26 = 0x76;
          }
          FUN_1e5dd1599b0(param_1,1,
                          "C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_tls13_server.c"
                          ,uVar26,"missing input data in %s",pcVar16);
          uVar26 = 0x32;
          uVar25 = 0xffff8d00;
          uVar13 = uVar25;
LAB_1e5dd154eea:
          uVar31 = (undefined4)((ulonglong)pcVar16 >> 0x20);
          FUN_1e5dd141770(param_1,uVar26,uVar25);
          FUN_1e5dd159ac0(param_1,1,
                          "C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_tls13_server.c"
                          ,0x646,"ssl_tls13_parse_key_exchange_modes_ext",CONCAT44(uVar31,uVar13));
          return (ulonglong)uVar13;
        case 0x33:
          pcVar29 = "found key share extension";
          FUN_1e5dd1599b0(param_1,3,
                          "C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_tls13_server.c"
                          ,0x620,"found key share extension");
          uVar13 = FUN_1e5dd1553d0(param_1,puVar23,pbVar2);
          if (uVar13 == 1) {
            pcVar29 = "No usable share for key agreement.";
            FUN_1e5dd1599b0(param_1,2,
                            "C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_tls13_server.c"
                            ,0x62c,"No usable share for key agreement.");
            bVar8 = 1;
          }
          else if ((int)uVar13 < 0) {
            FUN_1e5dd159ac0(param_1,1,
                            "C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_tls13_server.c"
                            ,0x632,"ssl_tls13_parse_key_shares_ext",uVar13);
            return (ulonglong)uVar13;
          }
        }
        uVar31 = (undefined4)((ulonglong)pcVar29 >> 0x20);
        puVar24 = (ushort *)((longlong)puVar23 + uVar18);
      }
      uVar18 = 0;
      uVar26 = CONCAT44((int)((ulonglong)puVar20 >> 0x20),*(undefined4 *)(puVar4 + 0xccc));
      FUN_1e5dd13a460(param_1,3,
                      "C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_tls13_server.c"
                      ,0x694,CONCAT44(uVar31,1),uVar26,0);
      uVar31 = (undefined4)((ulonglong)uVar26 >> 0x20);
      uVar13 = FUN_1e5dd136d60(param_1,1,(longlong)puVar24 - param_2);
      if (uVar13 != 0) {
        FUN_1e5dd159ac0(param_1,1,
                        "C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_tls13_server.c"
                        ,0x69a,"mbedtls_ssl_add_hs_hdr_to_checksum",CONCAT44(uVar31,uVar13));
        return (ulonglong)uVar13;
      }
      if ((*(uint *)(puVar4 + 0xccc) & 0x2000) == 0) {
        uVar13 = (**(code **)(puVar4 + 0x18))(param_1,param_2,(longlong)puVar24 - param_2);
        if (uVar13 != 0) {
          FUN_1e5dd159ac0(param_1,1,
                          "C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_tls13_server.c"
                          ,0x6bf,"update_checksum",CONCAT44(uVar31,uVar13));
          goto LAB_1e5dd154f67;
        }
        bVar28 = false;
      }
      else {
        uVar13 = (**(code **)(puVar4 + 0x18))(param_1,param_2,(longlong)local_78 - param_2);
        if (uVar13 != 0) {
          FUN_1e5dd159ac0(param_1,1,
                          "C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_tls13_server.c"
                          ,0x6aa,"update_checksum",CONCAT44(uVar31,uVar13));
          goto LAB_1e5dd154f67;
        }
        puVar30 = &local_50;
        uVar13 = FUN_1e5dd155790(param_1,local_78,local_70,puVar21,local_58,puVar30);
        uVar31 = (undefined4)((ulonglong)puVar30 >> 0x20);
        if ((uVar13 != 0) && (uVar13 != 0xffff9380)) {
          FUN_1e5dd159ac0(param_1,1,
                          "C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_tls13_server.c"
                          ,0x6b7,"ssl_tls13_parse_pre_shared_key_ext",CONCAT44(uVar31,uVar13));
          goto LAB_1e5dd154f67;
        }
        bVar28 = uVar13 == 0;
        if ((uVar13 == 0) && (local_50._4_4_ == 4)) {
          puVar4[0x38] = 4;
          pcVar32 = "key exchange mode: psk_ephemeral";
          uVar26 = 0x6d7;
          goto LAB_1e5dd155160;
        }
      }
      if (((*(byte *)(*param_1 + 0x20) & 2) != 0) &&
         ((*(uint *)(param_1[0xe] + 0xccc) & 0x400030) == 0x400030)) {
        puVar4[0x38] = 2;
        pcVar32 = "key exchange mode: ephemeral";
        uVar26 = 0x6de;
LAB_1e5dd155160:
        FUN_1e5dd1599b0(param_1,2,
                        "C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_tls13_server.c"
                        ,uVar26,pcVar32);
        if ((puVar4[0x38] & 5) != 0) {
          *(undefined4 **)(puVar4 + 0x10) = local_48;
          *(undefined4 *)(param_1[0xd] + 0x10) = *local_48;
          FUN_1e5dd1599b0(param_1,2,
                          "C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_tls13_server.c"
                          ,0x6f9,"Select PSK ciphersuite: %04x - %s",CONCAT44(uVar31,*local_48),
                          *(undefined8 *)(local_48 + 2));
          if ((int)local_50 == 1) {
            *puVar4 = 1;
          }
        }
        if (puVar4[0x38] != '\x01') {
          uVar18 = (ulonglong)bVar8;
        }
        FUN_1e5dd1394b0(param_1,*(undefined8 *)(puVar4 + 0x10));
        return uVar18;
      }
      if ((bVar28) && (local_50._4_4_ == 1)) {
        puVar4[0x38] = 1;
        pcVar32 = "key exchange mode: psk";
        uVar26 = 0x6e5;
        goto LAB_1e5dd155160;
      }
      FUN_1e5dd1599b0(param_1,1,
                      "C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_tls13_server.c"
                      ,0x6eb,"ClientHello message misses mandatory extensions.");
      uVar26 = 0x6d;
      uVar13 = 0xffff9a00;
    }
  }
  else {
    pcVar16 = "bad legacy compression method";
    uVar27 = 0x5b9;
    uVar26 = 1;
LAB_1e5dd15526c:
    FUN_1e5dd1599b0(param_1,uVar26,
                    "C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_tls13_server.c"
                    ,uVar27,pcVar16,puVar20,pcVar32);
LAB_1e5dd155280:
    uVar13 = 0xffff9a00;
    uVar26 = 0x2f;
  }
  FUN_1e5dd141770(param_1,uVar26,uVar13);
LAB_1e5dd154f67:
  return (ulonglong)uVar13;
}

