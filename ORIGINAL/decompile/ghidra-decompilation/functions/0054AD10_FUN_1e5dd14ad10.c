/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd14ad10
 * RVA: 0x54AD10
 * Ghidra symbol: FUN_1e5dd14ad10
 * Signature: undefined FUN_1e5dd14ad10(void)
 */

ulonglong FUN_1e5dd14ad10(longlong *param_1)

{
  char cVar1;
  code *pcVar2;
  uint3 uVar3;
  uint3 uVar4;
  uint3 uVar5;
  undefined1 uVar6;
  ushort uVar7;
  uint uVar8;
  int iVar9;
  int iVar10;
  undefined4 uVar11;
  longlong lVar12;
  ushort *puVar13;
  uint *puVar14;
  char *pcVar15;
  ulonglong uVar16;
  ushort uVar17;
  ulonglong uVar18;
  uint *puVar19;
  byte *pbVar20;
  ulonglong uVar21;
  int iVar22;
  byte *pbVar23;
  ushort *puVar24;
  undefined4 uVar25;
  uint *puVar26;
  byte *pbVar27;
  ushort *puVar28;
  ushort *puVar29;
  uint *puVar30;
  undefined8 uVar31;
  undefined8 uVar32;
  ushort *puVar33;
  byte *pbVar34;
  uint uVar35;
  longlong lVar36;
  longlong lVar37;
  ulonglong local_res8;
  uint *local_res10;
  ushort *local_res18;
  byte *local_res20;
  undefined8 in_stack_ffffffffffffff80;
  undefined4 uVar38;
  ulonglong local_58;
  
  local_res10 = (uint *)((ulonglong)local_res10 & 0xffffffff00000000);
  local_res8 = local_res8 & 0xffffffff00000000;
  FUN_1e5dd1599b0(param_1,2,
                  "C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_tls12_server.c"
                  ,0x391,"=> parse client hello");
  iVar22 = 1;
  while( true ) {
    uVar38 = (undefined4)((ulonglong)in_stack_ffffffffffffff80 >> 0x20);
    if (((*(int *)((longlong)param_1 + 0xc) == 0) && (*(int *)((longlong)param_1 + 0x13c) == 0)) &&
       (uVar8 = FUN_1e5dd1403f0(param_1,5), uVar8 != 0)) {
      FUN_1e5dd159ac0(param_1,1,
                      "C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_tls12_server.c"
                      ,0x3a7,"mbedtls_ssl_fetch_input",CONCAT44(uVar38,uVar8));
      return (ulonglong)uVar8;
    }
    pbVar34 = (byte *)param_1[0x19];
    lVar36 = 0xd;
    if (*(char *)(*param_1 + 9) != '\x01') {
      lVar36 = 5;
    }
    pbVar23 = pbVar34;
    FUN_1e5dd159150(param_1,4,
                    "C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_tls12_server.c"
                    ,0x3ae,"record header",pbVar34,lVar36);
    uVar38 = (undefined4)((ulonglong)lVar36 >> 0x20);
    uVar32 = CONCAT44((int)((ulonglong)pbVar23 >> 0x20),(uint)*pbVar34);
    FUN_1e5dd1599b0(param_1,3,
                    "C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_tls12_server.c"
                    ,0x3ba,"client hello, message type: %d",uVar32);
    if (*pbVar34 != 0x16) break;
    uVar32 = CONCAT44((int)((ulonglong)uVar32 >> 0x20),
                      (uint)(ushort)(*(ushort *)param_1[0x1b] >> 8 | *(ushort *)param_1[0x1b] << 8))
    ;
    FUN_1e5dd1599b0(param_1,3,
                    "C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_tls12_server.c"
                    ,0x3c2,"client hello, message len.: %d",uVar32);
    uVar31 = CONCAT44(uVar38,(uint)pbVar34[2]);
    in_stack_ffffffffffffff80 = CONCAT44((int)((ulonglong)uVar32 >> 0x20),(uint)pbVar34[1]);
    FUN_1e5dd1599b0(param_1,3,
                    "C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_tls12_server.c"
                    ,0x3c5,"client hello, protocol version: [%d:%d]",in_stack_ffffffffffffff80,
                    uVar31);
    if ((*(char *)(*param_1 + 9) != '\x01') || (*(int *)((longlong)param_1 + 0xc) != 0))
    goto LAB_1e5dd14af22;
    pcVar15 = (char *)param_1[0x18];
    if ((*pcVar15 != '\0') || (pcVar15[1] != '\0')) {
      FUN_1e5dd1599b0(param_1,1,
                      "C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_tls12_server.c"
                      ,0x3d1,"bad client hello message",in_stack_ffffffffffffff80,uVar31);
      return 0xffff9a00;
    }
    *(undefined4 *)((longlong)param_1 + 0x1a2) = *(undefined4 *)(pcVar15 + 2);
    *(undefined2 *)((longlong)param_1 + 0x1a6) = *(undefined2 *)(pcVar15 + 6);
    iVar9 = FUN_1e5dd13f770(param_1);
    if (iVar9 == 0) goto LAB_1e5dd14af1d;
    FUN_1e5dd1599b0(param_1,1,
                    "C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_tls12_server.c"
                    ,0x3da,"replayed record, discarding",in_stack_ffffffffffffff80,uVar31);
    param_1[0x23] = 0;
    param_1[0x21] = 0;
  }
  uVar31 = 0x3bd;
LAB_1e5dd14c3c4:
  FUN_1e5dd1599b0(param_1,1,
                  "C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_tls12_server.c"
                  ,uVar31,"bad client hello message",uVar32);
  return 0xffff8900;
LAB_1e5dd14af1d:
  FUN_1e5dd13f820(param_1);
LAB_1e5dd14af22:
  uVar16 = (ulonglong)(ushort)(*(ushort *)param_1[0x1b] >> 8 | *(ushort *)param_1[0x1b] << 8);
  if (*(int *)((longlong)param_1 + 0xc) == 0) {
    if (*(int *)((longlong)param_1 + 0x13c) == 0) {
      if (0x4000 < uVar16) {
        FUN_1e5dd1599b0(param_1,1,
                        "C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_tls12_server.c"
                        ,0x3f3,"bad client hello message",in_stack_ffffffffffffff80,uVar31);
        return 0xffff9a00;
      }
      lVar36 = 0xd;
      if (*(char *)(*param_1 + 9) != '\x01') {
        lVar36 = 5;
      }
      uVar8 = FUN_1e5dd1403f0(param_1,uVar16 + lVar36);
      if (uVar8 != 0) {
        FUN_1e5dd159ac0(param_1,1,
                        "C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_tls12_server.c"
                        ,0x3f9,"mbedtls_ssl_fetch_input",uVar8);
        return (ulonglong)uVar8;
      }
      if (*(char *)(*param_1 + 9) == '\x01') {
        param_1[0x23] = uVar16 + 0xd;
      }
      else {
        param_1[0x21] = 0;
      }
    }
    else {
      *(undefined4 *)((longlong)param_1 + 0x13c) = 0;
    }
  }
  else {
    uVar16 = param_1[0x26];
  }
  pbVar34 = (byte *)param_1[0x1d];
  local_res20 = pbVar34;
  pbVar23 = pbVar34;
  uVar21 = uVar16;
  FUN_1e5dd159150(param_1,4,
                  "C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_tls12_server.c"
                  ,0x409,"record contents",pbVar34,uVar16);
  uVar38 = (undefined4)((ulonglong)pbVar23 >> 0x20);
  uVar8 = (**(code **)(param_1[0xe] + 0x18))(param_1,pbVar34,uVar16);
  if (uVar8 != 0) {
    FUN_1e5dd159ac0(param_1,1,
                    "C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_tls12_server.c"
                    ,0x40d,"update_checksum",CONCAT44(uVar38,uVar8));
    return (ulonglong)uVar8;
  }
  lVar36 = 0xc;
  uVar11 = 0xc;
  uVar18 = 0xc;
  if (*(char *)(*param_1 + 9) != '\x01') {
    uVar18 = 4;
  }
  if (uVar16 < uVar18) {
    FUN_1e5dd1599b0(param_1,1,
                    "C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_tls12_server.c"
                    ,0x41a,"bad client hello message");
    return 0xffff8d00;
  }
  uVar32 = CONCAT44(uVar38,(uint)*pbVar34);
  FUN_1e5dd1599b0(param_1,3,
                  "C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_tls12_server.c"
                  ,0x41e,"client hello v3, handshake type: %d",uVar32);
  if (*pbVar34 != 1) {
    uVar31 = 0x421;
    goto LAB_1e5dd14c3c4;
  }
  uVar3 = CONCAT21(CONCAT11(pbVar34[1],pbVar34[2]),pbVar34[3]);
  uVar18 = (ulonglong)(uint)uVar3;
  FUN_1e5dd1599b0(param_1,3,
                  "C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_tls12_server.c"
                  ,0x427,"client hello v3, handshake len.: %u",uVar18);
  if (pbVar34[1] != 0) {
    FUN_1e5dd1599b0(param_1,1,
                    "C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_tls12_server.c"
                    ,0x42d,"bad client hello message: %u != 0",pbVar34[1]);
    return 0xffff8d00;
  }
  cVar1 = *(char *)(*param_1 + 9);
  lVar12 = 0xc;
  if (cVar1 != '\x01') {
    lVar12 = 4;
  }
  if (uVar16 != lVar12 + (ulonglong)uVar3) {
    if (cVar1 != '\x01') {
      uVar11 = 4;
    }
    FUN_1e5dd1599b0(param_1,1,
                    "C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_tls12_server.c"
                    ,0x436,"bad client hello message: %u != %u + %u",uVar16 & 0xffffffff,uVar11,
                    (uint)uVar3);
    return 0xffff8d00;
  }
  if (cVar1 == '\x01') {
    lVar12 = param_1[0xe];
    uVar17 = *(ushort *)(param_1[0x1d] + 4) >> 8 | *(ushort *)(param_1[0x1d] + 4) << 8;
    if (*(int *)((longlong)param_1 + 0xc) == 1) {
      uVar8 = *(uint *)(lVar12 + 0x760);
      if (uVar17 != uVar8) {
        FUN_1e5dd1599b0(param_1,1,
                        "C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_tls12_server.c"
                        ,0x448,"bad client hello message_seq: %u (expected %u)",(uint)uVar17,uVar8);
        return 0xffff8d00;
      }
      *(uint *)(lVar12 + 0x760) = uVar8 + 1;
    }
    else {
      *(uint *)(lVar12 + 0x75c) = (uint)uVar17;
      *(uint *)(param_1[0xe] + 0x760) = uVar17 + 1;
    }
    lVar12 = param_1[0x1d];
    uVar3 = CONCAT21(CONCAT11(*(undefined1 *)(lVar12 + 6),*(undefined1 *)(lVar12 + 7)),
                     *(undefined1 *)(lVar12 + 8));
    uVar4 = CONCAT21(CONCAT11(*(undefined1 *)(lVar12 + 9),*(undefined1 *)(lVar12 + 10)),
                     *(undefined1 *)(lVar12 + 0xb));
    uVar5 = CONCAT21(CONCAT11(*(undefined1 *)(lVar12 + 1),*(undefined1 *)(lVar12 + 2)),
                     *(undefined1 *)(lVar12 + 3));
    uVar8 = (uint)uVar5;
    uVar21 = (ulonglong)uVar4;
    uVar18 = (ulonglong)uVar3;
    FUN_1e5dd1599b0(param_1,4,
                    "C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_tls12_server.c"
                    ,0x460,"fragment_offset=%u fragment_length=%u length=%u",uVar18,uVar21,uVar8);
    if ((uVar3 != 0) || (pbVar34 = local_res20, uVar5 != uVar4)) {
      FUN_1e5dd1599b0(param_1,1,
                      "C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_tls12_server.c"
                      ,0x462,"ClientHello fragmentation not supported",uVar18,uVar21,uVar8);
      return 0xffff8f80;
    }
  }
  if (*(char *)(*param_1 + 9) != '\x01') {
    lVar36 = 4;
  }
  pbVar34 = pbVar34 + lVar36;
  pbVar23 = (byte *)(uVar16 - lVar36);
  local_res20 = pbVar34;
  if (pbVar23 < (byte *)0x26) {
    FUN_1e5dd1599b0(param_1,1,
                    "C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_tls12_server.c"
                    ,0x482,"bad client hello message",uVar18,uVar21);
    return 0xffff8d00;
  }
  FUN_1e5dd159150(param_1,3,
                  "C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_tls12_server.c"
                  ,0x489,"client hello, version",pbVar34,2);
  uVar17 = FUN_1e5dd142360(pbVar34,*(undefined1 *)(*param_1 + 9));
  *(uint *)((longlong)param_1 + 0x14) = (uint)uVar17;
  *(uint *)(param_1[0xd] + 4) = (uint)uVar17;
  *(undefined1 *)(param_1[0xd] + 2) = *(undefined1 *)(*param_1 + 8);
  if (*(int *)((longlong)param_1 + 0x14) != 0x303) {
    FUN_1e5dd1599b0(param_1,1,
                    "C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_tls12_server.c"
                    ,0x491,"server only supports TLS 1.2");
    FUN_1e5dd142640(param_1,2,0x46);
    return 0xffff9180;
  }
  FUN_1e5dd159150(param_1,3,
                  "C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_tls12_server.c"
                  ,0x49a,"client hello, random bytes",pbVar34 + 2,0x20);
  lVar36 = param_1[0xe];
  uVar38 = *(undefined4 *)(pbVar34 + 6);
  uVar11 = *(undefined4 *)(pbVar34 + 10);
  uVar25 = *(undefined4 *)(pbVar34 + 0xe);
  *(undefined4 *)(lVar36 + 0x848) = *(undefined4 *)(pbVar34 + 2);
  *(undefined4 *)(lVar36 + 0x84c) = uVar38;
  *(undefined4 *)(lVar36 + 0x850) = uVar11;
  *(undefined4 *)(lVar36 + 0x854) = uVar25;
  uVar38 = *(undefined4 *)(pbVar34 + 0x16);
  uVar11 = *(undefined4 *)(pbVar34 + 0x1a);
  uVar25 = *(undefined4 *)(pbVar34 + 0x1e);
  *(undefined4 *)(lVar36 + 0x858) = *(undefined4 *)(pbVar34 + 0x12);
  *(undefined4 *)(lVar36 + 0x85c) = uVar38;
  *(undefined4 *)(lVar36 + 0x860) = uVar11;
  *(undefined4 *)(lVar36 + 0x864) = uVar25;
  uVar16 = (ulonglong)pbVar34[0x22];
  if ((0x20 < uVar16) || (pbVar23 < (byte *)(uVar16 + 0x24))) {
    uVar32 = 0x4a5;
LAB_1e5dd14b4ef:
    FUN_1e5dd1599b0(param_1,1,
                    "C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_tls12_server.c"
                    ,uVar32,"bad client hello message");
    FUN_1e5dd142640(param_1,2,0x32);
    return 0xffff8d00;
  }
  FUN_1e5dd159150(param_1,3,
                  "C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_tls12_server.c"
                  ,0x4ab,"client hello, session id",pbVar34 + 0x23,uVar16);
  *(ulonglong *)(param_1[0xd] + 0x18) = uVar16;
  lVar36 = param_1[0xd];
  *(undefined8 *)(lVar36 + 0x20) = 0;
  *(undefined8 *)(lVar36 + 0x28) = 0;
  *(undefined8 *)(lVar36 + 0x30) = 0;
  *(undefined8 *)(lVar36 + 0x38) = 0;
  FUN_1e5dd16b4d0(param_1[0xd] + 0x20,pbVar34 + 0x23,*(undefined8 *)(param_1[0xd] + 0x18));
  lVar36 = uVar16 + 0x23;
  if (*(char *)(*param_1 + 9) == '\x01') {
    uVar21 = (ulonglong)pbVar34[lVar36];
    if (pbVar23 < (byte *)(lVar36 + uVar21 + 3)) {
      uVar32 = 0x4bc;
      goto LAB_1e5dd14b4ef;
    }
    FUN_1e5dd159150(param_1,3,
                    "C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_tls12_server.c"
                    ,0x4c3,"client hello, cookie",pbVar34 + uVar16 + 0x24,uVar21);
    pcVar2 = *(code **)(*param_1 + 0x98);
    if ((pcVar2 == (code *)0x0) || (*(int *)((longlong)param_1 + 0xc) != 0)) {
      if (uVar21 != 0) {
        FUN_1e5dd1599b0(param_1,1,
                        "C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_tls12_server.c"
                        ,0x4da,"bad client hello message");
        return 0xffff8d00;
      }
      FUN_1e5dd1599b0(param_1,2,
                      "C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_tls12_server.c"
                      ,0x4de,"cookie verification skipped");
    }
    else {
      iVar9 = (*pcVar2)(*(undefined8 *)(*param_1 + 0xa0),pbVar34 + uVar16 + 0x24,uVar21,
                        param_1[0x38],param_1[0x39]);
      if (iVar9 == 0) {
        FUN_1e5dd1599b0(param_1,2,
                        "C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_tls12_server.c"
                        ,0x4d1,"cookie verification passed");
        *(undefined1 *)(param_1[0xe] + 0x75a) = 0;
      }
      else {
        FUN_1e5dd1599b0(param_1,2,
                        "C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_tls12_server.c"
                        ,0x4ce,"cookie verification failed");
        *(undefined1 *)(param_1[0xe] + 0x75a) = 1;
      }
    }
    lVar36 = lVar36 + uVar21 + 1;
  }
  uVar17 = *(ushort *)(pbVar34 + lVar36) >> 8;
  puVar26 = (uint *)(ulonglong)(ushort)(uVar17 | *(ushort *)(pbVar34 + lVar36) << 8);
  if (((puVar26 < (uint *)0x2) || (pbVar23 < (byte *)(lVar36 + 3 + (longlong)puVar26))) ||
     ((uVar17 & 1) != 0)) {
    uVar32 = 0x4ee;
    goto LAB_1e5dd14b4ef;
  }
  FUN_1e5dd159150(param_1,3,
                  "C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_tls12_server.c"
                  ,0x4f5,"client hello, ciphersuitelist",pbVar34 + lVar36 + 2,puVar26);
  pbVar20 = (byte *)(lVar36 + 2 + (longlong)puVar26);
  uVar16 = (ulonglong)pbVar34[(longlong)pbVar20];
  if ((0xf < uVar16 - 1) || (pbVar27 = pbVar20 + uVar16 + 1, pbVar23 < pbVar27)) {
    uVar32 = 0x504;
    goto LAB_1e5dd14b4ef;
  }
  FUN_1e5dd159150(param_1,3,
                  "C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_tls12_server.c"
                  ,0x50b,"client hello, compression",pbVar34 + (longlong)(pbVar20 + 1),uVar16);
  if (pbVar27 < pbVar23) {
    if (pbVar23 < pbVar27 + 2) {
      uVar32 = 0x513;
      goto LAB_1e5dd14b4ef;
    }
    local_58 = (ulonglong)
               (ushort)(*(ushort *)(pbVar34 + (longlong)pbVar27) >> 8 |
                       *(ushort *)(pbVar34 + (longlong)pbVar27) << 8);
    if (pbVar23 != pbVar27 + local_58 + 2) {
      uVar32 = 0x51c;
      goto LAB_1e5dd14b4ef;
    }
  }
  else {
    local_58 = 0;
  }
  puVar28 = (ushort *)(pbVar34 + (longlong)(pbVar27 + 2));
  puVar29 = puVar28;
  FUN_1e5dd159150(param_1,3,
                  "C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_tls12_server.c"
                  ,0x526,"client hello extensions",puVar28,local_58);
  uVar38 = (undefined4)((ulonglong)puVar29 >> 0x20);
  if (local_58 == 0) {
LAB_1e5dd14bf96:
    lVar12 = param_1[0xe];
    *(undefined4 *)(lVar12 + 0x40) = 0x2010203;
    *(undefined2 *)(lVar12 + 0x44) = 0;
    iVar9 = (int)local_res10;
  }
  else {
    do {
      if (local_58 < 4) {
        uVar32 = 0x52c;
        goto LAB_1e5dd14b4ef;
      }
      uVar17 = *puVar28 >> 8 | *puVar28 << 8;
      uVar7 = puVar28[1] >> 8 | puVar28[1] << 8;
      uVar16 = (ulonglong)uVar7;
      uVar35 = (uint)uVar7;
      uVar8 = (uint)uVar7;
      local_res18 = (ushort *)CONCAT44(local_res18._4_4_,(uint)uVar7);
      if (local_58 < uVar7 + 4) {
        uVar32 = 0x535;
        goto LAB_1e5dd14b4ef;
      }
      if (0xff01 < uVar17) {
switchD_1e5dd14b81c_caseD_2:
        puVar24 = (ushort *)CONCAT44((int)((ulonglong)puVar29 >> 0x20),(uint)uVar17);
        FUN_1e5dd1599b0(param_1,3,
                        "C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_tls12_server.c"
                        ,0x5d3,"unknown extension found: %u (ignoring)",puVar24);
        goto LAB_1e5dd14b99b;
      }
      if (uVar17 == 0xff01) {
        FUN_1e5dd1599b0(param_1,3,
                        "C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_tls12_server.c"
                        ,0x547,"found renegotiation extension");
        local_res10 = (uint *)CONCAT44(local_res10._4_4_,1);
        iVar9 = iVar22;
        if (*(int *)((longlong)param_1 + 0xc) != 0) {
          if (((uVar16 == param_1[0x3b] + 1U) && ((ulonglong)(byte)puVar28[2] == param_1[0x3b])) &&
             (iVar10 = FUN_1e5dd115540((byte *)((longlong)puVar28 + 5),(longlong)param_1 + 0x1ec),
             iVar10 == 0)) {
            iVar10 = (int)local_res8;
            goto LAB_1e5dd14b9aa;
          }
          uVar32 = 0x76;
          pcVar15 = "non-matching renegotiation info";
          goto LAB_1e5dd14bf2f;
        }
        if ((uVar16 != 1) || ((byte)puVar28[2] != 0)) {
          uVar32 = 0x7f;
          pcVar15 = "non-zero length renegotiation info";
          goto LAB_1e5dd14bf2f;
        }
        *(undefined4 *)(param_1 + 0x3a) = 1;
        iVar10 = (int)local_res8;
      }
      else {
        switch(uVar17) {
        case 0:
          FUN_1e5dd1599b0(param_1,3,
                          "C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_tls12_server.c"
                          ,0x53d,"found ServerName extension");
          uVar16 = FUN_1e5dd139cf0(param_1,puVar28 + 2,(byte *)(uVar16 + 4 + (longlong)puVar28));
          iVar9 = (int)uVar16;
          goto joined_r0x01e5dd14bc93;
        case 1:
          FUN_1e5dd1599b0(param_1,3,
                          "C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_tls12_server.c"
                          ,0x585,"found max fragment length extension");
          if ((uVar7 != 1) || (4 < (byte)puVar28[2])) {
            FUN_1e5dd1599b0(param_1,1,
                            "C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_tls12_server.c"
                            ,0x159,"bad client hello message");
            FUN_1e5dd142640(param_1,2,0x2f);
            return 0xffff9a00;
          }
          *(byte *)param_1[0xd] = (byte)puVar28[2];
          puVar24 = puVar29;
          break;
        default:
          goto switchD_1e5dd14b81c_caseD_2;
        case 10:
          FUN_1e5dd1599b0(param_1,3,
                          "C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_tls12_server.c"
                          ,0x563,"found supported elliptic curves extension");
          if (uVar16 < 2) {
            uVar32 = 0xbe;
LAB_1e5dd14bdfb:
            FUN_1e5dd1599b0(param_1,1,
                            "C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_tls12_server.c"
                            ,uVar32,"bad client hello message");
            FUN_1e5dd142640(param_1,2,0x32);
            return 0xffff8d00;
          }
          uVar17 = puVar28[2] >> 8;
          uVar7 = uVar17 | puVar28[2] << 8;
          uVar21 = (ulonglong)uVar7;
          if ((uVar21 + 2 != uVar16) || ((uVar17 & 1) != 0)) {
            uVar32 = 0xc6;
            goto LAB_1e5dd14bdfb;
          }
          if (*(longlong *)(param_1[0xe] + 0x688) != 0) {
            FUN_1e5dd1599b0(param_1,1,
                            "C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_tls12_server.c"
                            ,0xce,"bad client hello message");
            FUN_1e5dd142640(param_1,2,0x2f);
            return 0xffff9a00;
          }
          uVar16 = (ulonglong)(uVar7 >> 1) + 1;
          if (0xe < uVar16) {
            uVar16 = 0xe;
          }
          puVar13 = (ushort *)_calloc_base(uVar16,2);
          if (puVar13 == (ushort *)0x0) {
            FUN_1e5dd142640(param_1,2,0x50);
            return 0xffff8100;
          }
          puVar33 = puVar28 + 3;
          *(ushort **)(param_1[0xe] + 0x688) = puVar13;
          puVar24 = puVar29;
          while ((uVar21 != 0 && (1 < uVar16))) {
            uVar17 = *puVar33 >> 8 | *puVar33 << 8;
            iVar9 = FUN_1e5dd1382b0(uVar17);
            if (iVar9 != 0) {
              *puVar13 = uVar17;
              puVar13 = puVar13 + 1;
              uVar16 = uVar16 - 1;
            }
            puVar33 = puVar33 + 1;
            uVar21 = uVar21 - 2;
          }
          uVar35 = (uint)local_res18;
          break;
        case 0xb:
          FUN_1e5dd1599b0(param_1,3,
                          "C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_tls12_server.c"
                          ,0x56c,"found supported point formats extension");
          *(byte *)(param_1[0xe] + 1) = *(byte *)(param_1[0xe] + 1) | 1;
          if ((uVar7 == 0) || (uVar21 = (ulonglong)(byte)puVar28[2], uVar21 + 1 != uVar16)) {
            uVar32 = 0xfe;
LAB_1e5dd14bee0:
            FUN_1e5dd1599b0(param_1,1,
                            "C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_tls12_server.c"
                            ,uVar32,"bad client hello message");
            FUN_1e5dd142640(param_1,2,0x32);
            return 0xffff8d00;
          }
          pbVar34 = (byte *)((longlong)puVar28 + 5);
          for (; puVar24 = puVar29, uVar21 != 0; uVar21 = uVar21 - 1) {
            if (*pbVar34 < 2) {
              *(byte *)(param_1[0xe] + 0x118) = *pbVar34;
              puVar24 = (ushort *)CONCAT44((int)((ulonglong)puVar29 >> 0x20),(uint)*pbVar34);
              FUN_1e5dd1599b0(param_1,4,
                              "C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_tls12_server.c"
                              ,0x112,"point format selected: %d",puVar24);
              break;
            }
            pbVar34 = pbVar34 + 1;
          }
          break;
        case 0xd:
          FUN_1e5dd1599b0(param_1,3,
                          "C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_tls12_server.c"
                          ,0x554,"found signature_algorithms extension");
          uVar16 = FUN_1e5dd139fb0(param_1,puVar28 + 2,(byte *)(uVar16 + 4 + (longlong)puVar28));
          if ((int)uVar16 != 0) {
            return uVar16;
          }
          local_res8 = CONCAT44(local_res8._4_4_,1);
          iVar10 = iVar22;
          uVar8 = (uint)uVar7;
          goto LAB_1e5dd14b9a2;
        case 0x10:
          FUN_1e5dd1599b0(param_1,3,
                          "C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_tls12_server.c"
                          ,0x5bc,"found alpn extension");
          uVar16 = FUN_1e5dd1394d0(param_1,puVar28 + 2,(byte *)(uVar16 + 4 + (longlong)puVar28));
          iVar9 = (int)uVar16;
          goto joined_r0x01e5dd14bc93;
        case 0x16:
          FUN_1e5dd1599b0(param_1,3,
                          "C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_tls12_server.c"
                          ,0x59b,"found encrypt then mac extension");
          if (uVar7 != 0) {
            uVar32 = 0x1ad;
            goto LAB_1e5dd14bee0;
          }
          puVar24 = puVar29;
          if (*(char *)(*param_1 + 0xd) == '\x01') {
            *(undefined4 *)(param_1[0xd] + 0xe8) = 1;
          }
          break;
        case 0x17:
          FUN_1e5dd1599b0(param_1,3,
                          "C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_tls12_server.c"
                          ,0x5a6,"found extended master secret extension");
          if (uVar7 != 0) {
            uVar32 = 0x1c4;
            goto LAB_1e5dd14bee0;
          }
          iVar9 = (int)local_res10;
          iVar10 = (int)local_res8;
          if (*(char *)(*param_1 + 0xe) == '\x01') {
            *(undefined1 *)(param_1[0xe] + 0xc) = 1;
          }
          goto LAB_1e5dd14b9aa;
        case 0x23:
          FUN_1e5dd1599b0(param_1,3,
                          "C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_tls12_server.c"
                          ,0x5b1,"found session ticket extension");
          uVar16 = FUN_1e5dd14d070(param_1,puVar28 + 2,uVar16);
          iVar9 = (int)uVar16;
joined_r0x01e5dd14bc93:
          puVar24 = puVar29;
          if (iVar9 != 0) {
            return uVar16;
          }
          break;
        case 0x36:
          FUN_1e5dd1599b0(param_1,3,
                          "C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_tls12_server.c"
                          ,0x590,"found CID extension");
          if (*(char *)(*param_1 + 9) != '\x01') {
            uVar32 = 0x16f;
LAB_1e5dd14be9c:
            uVar6 = 0x2f;
            uVar16 = 0xffff9a00;
LAB_1e5dd14bea4:
            FUN_1e5dd1599b0(param_1,1,
                            "C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_tls12_server.c"
                            ,uVar32,"bad client hello message");
            FUN_1e5dd142640(param_1,2,uVar6);
            return uVar16;
          }
          if (uVar16 == 0) {
            uVar16 = 0xffff8d00;
            uVar6 = 0x32;
            uVar32 = 0x17c;
            goto LAB_1e5dd14bea4;
          }
          uVar17 = puVar28[2];
          uVar21 = (ulonglong)(byte)uVar17;
          puVar24 = (ushort *)((longlong)puVar28 + 5);
          if (uVar16 - 1 != uVar21) {
            uVar16 = 0xffff8d00;
            uVar6 = 0x32;
            uVar32 = 0x186;
            goto LAB_1e5dd14bea4;
          }
          uVar35 = (uint)uVar7;
          if (*(char *)((longlong)param_1 + 0x219) == '\0') {
            FUN_1e5dd1599b0(param_1,3,
                            "C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_tls12_server.c"
                            ,400,"Client sent CID extension, but CID disabled");
            puVar24 = puVar29;
          }
          else {
            if (0x20 < uVar21) {
              uVar32 = 0x195;
              goto LAB_1e5dd14be9c;
            }
            *(undefined1 *)(param_1[0xe] + 0x798) = 1;
            *(byte *)(param_1[0xe] + 0x7b9) = (byte)uVar17;
            FUN_1e5dd16b4d0(param_1[0xe] + 0x799,puVar24,uVar21);
            FUN_1e5dd1599b0(param_1,3,
                            "C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_tls12_server.c"
                            ,0x19f,"Use of CID extension negotiated");
            FUN_1e5dd159150(param_1,3,
                            "C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_tls12_server.c"
                            ,0x1a0,"Client CID",puVar24,uVar21);
          }
        }
LAB_1e5dd14b99b:
        iVar10 = (int)local_res8;
        uVar8 = uVar35;
        puVar29 = puVar24;
LAB_1e5dd14b9a2:
        iVar9 = (int)local_res10;
      }
LAB_1e5dd14b9aa:
      uVar38 = (undefined4)((ulonglong)puVar29 >> 0x20);
      local_58 = local_58 - (uVar8 + 4);
      puVar28 = (ushort *)((longlong)puVar28 + (ulonglong)(uVar8 + 4));
    } while (local_58 != 0);
    pbVar34 = local_res20;
    if (iVar10 == 0) goto LAB_1e5dd14bf96;
  }
  pbVar23 = pbVar34 + lVar36 + 2;
  lVar12 = 0;
  puVar14 = (uint *)(pbVar23 + (-(longlong)pbVar34 - lVar36) + -2);
  do {
    if ((*pbVar23 == 0) && ((pbVar34 + lVar36 + 3)[(longlong)puVar14] == 0xff)) {
      FUN_1e5dd1599b0(param_1,3,
                      "C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_tls12_server.c"
                      ,0x5fc,"received TLS_EMPTY_RENEGOTIATION_INFO ");
      if (*(int *)((longlong)param_1 + 0xc) == 1) {
        pcVar15 = "received RENEGOTIATION SCSV during renegotiation";
        uVar32 = 0x600;
        goto LAB_1e5dd14bf2f;
      }
      *(undefined4 *)(param_1 + 0x3a) = 1;
      break;
    }
    pbVar23 = pbVar23 + 2;
    puVar14 = (uint *)((longlong)puVar14 + 2);
  } while (puVar14 < puVar26);
  iVar22 = (int)param_1[0x3a];
  if ((iVar22 != 1) && (*(char *)(*param_1 + 0xb) == '\x02')) {
    uVar32 = 0x610;
    pcVar15 = "legacy renegotiation, breaking off handshake";
    goto LAB_1e5dd14bf2f;
  }
  if (*(int *)((longlong)param_1 + 0xc) == 1) {
    if (iVar22 == 1) {
      if (iVar9 == 0) {
        uVar32 = 0x617;
        pcVar15 = "renegotiation_info extension missing (secure)";
        goto LAB_1e5dd14bf2f;
      }
    }
    else if (iVar22 == 0) {
      if (*(char *)(*param_1 + 0xb) == '\0') {
        uVar32 = 0x61c;
        pcVar15 = "legacy renegotiation not allowed";
        goto LAB_1e5dd14bf2f;
      }
      if (iVar9 == 1) {
        uVar32 = 0x621;
        pcVar15 = "renegotiation_info extension present (legacy)";
        goto LAB_1e5dd14bf2f;
      }
    }
  }
  if (*(code **)(*param_1 + 0x178) != (code *)0x0) {
    uVar8 = (**(code **)(*param_1 + 0x178))(param_1);
    if (uVar8 != 0) {
      FUN_1e5dd159ac0(param_1,1,
                      "C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_tls12_server.c"
                      ,0x630,"f_cert_cb",CONCAT44(uVar38,uVar8));
      return (ulonglong)uVar8;
    }
  }
  local_res8 = 0;
  *(undefined8 *)(param_1[0xe] + 0xda8) = 0;
  *(undefined8 *)(param_1[0xe] + 0xdb0) = 0;
  puVar14 = *(uint **)(*param_1 + 0x18);
  if (*(char *)(*param_1 + 0x15) == '\x01') {
    local_res10 = (uint *)0x0;
    puVar29 = (ushort *)(local_res20 + lVar36 + 2);
    do {
      lVar37 = 0;
      uVar8 = *puVar14;
      while (uVar8 != 0) {
        if ((ushort)(*puVar29 >> 8 | *puVar29 << 8) == uVar8) {
          lVar12 = 1;
          uVar16 = FUN_1e5dd14a320(param_1,uVar8,&local_res8);
          if ((int)uVar16 != 0) {
            return uVar16;
          }
          if (local_res8 != 0) {
LAB_1e5dd14c2a8:
            uVar16 = local_res8;
            uVar32 = *(undefined8 *)(local_res8 + 8);
            FUN_1e5dd1599b0(param_1,2,
                            "C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_tls12_server.c"
                            ,0x678,"selected ciphersuite: %s",uVar32);
            uVar38 = (undefined4)((ulonglong)uVar32 >> 0x20);
            *(uint *)(param_1[0xd] + 0x10) = puVar14[lVar37];
            *(ulonglong *)(param_1[0xe] + 0x10) = uVar16;
            *(int *)(param_1 + 1) = (int)param_1[1] + 1;
            if (*(char *)(*param_1 + 9) == '\x01') {
              FUN_1e5dd142390(param_1);
            }
            iVar22 = FUN_1e5dd145e90(uVar16);
            if (iVar22 == 0) {
              uVar25 = 0x690;
              pcVar15 = "no hash algorithm for signature algorithm %u - should not happen";
              uVar11 = 0;
            }
            else {
              pcVar15 = "client hello v3, signature_algorithm ext: %u";
              uVar25 = 0x68d;
              uVar6 = FUN_1e5dd13b6c0(iVar22);
              uVar11 = FUN_1e5dd13b7d0(param_1,uVar6);
            }
            FUN_1e5dd1599b0(param_1,3,
                            "C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_tls12_server.c"
                            ,uVar25,pcVar15,CONCAT44(uVar38,uVar11));
            FUN_1e5dd1599b0(param_1,2,
                            "C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_tls12_server.c"
                            ,0x694,"<= parse client hello");
            return 0;
          }
        }
        lVar36 = lVar37 + 1;
        lVar37 = lVar37 + 1;
        uVar8 = puVar14[lVar36];
      }
      iVar22 = (int)lVar12;
      local_res10 = (uint *)((longlong)local_res10 + 2);
      puVar29 = puVar29 + 1;
    } while (local_res10 < puVar26);
LAB_1e5dd14c1b9:
    if (iVar22 != 0) {
      pcVar15 = "got ciphersuites in common, but none of them usable";
      uVar32 = 0x66c;
      goto LAB_1e5dd14bf2f;
    }
  }
  else if (*puVar14 != 0) {
    local_res18 = (ushort *)(local_res20 + lVar36 + 2);
    puVar19 = puVar14;
    lVar37 = lVar12;
    do {
      puVar30 = (uint *)((longlong)local_res18 + (-(longlong)local_res20 - lVar36) + -2);
      puVar29 = local_res18;
      local_res10 = puVar19;
      do {
        if ((uint)(ushort)(*puVar29 >> 8 | *puVar29 << 8) == *puVar19) {
          lVar12 = 1;
          uVar16 = FUN_1e5dd14a320(param_1,*puVar19,&local_res8);
          if ((int)uVar16 != 0) {
            return uVar16;
          }
          puVar19 = local_res10;
          if (local_res8 != 0) goto LAB_1e5dd14c2a8;
        }
        iVar22 = (int)lVar12;
        puVar29 = puVar29 + 1;
        puVar30 = (uint *)((longlong)puVar30 + 2);
      } while (puVar30 < puVar26);
      puVar19 = puVar19 + 1;
      lVar37 = lVar37 + 1;
      local_res10 = puVar19;
    } while (*puVar19 != 0);
    goto LAB_1e5dd14c1b9;
  }
  pcVar15 = "got no ciphersuites in common";
  uVar32 = 0x671;
LAB_1e5dd14bf2f:
  FUN_1e5dd1599b0(param_1,1,
                  "C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_tls12_server.c"
                  ,uVar32,pcVar15);
  FUN_1e5dd142640(param_1,2,0x28);
  return 0xffff9200;
}

