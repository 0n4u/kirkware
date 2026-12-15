/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd147540
 * RVA: 0x547540
 * Ghidra symbol: FUN_1e5dd147540
 * Signature: undefined FUN_1e5dd147540(void)
 */

ulonglong FUN_1e5dd147540(longlong *param_1)

{
  char cVar1;
  byte bVar2;
  void *_Buf2;
  undefined4 uVar3;
  bool bVar4;
  ushort uVar5;
  ushort uVar6;
  uint uVar7;
  ulonglong uVar8;
  longlong lVar9;
  ulonglong uVar10;
  int iVar11;
  undefined *puVar12;
  int *piVar13;
  byte *pbVar14;
  undefined1 uVar15;
  char *pcVar16;
  char *pcVar17;
  undefined8 uVar18;
  undefined8 *puVar19;
  longlong lVar20;
  ushort *puVar21;
  char *local_res18;
  undefined8 in_stack_ffffffffffffffb0;
  undefined4 uVar23;
  undefined4 uVar24;
  char *pcVar22;
  
  uVar23 = (undefined4)((ulonglong)in_stack_ffffffffffffffb0 >> 0x20);
  bVar4 = false;
  FUN_1e5dd1599b0(param_1,2,
                  "C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_tls12_client.c"
                  ,0x4ab,"=> parse server hello");
  uVar7 = FUN_1e5dd141fb0(param_1,1);
  if (uVar7 != 0) {
    FUN_1e5dd159ac0(param_1,1,
                    "C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_tls12_client.c"
                    ,0x4af,"mbedtls_ssl_read_record",CONCAT44(uVar23,uVar7));
    return (ulonglong)uVar7;
  }
  pcVar16 = (char *)param_1[0x1d];
  if ((int)param_1[0x1f] != 0x16) {
    if (*(int *)((longlong)param_1 + 0xc) != 1) {
      FUN_1e5dd1599b0(param_1,1,
                      "C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_tls12_client.c"
                      ,0x4c9,"bad server hello message");
      FUN_1e5dd142640(param_1,2,10);
      return 0xffff8900;
    }
    iVar11 = (int)param_1[2] + 1;
    *(int *)(param_1 + 2) = iVar11;
    if ((-1 < *(int *)(*param_1 + 0x15c)) && (*(int *)(*param_1 + 0x15c) < iVar11)) {
      FUN_1e5dd1599b0(param_1,1,
                      "C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_tls12_client.c"
                      ,0x4bd,"renegotiation requested, but not honored by server");
      return 0xffff8900;
    }
    FUN_1e5dd1599b0(param_1,1,
                    "C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_tls12_client.c"
                    ,0x4c2,"non-handshake message during renegotiation");
    *(undefined4 *)((longlong)param_1 + 0x13c) = 1;
    return 0xffff9500;
  }
  if (*(char *)(*param_1 + 9) == '\x01') {
    if (*pcVar16 == '\x03') {
      FUN_1e5dd1599b0(param_1,2,
                      "C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_tls12_client.c"
                      ,0x4d4,"received hello verify request");
      FUN_1e5dd1599b0(param_1,2,
                      "C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_tls12_client.c"
                      ,0x4d5,"<= parse server hello");
      uVar8 = FUN_1e5dd146f20(param_1);
      return uVar8;
    }
    thunk_FUN_1e5dd0e06e0(*(undefined8 *)(param_1[0xe] + 0x750));
    *(undefined8 *)(param_1[0xe] + 0x750) = 0;
    *(undefined2 *)(param_1[0xe] + 0x758) = 0;
  }
  lVar20 = 0x32;
  uVar8 = 0x32;
  if (*(char *)(*param_1 + 9) != '\x01') {
    uVar8 = 0x2a;
  }
  if (((ulonglong)param_1[0x26] < uVar8) || (*pcVar16 != '\x02')) {
    FUN_1e5dd1599b0(param_1,1,
                    "C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_tls12_client.c"
                    ,0x4e2,"bad server hello message");
    FUN_1e5dd142640(param_1,2,0x32);
    return 0xffff8d00;
  }
  uVar23 = 0;
  lVar9 = 0xc;
  if (*(char *)(*param_1 + 9) != '\x01') {
    lVar9 = 4;
  }
  pcVar16 = pcVar16 + lVar9;
  pcVar22 = pcVar16;
  FUN_1e5dd159150(param_1,3,
                  "C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_tls12_client.c"
                  ,0x4f5,"server hello, version",pcVar16,2);
  uVar24 = (undefined4)((ulonglong)pcVar22 >> 0x20);
  uVar5 = FUN_1e5dd142360(pcVar16,*(undefined1 *)(*param_1 + 9));
  *(uint *)((longlong)param_1 + 0x14) = (uint)uVar5;
  *(uint *)(param_1[0xd] + 4) = (uint)uVar5;
  *(undefined1 *)(param_1[0xd] + 2) = *(undefined1 *)(*param_1 + 8);
  piVar13 = (int *)*param_1;
  iVar11 = *(int *)((longlong)param_1 + 0x14);
  if ((iVar11 < piVar13[1]) || (*piVar13 < iVar11)) {
    FUN_1e5dd1599b0(param_1,1,
                    "C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_tls12_client.c"
                    ,0x502,
                    "server version out of bounds -  min: [0x%x], server: [0x%x], max: [0x%x]",
                    CONCAT44(uVar24,piVar13[1]),CONCAT44(uVar23,iVar11),*piVar13);
    FUN_1e5dd142640(param_1,2,0x46);
    return 0xffff9180;
  }
  pcVar22 = pcVar16 + 2;
  FUN_1e5dd1599b0(param_1,3,
                  "C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_tls12_client.c"
                  ,0x50e,"server hello, current time: %lu",
                  CONCAT44(uVar24,CONCAT31(CONCAT21(CONCAT11(pcVar16[2],pcVar16[3]),pcVar16[4]),
                                           pcVar16[5])));
  lVar9 = param_1[0xe];
  uVar23 = *(undefined4 *)(pcVar16 + 6);
  uVar24 = *(undefined4 *)(pcVar16 + 10);
  uVar3 = *(undefined4 *)(pcVar16 + 0xe);
  *(undefined4 *)(lVar9 + 0x868) = *(undefined4 *)pcVar22;
  *(undefined4 *)(lVar9 + 0x86c) = uVar23;
  *(undefined4 *)(lVar9 + 0x870) = uVar24;
  *(undefined4 *)(lVar9 + 0x874) = uVar3;
  uVar23 = *(undefined4 *)(pcVar16 + 0x16);
  uVar24 = *(undefined4 *)(pcVar16 + 0x1a);
  uVar3 = *(undefined4 *)(pcVar16 + 0x1e);
  *(undefined4 *)(lVar9 + 0x878) = *(undefined4 *)(pcVar16 + 0x12);
  *(undefined4 *)(lVar9 + 0x87c) = uVar23;
  *(undefined4 *)(lVar9 + 0x880) = uVar24;
  *(undefined4 *)(lVar9 + 0x884) = uVar3;
  uVar8 = (ulonglong)(byte)pcVar16[0x22];
  FUN_1e5dd159150(param_1,3,
                  "C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_tls12_client.c"
                  ,0x514,"server hello, random bytes",pcVar22,0x20);
  if (uVar8 < 0x21) {
    pcVar17 = (char *)param_1[0x26];
    cVar1 = *(char *)(*param_1 + 9);
    lVar9 = 0x33;
    if (cVar1 != '\x01') {
      lVar9 = 0x2b;
    }
    if (pcVar17 <= (char *)(lVar9 + uVar8)) {
      if (cVar1 != '\x01') {
        lVar20 = 0x2a;
      }
      if (pcVar17 != (char *)(lVar20 + uVar8)) {
        uVar18 = 0x52c;
LAB_1e5dd14840a:
        FUN_1e5dd1599b0(param_1,1,
                        "C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_tls12_client.c"
                        ,uVar18,"bad server hello message",pcVar22);
        FUN_1e5dd142640(param_1,2,0x32);
        return 0xffff8d00;
      }
      local_res18 = (char *)0x0;
LAB_1e5dd14793e:
      uVar5 = *(ushort *)(pcVar16 + uVar8 + 0x23) >> 8 | *(ushort *)(pcVar16 + uVar8 + 0x23) << 8;
      if (pcVar16[uVar8 + 0x25] != '\0') {
        FUN_1e5dd1599b0(param_1,1,
                        "C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_tls12_client.c"
                        ,0x53c,"server hello, bad compression: %d",pcVar16[uVar8 + 0x25]);
        FUN_1e5dd142640(param_1,2,0x2f);
        return 0xffff8f80;
      }
      uVar18 = FUN_1e5dd145da0(uVar5);
      *(undefined8 *)(param_1[0xe] + 0x10) = uVar18;
      uVar7 = (uint)uVar5;
      if (*(longlong *)(param_1[0xe] + 0x10) == 0) {
        FUN_1e5dd1599b0(param_1,1,
                        "C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_tls12_client.c"
                        ,0x54a,"ciphersuite info for %04x not found",uVar7);
        FUN_1e5dd142640(param_1,2,0x50);
        return 0xffff8f00;
      }
      FUN_1e5dd1394b0(param_1);
      FUN_1e5dd1599b0(param_1,3,
                      "C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_tls12_client.c"
                      ,0x552,"server hello, session id len.: %zu",uVar8);
      pcVar22 = pcVar16 + 0x23;
      FUN_1e5dd159150(param_1,3,
                      "C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_tls12_client.c"
                      ,0x553,"server hello, session id",pcVar22,uVar8);
      pcVar17 = (char *)param_1[0xe];
      if (((((*pcVar17 == '\0') || (uVar8 == 0)) || (*(int *)((longlong)param_1 + 0xc) != 0)) ||
          ((lVar20 = param_1[0xd], *(uint *)(lVar20 + 0x10) != (uint)uVar5 ||
           (*(ulonglong *)(lVar20 + 0x18) != uVar8)))) ||
         (iVar11 = memcmp((void *)(lVar20 + 0x20),pcVar22,uVar8), iVar11 != 0)) {
        *(int *)(param_1 + 1) = (int)param_1[1] + 1;
        *pcVar17 = '\0';
        uVar18 = FUN_1e5dd0d5d34(0);
        *(undefined8 *)(param_1[0xd] + 8) = uVar18;
        *(uint *)(param_1[0xd] + 0x10) = uVar7;
        *(ulonglong *)(param_1[0xd] + 0x18) = uVar8;
        FUN_1e5dd16b4d0(param_1[0xd] + 0x20,pcVar22,uVar8);
      }
      else {
        *(undefined4 *)(param_1 + 1) = 0xc;
      }
      puVar12 = &DAT_1e5dd26ce10;
      if (*(char *)param_1[0xe] != '\0') {
        puVar12 = &DAT_1e5dd25fc4c;
      }
      FUN_1e5dd1599b0(param_1,3,
                      "C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_tls12_client.c"
                      ,0x56c,"%s session has been resumed",puVar12);
      FUN_1e5dd1599b0(param_1,3,
                      "C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_tls12_client.c"
                      ,0x56e,"server hello, chosen ciphersuite: %04x",uVar7);
      pcVar22 = (char *)(ulonglong)(byte)pcVar16[uVar8 + 0x25];
      FUN_1e5dd1599b0(param_1,3,
                      "C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_tls12_client.c"
                      ,0x570,"server hello, compress alg.: %d",pcVar22);
      piVar13 = *(int **)(*param_1 + 0x18);
      iVar11 = *piVar13;
      if (iVar11 != 0) {
        do {
          piVar13 = piVar13 + 1;
          if (iVar11 == *(int *)(param_1[0xd] + 0x10)) {
            lVar20 = FUN_1e5dd145da0(*(int *)(param_1[0xd] + 0x10));
            iVar11 = FUN_1e5dd13b860(param_1,lVar20,*(undefined4 *)((longlong)param_1 + 0x14),
                                     *(undefined4 *)((longlong)param_1 + 0x14));
            if (iVar11 != 0) {
              pcVar16 = "bad server hello message";
              uVar18 = 0x58a;
              goto LAB_1e5dd1483b7;
            }
            FUN_1e5dd1599b0(param_1,3,
                            "C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_tls12_client.c"
                            ,0x593,"server hello, chosen ciphersuite: %s",
                            *(undefined8 *)(lVar20 + 8));
            puVar21 = (ushort *)(pcVar16 + uVar8 + 0x28);
            pcVar22 = local_res18;
            FUN_1e5dd1599b0(param_1,2,
                            "C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_tls12_client.c"
                            ,0x5a9,"server hello, total extension length: %zu",local_res18);
            goto joined_r0x01e5dd147c41;
          }
          iVar11 = *piVar13;
        } while (iVar11 != 0);
      }
      pcVar16 = "bad server hello message";
      uVar18 = 0x578;
LAB_1e5dd147b80:
      FUN_1e5dd1599b0(param_1,1,
                      "C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_tls12_client.c"
                      ,uVar18,pcVar16,pcVar22);
      FUN_1e5dd142640(param_1,2,0x2f);
      return 0xffff9a00;
    }
    local_res18 = (char *)(ulonglong)
                          (ushort)(*(ushort *)(pcVar16 + uVar8 + 0x26) >> 8 |
                                  *(ushort *)(pcVar16 + uVar8 + 0x26) << 8);
    if ((char *)0x2 < local_res18 + -1) {
      lVar20 = 0x34;
      if (cVar1 != '\x01') {
        lVar20 = 0x2c;
      }
      if (pcVar17 == local_res18 + uVar8 + lVar20) goto LAB_1e5dd14793e;
    }
    uVar18 = 0x522;
  }
  else {
    uVar18 = 0x517;
  }
  FUN_1e5dd1599b0(param_1,1,
                  "C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_tls12_client.c"
                  ,uVar18,"bad server hello message");
  FUN_1e5dd142640(param_1,2,0x32);
  return 0xffff8d00;
joined_r0x01e5dd147c41:
  if (local_res18 == (char *)0x0) {
    if (*(char *)param_1[0xe] != '\0') {
      uVar7 = FUN_1e5dd137c10(param_1);
      uVar8 = (ulonglong)uVar7;
      if (uVar7 != 0) {
        FUN_1e5dd159ac0(param_1,1,
                        "C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_tls12_client.c"
                        ,0x64c,"mbedtls_ssl_derive_keys",uVar7);
        uVar15 = 0x50;
        goto LAB_1e5dd147ddd;
      }
    }
    iVar11 = (int)param_1[0x3a];
    if ((iVar11 == 0) && (*(char *)(*param_1 + 0xb) == '\x02')) {
      uVar18 = 0x65c;
      pcVar16 = "legacy renegotiation, breaking off handshake";
      goto LAB_1e5dd1483b7;
    }
    if (*(int *)((longlong)param_1 + 0xc) == 1) {
      if (iVar11 == 1) {
        if (!bVar4) {
          uVar18 = 0x664;
          pcVar16 = "renegotiation_info extension missing (secure)";
          goto LAB_1e5dd1483b7;
        }
      }
      else if (iVar11 == 0) {
        if (*(char *)(*param_1 + 0xb) == '\0') {
          uVar18 = 0x66a;
          pcVar16 = "legacy renegotiation not allowed";
          goto LAB_1e5dd1483b7;
        }
        if (bVar4) {
          uVar18 = 0x670;
          pcVar16 = "renegotiation_info extension present (legacy)";
LAB_1e5dd1483b7:
          FUN_1e5dd1599b0(param_1,1,
                          "C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_tls12_client.c"
                          ,uVar18,pcVar16);
          FUN_1e5dd142640(param_1,2,0x28);
          return 0xffff9200;
        }
      }
    }
    FUN_1e5dd1599b0(param_1,2,
                    "C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_tls12_client.c"
                    ,0x67d,"<= parse server hello",pcVar22);
    return 0;
  }
  uVar5 = *puVar21 >> 8 | *puVar21 << 8;
  uVar6 = puVar21[1] >> 8 | puVar21[1] << 8;
  uVar8 = (ulonglong)uVar6;
  pcVar16 = (char *)(ulonglong)(uVar6 + 4);
  if (local_res18 < pcVar16) {
    uVar18 = 0x5b0;
    goto LAB_1e5dd14840a;
  }
  uVar7 = (uint)uVar5;
  if (uVar5 < 0x18) {
    if (uVar5 == 0x17) {
      FUN_1e5dd1599b0(param_1,3,
                      "C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_tls12_client.c"
                      ,0x5ee,"found extended_master_secret extension",pcVar22);
      if ((*(char *)(*param_1 + 0xe) == '\0') || (uVar6 != 0)) {
        uVar18 = 0x301;
        pcVar16 = "non-matching extended master secret extension";
LAB_1e5dd148301:
        FUN_1e5dd1599b0(param_1,1,
                        "C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_tls12_client.c"
                        ,uVar18,pcVar16,pcVar22);
        FUN_1e5dd142640(param_1,2,0x6e);
        return 0xffff8b00;
      }
      *(undefined1 *)(param_1[0xe] + 0xc) = 1;
    }
    else if (uVar7 == 1) {
      FUN_1e5dd1599b0(param_1,3,
                      "C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_tls12_client.c"
                      ,0x5c8,"found max_fragment_length extension",pcVar22);
      if (((*(char *)(*param_1 + 0xc) == '\0') || (uVar6 != 1)) ||
         ((char)puVar21[2] != *(char *)(*param_1 + 0xc))) {
        pcVar16 = "non-matching max fragment length extension";
        uVar18 = 0x29e;
        goto LAB_1e5dd147b80;
      }
    }
    else {
      if (uVar7 == 0xb) {
        FUN_1e5dd1599b0(param_1,3,
                        "C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_tls12_client.c"
                        ,0x609,"found supported_point_formats extension",pcVar22);
        if ((uVar6 == 0) || (uVar10 = (ulonglong)(byte)puVar21[2], uVar10 + 1 != uVar8)) {
          uVar8 = 0xffff8d00;
          pcVar16 = "bad server hello message";
          uVar15 = 0x32;
          uVar18 = 0x337;
        }
        else {
          pbVar14 = (byte *)((longlong)puVar21 + 5);
          if (uVar10 != 0) {
            while (1 < *pbVar14) {
              pbVar14 = pbVar14 + 1;
              uVar10 = uVar10 - 1;
              if (uVar10 == 0) goto LAB_1e5dd147e72;
            }
            *(byte *)(param_1[0xe] + 0x118) = *pbVar14;
            pcVar22 = (char *)(ulonglong)*pbVar14;
            FUN_1e5dd1599b0(param_1,4,
                            "C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_tls12_client.c"
                            ,0x34b,"point format selected: %d",pcVar22);
            goto LAB_1e5dd148164;
          }
LAB_1e5dd147e72:
          uVar8 = 0xffff9200;
          pcVar16 = "no point format in common";
          uVar15 = 0x28;
          uVar18 = 0x353;
        }
LAB_1e5dd1482ae:
        FUN_1e5dd1599b0(param_1,1,
                        "C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_tls12_client.c"
                        ,uVar18,pcVar16,pcVar22);
LAB_1e5dd147ddd:
        FUN_1e5dd142640(param_1,2,uVar15);
        return uVar8;
      }
      if (uVar7 == 0x10) {
        FUN_1e5dd1599b0(param_1,3,
                        "C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_tls12_client.c"
                        ,0x623,"found alpn extension",pcVar22);
        puVar19 = *(undefined8 **)(*param_1 + 0x148);
        if (puVar19 == (undefined8 *)0x0) {
          FUN_1e5dd1599b0(param_1,1,
                          "C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_tls12_client.c"
                          ,0x399,"non-matching ALPN extension",pcVar22);
          uVar15 = 0x6e;
          uVar8 = 0xffff8b00;
          goto LAB_1e5dd147ddd;
        }
        if (((uVar8 < 4) ||
            (uVar10 = (ulonglong)(ushort)(puVar21[2] >> 8 | puVar21[2] << 8), uVar10 != uVar8 - 2))
           || (uVar8 = (ulonglong)(byte)puVar21[3], uVar8 != uVar10 - 1)) {
          uVar8 = 0xffff8d00;
          uVar15 = 0x32;
          goto LAB_1e5dd147ddd;
        }
        _Buf2 = (void *)*puVar19;
        while( true ) {
          if (_Buf2 == (void *)0x0) {
            FUN_1e5dd1599b0(param_1,1,
                            "C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_tls12_client.c"
                            ,0x3c9,"ALPN extension: no matching protocol",pcVar22);
            uVar15 = 0x28;
            uVar8 = 0xffff9200;
            goto LAB_1e5dd147ddd;
          }
          uVar10 = 0xffffffffffffffff;
          do {
            uVar10 = uVar10 + 1;
          } while (*(char *)((longlong)_Buf2 + uVar10) != '\0');
          if ((uVar8 == uVar10) &&
             (iVar11 = memcmp((char *)((longlong)puVar21 + 7),_Buf2,uVar8), iVar11 == 0)) break;
          _Buf2 = (void *)puVar19[1];
          puVar19 = puVar19 + 1;
        }
        param_1[0x37] = (longlong)_Buf2;
      }
      else {
        if (uVar7 != 0x16) goto LAB_1e5dd147f63;
        FUN_1e5dd1599b0(param_1,3,
                        "C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_tls12_client.c"
                        ,0x5e1,"found encrypt_then_mac extension",pcVar22);
        if ((*(char *)(*param_1 + 0xd) == '\0') || (uVar6 != 0)) {
          uVar18 = 0x2e8;
          pcVar16 = "non-matching encrypt-then-MAC extension";
          goto LAB_1e5dd148301;
        }
        *(undefined4 *)(param_1[0xd] + 0xe8) = 1;
      }
    }
  }
  else if (uVar5 == 0x23) {
    FUN_1e5dd1599b0(param_1,3,
                    "C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_tls12_client.c"
                    ,0x5fa,"found session_ticket extension",pcVar22);
    if (((*(byte *)(*param_1 + 0x11) & 1) == 0) || (uVar6 != 0)) {
      uVar18 = 0x31b;
      pcVar16 = "non-matching session ticket extension";
      goto LAB_1e5dd148301;
    }
    *(undefined1 *)(param_1[0xe] + 4) = 1;
  }
  else {
    if (uVar7 == 0x36) {
      FUN_1e5dd1599b0(param_1,3,
                      "C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_tls12_client.c"
                      ,0x5d4,"found CID extension",pcVar22);
      if ((*(char *)(*param_1 + 9) == '\x01') && (*(char *)((longlong)param_1 + 0x219) != '\0')) {
        if (uVar6 == 0) {
          uVar8 = 0xffff8d00;
          pcVar16 = "CID extension invalid";
          uVar15 = 0x32;
          uVar18 = 0x2bd;
        }
        else {
          bVar2 = (byte)puVar21[2];
          uVar10 = (ulonglong)bVar2;
          pcVar17 = (char *)((longlong)puVar21 + 5);
          if (uVar10 < 0x21) {
            if (uVar8 - 1 == uVar10) {
              *(undefined1 *)(param_1[0xe] + 0x798) = 1;
              *(byte *)(param_1[0xe] + 0x7b9) = bVar2;
              FUN_1e5dd16b4d0(param_1[0xe] + 0x799,pcVar17,bVar2);
              FUN_1e5dd1599b0(param_1,3,
                              "C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_tls12_client.c"
                              ,0x2d8,"Use of CID extension negotiated",pcVar22);
              FUN_1e5dd159150(param_1,3,
                              "C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_tls12_client.c"
                              ,0x2d9,"Server CID",pcVar17,uVar10);
              pcVar22 = pcVar17;
              goto LAB_1e5dd148164;
            }
            uVar8 = 0xffff8d00;
            pcVar16 = "CID extension invalid";
            uVar15 = 0x32;
            uVar18 = 0x2ce;
          }
          else {
            uVar8 = 0xffff9a00;
            pcVar16 = "CID extension invalid";
            uVar15 = 0x2f;
            uVar18 = 0x2c7;
          }
        }
      }
      else {
        uVar8 = 0xffff8b00;
        pcVar16 = "CID extension unexpected";
        uVar15 = 0x6e;
        uVar18 = 0x2b6;
      }
      goto LAB_1e5dd1482ae;
    }
    if (uVar7 == 0xff01) {
      FUN_1e5dd1599b0(param_1,3,
                      "C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_tls12_client.c"
                      ,0x5b9,"found renegotiation extension",pcVar22);
      bVar4 = true;
      if (*(int *)((longlong)param_1 + 0xc) == 0) {
        if ((uVar8 != 1) || ((char)puVar21[2] != '\0')) {
          uVar18 = 0x282;
          pcVar16 = "non-zero length renegotiation info";
          goto LAB_1e5dd1483b7;
        }
        *(undefined4 *)(param_1 + 0x3a) = 1;
      }
      else if ((((uVar8 != param_1[0x3b] * 2 + 1U) ||
                ((ulonglong)(byte)puVar21[2] != param_1[0x3b] * 2)) ||
               (iVar11 = FUN_1e5dd115540((char *)((longlong)puVar21 + 5),param_1 + 0x3c),
               iVar11 != 0)) ||
              (iVar11 = FUN_1e5dd115540((char *)(param_1[0x3b] + 5 + (longlong)puVar21),
                                        (longlong)param_1 + 0x1ec), iVar11 != 0)) {
        uVar18 = 0x276;
        pcVar16 = "non-matching renegotiation info";
        goto LAB_1e5dd1483b7;
      }
    }
    else {
LAB_1e5dd147f63:
      pcVar22 = (char *)(ulonglong)uVar7;
      FUN_1e5dd1599b0(param_1,3,
                      "C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_tls12_client.c"
                      ,0x639,"unknown extension found: %u (ignoring)",pcVar22);
    }
  }
LAB_1e5dd148164:
  local_res18 = local_res18 + -(longlong)pcVar16;
  puVar21 = (ushort *)((longlong)puVar21 + (longlong)pcVar16);
  if (local_res18 + -1 < (char *)0x3) {
    FUN_1e5dd1599b0(param_1,1,
                    "C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_tls12_client.c"
                    ,0x640,"bad server hello message",pcVar22);
    return 0xffff8d00;
  }
  goto joined_r0x01e5dd147c41;
}

