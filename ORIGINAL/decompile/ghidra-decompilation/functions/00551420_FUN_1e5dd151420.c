/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd151420
 * RVA: 0x551420
 * Ghidra symbol: FUN_1e5dd151420
 * Signature: undefined FUN_1e5dd151420(void)
 */

/* WARNING: Removing unreachable block (ram,0x01e5dd151f8f) */

ulonglong FUN_1e5dd151420(longlong *param_1,longlong param_2,ushort *param_3,int param_4)

{
  ushort *puVar1;
  ushort *puVar2;
  uint uVar3;
  longlong lVar4;
  ulonglong uVar5;
  longlong lVar6;
  short sVar7;
  ushort uVar8;
  undefined4 uVar9;
  int iVar10;
  uint uVar11;
  undefined8 uVar12;
  ushort *puVar13;
  longlong lVar14;
  ulonglong uVar15;
  undefined4 uVar16;
  undefined8 uVar17;
  ulonglong uVar18;
  void *_Buf2;
  ushort *puVar19;
  ushort *puVar20;
  longlong lVar21;
  ulonglong uVar22;
  undefined4 extraout_XMM0_Da;
  char *pcVar23;
  void *_Buf1;
  undefined8 uVar24;
  undefined4 uVar25;
  undefined4 uVar26;
  
  lVar4 = param_1[0xe];
  uVar9 = 2;
  if (param_4 != 0) {
    uVar9 = 0xfffffffe;
  }
  uVar18 = 0xffffff92;
  iVar10 = FUN_1e5dd136fc0(param_2,param_3,0x26);
  if (iVar10 != 0) {
    FUN_1e5dd1599b0(param_1,1,
                    "C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_tls13_client.c"
                    ,0x651,"missing input data in %s","ssl_tls13_parse_server_hello");
    FUN_1e5dd141770(param_1,0x32,0xffff8d00);
    return 0xffff8d00;
  }
  FUN_1e5dd159150(param_1,4,
                  "C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_tls13_client.c"
                  ,0x653,"server hello",param_2,(longlong)param_3 - param_2);
  FUN_1e5dd159150(param_1,3,
                  "C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_tls13_client.c"
                  ,0x654,"server hello, version",param_2,2);
  sVar7 = FUN_1e5dd142360(param_2,*(undefined1 *)(*param_1 + 9));
  if (sVar7 != 0x303) {
    FUN_1e5dd1599b0(param_1,1,
                    "C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_tls13_client.c"
                    ,0x65e,"Unsupported version of TLS.");
    FUN_1e5dd141770(param_1,0x46,0xffff9180);
    return 0xffff9180;
  }
  if (param_4 == 0) {
    uVar16 = *(undefined4 *)(param_2 + 6);
    uVar26 = *(undefined4 *)(param_2 + 10);
    uVar25 = *(undefined4 *)(param_2 + 0xe);
    *(undefined4 *)(lVar4 + 0x868) = *(undefined4 *)(param_2 + 2);
    *(undefined4 *)(lVar4 + 0x86c) = uVar16;
    *(undefined4 *)(lVar4 + 0x870) = uVar26;
    *(undefined4 *)(lVar4 + 0x874) = uVar25;
    uVar16 = *(undefined4 *)(param_2 + 0x16);
    uVar26 = *(undefined4 *)(param_2 + 0x1a);
    uVar25 = *(undefined4 *)(param_2 + 0x1e);
    *(undefined4 *)(lVar4 + 0x878) = *(undefined4 *)(param_2 + 0x12);
    *(undefined4 *)(lVar4 + 0x87c) = uVar16;
    *(undefined4 *)(lVar4 + 0x880) = uVar26;
    *(undefined4 *)(lVar4 + 0x884) = uVar25;
    FUN_1e5dd159150(param_1,3,
                    "C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_tls13_client.c"
                    ,0x670,"server hello, random bytes",(undefined4 *)(param_2 + 2),0x20);
  }
  iVar10 = FUN_1e5dd136fc0(param_2 + 0x22,param_3,1);
  if (iVar10 == 0) {
    uVar22 = (ulonglong)*(byte *)(param_2 + 0x22);
    _Buf2 = (void *)(param_2 + 0x23);
    uVar15 = uVar22;
    iVar10 = FUN_1e5dd136fc0(_Buf2,param_3);
    if (iVar10 == 0) {
      uVar5 = *(ulonglong *)(param_1[0xd] + 0x18);
      _Buf1 = (void *)(param_1[0xd] + 0x20);
      if ((uVar5 == uVar22) && (iVar10 = memcmp(_Buf1,_Buf2,uVar15), iVar10 == 0)) {
        puVar19 = (ushort *)((longlong)_Buf2 + uVar22);
        FUN_1e5dd159150(param_1,3,
                        "C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_tls13_client.c"
                        ,0x627,"Session ID",_Buf1,uVar5);
        uVar16 = (undefined4)((ulonglong)_Buf1 >> 0x20);
        lVar21 = 2;
        iVar10 = FUN_1e5dd136fc0(puVar19,param_3);
        if (iVar10 != 0) {
          FUN_1e5dd1599b0(param_1,1,
                          "C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_tls13_client.c"
                          ,0x683,"missing input data in %s","ssl_tls13_parse_server_hello");
          FUN_1e5dd141770(param_1,0x32,0xffff8d00);
          return 0xffff8d00;
        }
        puVar20 = (ushort *)((longlong)puVar19 + lVar21);
        uVar8 = *puVar19 >> 8 | *puVar19 << 8;
        lVar21 = FUN_1e5dd145da0(uVar8);
        iVar10 = FUN_1e5dd13b860(param_1,lVar21,*(undefined4 *)((longlong)param_1 + 0x14),
                                 *(undefined4 *)((longlong)param_1 + 0x14));
        uVar11 = (uint)uVar8;
        if (iVar10 == 0) {
          lVar14 = 0;
          uVar3 = **(uint **)(*param_1 + 0x18);
          while (uVar3 != 0) {
            if (uVar3 == uVar8) {
              if (((param_4 != 0) || (*(char *)(lVar4 + 0x39) == '\0')) ||
                 (uVar11 == *(uint *)(param_1[0xd] + 0x10))) {
                FUN_1e5dd1394b0(param_1,lVar21);
                *(longlong *)(lVar4 + 0x10) = lVar21;
                uVar17 = *(undefined8 *)(lVar21 + 8);
                uVar24 = CONCAT44(uVar16,uVar11);
                FUN_1e5dd1599b0(param_1,3,
                                "C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_tls13_client.c"
                                ,0x6a8,"server hello, chosen ciphersuite: ( %04x ) - %s",uVar24,
                                uVar17);
                uVar12 = FUN_1e5dd0d5d34(0);
                *(undefined8 *)(param_1[0xd] + 8) = uVar12;
                if ((param_3 < puVar20) || (param_3 == puVar20)) {
                  FUN_1e5dd1599b0(param_1,1,
                                  "C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_tls13_client.c"
                                  ,0x6b2,"missing input data in %s","ssl_tls13_parse_server_hello",
                                  uVar17);
                  FUN_1e5dd141770(param_1,0x32,0xffff8d00);
                  return 0xffff8d00;
                }
                if ((char)*puVar20 != '\0') {
                  FUN_1e5dd1599b0(param_1,1,
                                  "C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_tls13_client.c"
                                  ,0x6b4,"bad legacy compression method",uVar24,uVar17);
                  goto LAB_1e5dd1520e1;
                }
                puVar19 = (ushort *)((longlong)puVar20 + 1);
                if ((param_3 < puVar19) || ((ulonglong)((longlong)param_3 - (longlong)puVar19) < 2))
                {
                  FUN_1e5dd1599b0(param_1,1,
                                  "C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_tls13_client.c"
                                  ,0x6c2,"missing input data in %s","ssl_tls13_parse_server_hello",
                                  uVar17);
                  FUN_1e5dd141770(param_1,0x32,0xffff8d00);
                  return 0xffff8d00;
                }
                puVar20 = (ushort *)((longlong)puVar20 + 3);
                uVar15 = (ulonglong)(ushort)(*puVar19 >> 8 | *puVar19 << 8);
                if ((param_3 < puVar20) ||
                   ((ulonglong)((longlong)param_3 - (longlong)puVar20) < uVar15)) {
                  FUN_1e5dd1599b0(param_1,1,
                                  "C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_tls13_client.c"
                                  ,0x6c7,"missing input data in %s","ssl_tls13_parse_server_hello",
                                  uVar17);
                  FUN_1e5dd141770(param_1,0x32,0xffff8d00);
                  return 0xffff8d00;
                }
                puVar19 = (ushort *)(uVar15 + (longlong)puVar20);
                pcVar23 = "server hello extensions";
                puVar13 = puVar20;
                FUN_1e5dd159150(param_1,3,
                                "C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_tls13_client.c"
                                ,0x6ca,"server hello extensions",puVar20,uVar15);
                uVar26 = (undefined4)((ulonglong)pcVar23 >> 0x20);
                uVar25 = (undefined4)((ulonglong)puVar13 >> 0x20);
                *(undefined4 *)(lVar4 + 0xccc) = 0;
                uVar16 = 0x40a000;
                if (param_4 != 0) {
                  uVar16 = 0x418000;
                }
                if (puVar20 < puVar19) goto LAB_1e5dd151920;
                goto LAB_1e5dd151f34;
              }
              break;
            }
            lVar6 = lVar14 + 1;
            lVar14 = lVar14 + 1;
            uVar3 = (*(uint **)(*param_1 + 0x18))[lVar6];
          }
        }
        FUN_1e5dd1599b0(param_1,1,
                        "C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_tls13_client.c"
                        ,0x69f,"invalid ciphersuite(%04x) parameter",CONCAT44(uVar16,uVar11));
        goto LAB_1e5dd1520e1;
      }
      FUN_1e5dd159150(param_1,3,
                      "C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_tls13_client.c"
                      ,0x619,"Expected Session ID",_Buf1,uVar5);
      FUN_1e5dd159150(param_1,3,
                      "C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_tls13_client.c"
                      ,0x61b,"Received Session ID",_Buf2,uVar22);
      uVar17 = 0x2f;
      uVar9 = 0xffff9a00;
    }
    else {
      FUN_1e5dd1599b0(param_1,1,
                      "C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_tls13_client.c"
                      ,0x612,"missing input data in %s",
                      "ssl_tls13_check_server_hello_session_id_echo");
      uVar17 = 0x32;
      uVar9 = 0xffff8d00;
    }
  }
  else {
    FUN_1e5dd1599b0(param_1,1,
                    "C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_tls13_client.c"
                    ,0x60f,"missing input data in %s","ssl_tls13_check_server_hello_session_id_echo"
                   );
    uVar17 = 0x32;
    uVar9 = 0xffff8d00;
  }
  FUN_1e5dd141770(param_1,uVar17,uVar9);
LAB_1e5dd1520e1:
  FUN_1e5dd141770(param_1,0x2f,0xffff9a00);
  return 0xffff9a00;
LAB_1e5dd151920:
  if ((ulonglong)((longlong)puVar19 - (longlong)puVar20) < 4) {
    FUN_1e5dd1599b0(param_1,1,
                    "C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_tls13_client.c"
                    ,0x6d6,"missing input data in %s","ssl_tls13_parse_server_hello");
    FUN_1e5dd141770(param_1,0x32,0xffff8d00);
    return 0xffff8d00;
  }
  puVar1 = puVar20 + 2;
  uVar8 = *puVar20 >> 8 | *puVar20 << 8;
  uVar18 = (ulonglong)(ushort)(puVar20[1] >> 8 | puVar20[1] << 8);
  if ((puVar19 < puVar1) || ((ulonglong)((longlong)puVar19 - (longlong)puVar1) < uVar18)) {
    FUN_1e5dd1599b0(param_1,1,
                    "C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_tls13_client.c"
                    ,0x6db,"missing input data in %s","ssl_tls13_parse_server_hello");
    FUN_1e5dd141770(param_1,0x32,0xffff8d00);
    return 0xffff8d00;
  }
  puVar2 = (ushort *)(uVar18 + (longlong)puVar1);
  uVar18 = FUN_1e5dd159da0(param_1,uVar9,uVar8,uVar16);
  if ((int)uVar18 != 0) {
    return uVar18;
  }
  if (uVar8 == 0x29) {
    pcVar23 = "found pre_shared_key extension";
    FUN_1e5dd1599b0(param_1,3,
                    "C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_tls13_client.c"
                    ,0x6fc,"found pre_shared_key extension");
    uVar11 = FUN_1e5dd152120(param_1,puVar1,puVar2);
    uVar18 = (ulonglong)uVar11;
    if (uVar11 != 0) {
      FUN_1e5dd159ac0(param_1,1,
                      "C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_tls13_client.c"
                      ,0x701,"ssl_tls13_parse_server_pre_shared_key_ext",uVar11);
      return uVar18;
    }
  }
  else if (uVar8 == 0x2b) {
    iVar10 = FUN_1e5dd136fc0(puVar1,puVar2,2);
    if (iVar10 != 0) {
      FUN_1e5dd1599b0(param_1,1,
                      "C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_tls13_client.c"
                      ,0x68,"missing input data in %s","ssl_tls13_parse_supported_versions_ext");
LAB_1e5dd151e57:
      FUN_1e5dd141770(param_1,0x32,0xffff8d00);
      return 0xffff8d00;
    }
    sVar7 = FUN_1e5dd142360(extraout_XMM0_Da,*(undefined1 *)(*param_1 + 9));
    if (sVar7 != 0x304) {
      FUN_1e5dd1599b0(param_1,1,
                      "C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_tls13_client.c"
                      ,0x6b,"unexpected version");
      FUN_1e5dd141770(param_1,0x2f,0xffff9a00);
      return 0xffff9a00;
    }
    if (puVar20 + 3 != puVar2) {
      FUN_1e5dd1599b0(param_1,1,
                      "C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_tls13_client.c"
                      ,0x74,"supported_versions ext data length incorrect");
      goto LAB_1e5dd151e57;
    }
    uVar18 = 0;
  }
  else if (uVar8 == 0x2c) {
    lVar21 = param_1[0xe];
    lVar14 = 2;
    iVar10 = FUN_1e5dd136fc0(puVar1,puVar2);
    if (iVar10 != 0) {
      uVar9 = 0x1e5;
      FUN_1e5dd1599b0(param_1,1,
                      "C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_tls13_client.c"
                      ,0x21a,"missing input data in %s","ssl_tls13_parse_cookie_ext");
      uVar18 = 0xffff8d00;
      FUN_1e5dd141770(param_1,0x32,0xffff8d00);
LAB_1e5dd151d94:
      FUN_1e5dd159ac0(param_1,1,
                      "C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_tls13_client.c"
                      ,0x6ec,"ssl_tls13_parse_cookie_ext",CONCAT44(uVar9,(int)uVar18));
      return uVar18;
    }
    puVar20 = (ushort *)((longlong)puVar1 + lVar14);
    uVar8 = *puVar1 >> 8 | *puVar1 << 8;
    if ((puVar2 < puVar20) ||
       (uVar18 = (ulonglong)uVar8, (ulonglong)((longlong)puVar2 - (longlong)puVar20) < uVar18)) {
      uVar9 = 0x1e5;
      FUN_1e5dd1599b0(param_1,1,
                      "C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_tls13_client.c"
                      ,0x21e,"missing input data in %s","ssl_tls13_parse_cookie_ext");
      uVar18 = 0xffff8d00;
      FUN_1e5dd141770(param_1,0x32,0xffff8d00);
      goto LAB_1e5dd151d94;
    }
    pcVar23 = "cookie extension";
    puVar13 = puVar20;
    FUN_1e5dd159150(param_1,3,
                    "C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_tls13_client.c"
                    ,0x21f,"cookie extension",puVar20,uVar18);
    thunk_FUN_1e5dd0e06e0(*(undefined8 *)(lVar21 + 0x750));
    *(undefined2 *)(lVar21 + 0x758) = 0;
    lVar14 = _calloc_base(1,uVar18);
    *(longlong *)(lVar21 + 0x750) = lVar14;
    if (lVar14 == 0) {
      uVar17 = CONCAT44((int)((ulonglong)puVar13 >> 0x20),(uint)uVar8);
      FUN_1e5dd1599b0(param_1,1,
                      "C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_tls13_client.c"
                      ,0x227,"alloc failed ( %ud bytes )",uVar17);
      uVar9 = (undefined4)((ulonglong)uVar17 >> 0x20);
      uVar18 = 0xffff8100;
      goto LAB_1e5dd151d94;
    }
    FUN_1e5dd16b4d0(lVar14,puVar20,uVar8);
    *(ushort *)(lVar21 + 0x758) = uVar8;
    uVar18 = 0;
  }
  else {
    if (uVar8 != 0x33) {
      return 0xffff9400;
    }
    pcVar23 = "found key_shares extension";
    FUN_1e5dd1599b0(param_1,3,
                    "C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_tls13_client.c"
                    ,0x708,"found key_shares extension");
    uVar26 = (undefined4)((ulonglong)puVar13 >> 0x20);
    if ((*(byte *)(*param_1 + 0x20) & 6) == 0) {
      FUN_1e5dd141770(param_1,0x6e,0xffff8b00);
      return 0xffff8b00;
    }
    if (param_4 == 0) {
      lVar21 = 2;
      iVar10 = FUN_1e5dd136fc0(puVar1,puVar2);
      if (iVar10 == 0) {
        uVar8 = *puVar1 >> 8 | *puVar1 << 8;
        if (*(ushort *)(param_1[0xe] + 0x7f0) == uVar8) {
          if (((1 < (ushort)(uVar8 - 0x1d)) && ((ushort)lVar21 < (ushort)(uVar8 - 0x17))) &&
             (4 < (ushort)(uVar8 - 0x100))) {
            uVar18 = 0xffff9400;
            goto LAB_1e5dd151ca9;
          }
          puVar13 = (ushort *)FUN_1e5dd158c80();
          pcVar23 = "DHE group name: %s";
          FUN_1e5dd1599b0(param_1,2,
                          "C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_tls13_client.c"
                          ,0x1f0,"DHE group name: %s",puVar13);
          uVar11 = FUN_1e5dd15b450(param_1,(char *)((longlong)puVar1 + lVar21),
                                   (longlong)puVar2 - ((longlong)puVar1 + lVar21));
          uVar26 = (undefined4)((ulonglong)puVar13 >> 0x20);
          uVar18 = (ulonglong)uVar11;
          if (uVar11 != 0) goto LAB_1e5dd151ca9;
          uVar18 = 0;
          goto LAB_1e5dd151c16;
        }
        uVar17 = CONCAT44(uVar26,(uint)*(ushort *)(param_1[0xe] + 0x7f0));
        FUN_1e5dd1599b0(param_1,1,
                        "C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_tls13_client.c"
                        ,0x1e6,"Invalid server key share, our group %u, their group %u",uVar17,uVar8
                       );
        uVar26 = (undefined4)((ulonglong)uVar17 >> 0x20);
        uVar17 = 0x28;
        uVar18 = 0xffff9200;
      }
      else {
        uVar26 = 0x1e5;
        FUN_1e5dd1599b0(param_1,1,
                        "C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_tls13_client.c"
                        ,0x1dd,"missing input data in %s","ssl_tls13_parse_key_share_ext");
        uVar17 = 0x32;
        uVar18 = 0xffff8d00;
      }
      FUN_1e5dd141770(param_1,uVar17,uVar18);
LAB_1e5dd151ca9:
      FUN_1e5dd159ac0(param_1,1,
                      "C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_tls13_client.c"
                      ,0x718,"ssl_tls13_parse_key_share_ext",CONCAT44(uVar26,(int)uVar18));
      return uVar18;
    }
    uVar11 = FUN_1e5dd150d40(param_1,puVar1,puVar2);
    uVar26 = (undefined4)((ulonglong)puVar13 >> 0x20);
    uVar18 = (ulonglong)uVar11;
    if (uVar11 != 0) goto LAB_1e5dd151ca9;
  }
LAB_1e5dd151c16:
  uVar26 = (undefined4)((ulonglong)pcVar23 >> 0x20);
  uVar25 = (undefined4)((ulonglong)puVar13 >> 0x20);
  puVar20 = puVar2;
  if (puVar19 <= puVar2) {
LAB_1e5dd151f34:
    FUN_1e5dd13a460(param_1,3,
                    "C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_tls13_client.c"
                    ,0x725,CONCAT44(uVar26,uVar9),CONCAT44(uVar25,*(undefined4 *)(lVar4 + 0xccc)),0)
    ;
    return uVar18;
  }
  goto LAB_1e5dd151920;
}

