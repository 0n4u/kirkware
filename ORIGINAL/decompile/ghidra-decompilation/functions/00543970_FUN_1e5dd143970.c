/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd143970
 * RVA: 0x543970
 * Ghidra symbol: FUN_1e5dd143970
 * Signature: undefined FUN_1e5dd143970(void)
 */

ulonglong FUN_1e5dd143970(longlong param_1)

{
  ulonglong uVar1;
  longlong *plVar2;
  uint *puVar3;
  byte *pbVar4;
  byte bVar5;
  longlong lVar6;
  longlong lVar7;
  longlong lVar8;
  undefined4 *puVar9;
  uint3 uVar10;
  int iVar11;
  uint uVar12;
  char *pcVar13;
  undefined4 *puVar14;
  ulonglong uVar15;
  ushort uVar16;
  uint uVar17;
  ulonglong uVar18;
  ulonglong uVar19;
  ulonglong uVar20;
  uint uVar21;
  ulonglong uVar22;
  undefined8 uVar23;
  uint uVar24;
  ulonglong uVar25;
  ulonglong uVar26;
  undefined8 in_stack_ffffffffffffffb0;
  undefined4 uVar27;
  undefined8 in_stack_ffffffffffffffb8;
  undefined4 uVar29;
  undefined8 uVar28;
  undefined8 in_stack_ffffffffffffffc0;
  undefined4 uVar30;
  
  uVar30 = (undefined4)((ulonglong)in_stack_ffffffffffffffc0 >> 0x20);
  uVar27 = (undefined4)((ulonglong)in_stack_ffffffffffffffb0 >> 0x20);
  uVar29 = (undefined4)((ulonglong)in_stack_ffffffffffffffb8 >> 0x20);
  lVar6 = *(longlong *)(param_1 + 0x70);
  uVar19 = 0;
  uVar25 = 0;
  if (lVar6 == 0) {
    return 0;
  }
  FUN_1e5dd1599b0(param_1,2,
                  "C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_msg.c"
                  ,0x1142,"=> ssl_buffer_message");
  if (*(int *)(param_1 + 0xf8) == 0x14) {
    FUN_1e5dd1599b0(param_1,2,
                    "C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_msg.c"
                    ,0x1146,"Remember CCS message");
    *(undefined1 *)(lVar6 + 0x6d0) = 1;
    uVar26 = uVar25;
    goto LAB_1e5dd144061;
  }
  uVar26 = uVar19;
  if (*(int *)(param_1 + 0xf8) != 0x16) goto LAB_1e5dd144061;
  uVar20 = *(ulonglong *)(param_1 + 0x130);
  uVar16 = *(ushort *)(*(longlong *)(param_1 + 0xe8) + 4);
  uVar1 = uVar20 - 0xc;
  uVar16 = uVar16 >> 8 | uVar16 << 8;
  uVar17 = *(uint *)(*(longlong *)(param_1 + 0x70) + 0x760);
  if (uVar16 < uVar17) {
    uVar23 = 0x1155;
LAB_1e5dd143af1:
    FUN_1e5dd1599b0(param_1,1,
                    "C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_msg.c"
                    ,uVar23,"should never happen");
    return 0xffff9400;
  }
  uVar21 = uVar16 - uVar17;
  if (3 < uVar21) {
    FUN_1e5dd1599b0(param_1,2,
                    "C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_msg.c"
                    ,0x1161,
                    "Ignore future HS message with sequence number %u, buffering window %u - %u",
                    CONCAT44(uVar27,(uint)uVar16),CONCAT44(uVar29,uVar17),
                    CONCAT44(uVar30,uVar17 + 3));
    goto LAB_1e5dd144061;
  }
  uVar28 = CONCAT44(uVar29,uVar21);
  uVar23 = CONCAT44(uVar27,(uint)uVar16);
  FUN_1e5dd1599b0(param_1,2,
                  "C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_msg.c"
                  ,0x1167,"Buffering HS message with sequence number %u, offset %u ",uVar23,uVar28);
  uVar17 = *(uint *)(lVar6 + ((ulonglong)uVar21 + 0x49) * 0x18);
  puVar3 = (uint *)(lVar6 + ((ulonglong)uVar21 + 0x49) * 0x18);
  uVar24 = 0;
  if ((uVar17 & 1) == 0) {
    iVar11 = FUN_1e5dd145040(param_1);
    uVar12 = uVar24;
    if (iVar11 == 1) {
      uVar12 = 2;
    }
    *puVar3 = uVar12 | uVar17 & 0xfffffffd;
    if (0x4000 < uVar20) goto LAB_1e5dd144061;
    uVar26 = *(ulonglong *)(lVar6 + 0x6c8);
    if (0x8000 < uVar26) {
      uVar23 = 0x117f;
      goto LAB_1e5dd143af1;
    }
    if (uVar12 != 0) {
      uVar20 = uVar20 + (ulonglong)((uVar1 & 7) != 0) + (uVar1 >> 3);
    }
    if (0x8000 - uVar26 < uVar20) {
      uVar28 = 0x8000;
      if (uVar21 != 0) {
        FUN_1e5dd1599b0(param_1,2,
                        "C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_msg.c"
                        ,0x1193,
                        "Buffering of future message of size %zu would exceed the compile-time limit %zu (already %zu bytes buffered) -- ignore\n"
                        ,uVar1,0x8000,uVar26);
        uVar26 = uVar25;
        goto LAB_1e5dd144061;
      }
      FUN_1e5dd1599b0(param_1,2,
                      "C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_msg.c"
                      ,0x119e,
                      "Buffering of future message of size %zu would exceed the compile-time limit %zu (already %zu bytes buffered) -- attempt to make space by freeing buffered future messages\n"
                      ,uVar1,0x8000,uVar26);
      lVar7 = *(longlong *)(param_1 + 0x70);
      uVar22 = uVar20 & 0xffffffff;
      FUN_1e5dd1599b0(param_1,2,
                      "C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_msg.c"
                      ,0x1115,"Attempt to free buffered messages to have %u bytes available",uVar22)
      ;
      lVar8 = *(longlong *)(param_1 + 0x70);
      if ((lVar8 != 0) && (*(longlong *)(lVar8 + 0x738) != 0)) {
        *(longlong *)(lVar8 + 0x6c8) = *(longlong *)(lVar8 + 0x6c8) - *(longlong *)(lVar8 + 0x740);
        thunk_FUN_1e5dd0e06e0();
        *(undefined8 *)(lVar8 + 0x738) = 0;
      }
      if (0x8000U - *(longlong *)(lVar7 + 0x6c8) < uVar20) {
        uVar17 = 3;
        do {
          uVar22 = (ulonglong)uVar17;
          FUN_1e5dd1599b0(param_1,2,
                          "C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_msg.c"
                          ,0x1129,
                          "Free buffering slot %d to make space for reassembly of next handshake message"
                          ,uVar22,uVar28,uVar26);
          pbVar4 = (byte *)(*(longlong *)(param_1 + 0x70) +
                           ((ulonglong)(uVar17 & 0xff) + 0x49) * 0x18);
          if (((byte)uVar17 < 4) && ((*pbVar4 & 1) != 0)) {
            plVar2 = (longlong *)(*(longlong *)(param_1 + 0x70) + 0x6c8);
            *plVar2 = *plVar2 - *(longlong *)(pbVar4 + 0x10);
            FUN_1e5dd1016d0(*(undefined8 *)(pbVar4 + 8),*(undefined8 *)(pbVar4 + 0x10));
            pbVar4[0] = 0;
            pbVar4[1] = 0;
            pbVar4[2] = 0;
            pbVar4[3] = 0;
            pbVar4[4] = 0;
            pbVar4[5] = 0;
            pbVar4[6] = 0;
            pbVar4[7] = 0;
            pbVar4[8] = 0;
            pbVar4[9] = 0;
            pbVar4[10] = 0;
            pbVar4[0xb] = 0;
            pbVar4[0xc] = 0;
            pbVar4[0xd] = 0;
            pbVar4[0xe] = 0;
            pbVar4[0xf] = 0;
            pbVar4[0x10] = 0;
            pbVar4[0x11] = 0;
            pbVar4[0x12] = 0;
            pbVar4[0x13] = 0;
            pbVar4[0x14] = 0;
            pbVar4[0x15] = 0;
            pbVar4[0x16] = 0;
            pbVar4[0x17] = 0;
          }
          if (uVar20 <= 0x8000U - *(longlong *)(lVar7 + 0x6c8)) {
            pcVar13 = "Enough space available after freeing buffered HS messages";
            uVar23 = 0x1130;
            goto LAB_1e5dd143d1e;
          }
          uVar17 = uVar17 - 1;
        } while (-1 < (int)uVar17);
        FUN_1e5dd1599b0(param_1,2,
                        "C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_msg.c"
                        ,0x11ae,
                        "Reassembly of next message of size %zu (%zu with bitmap) would exceed the compile-time limit %zu (already %zu bytes buffered) -- fail\n"
                        ,uVar1,uVar20,0x8000,*(undefined8 *)(lVar6 + 0x6c8));
        uVar26 = 0xffff9600;
        goto LAB_1e5dd144061;
      }
      pcVar13 = "Enough space available after freeing future epoch record";
      uVar23 = 0x111d;
LAB_1e5dd143d1e:
      FUN_1e5dd1599b0(param_1,2,
                      "C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_msg.c"
                      ,uVar23,pcVar13,uVar22,uVar28,uVar26);
    }
    FUN_1e5dd1599b0(param_1,2,
                    "C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_msg.c"
                    ,0x11b7,"initialize reassembly, total length = %zu",uVar1,uVar28);
    puVar14 = (undefined4 *)_calloc_base(1,uVar20);
    *(undefined4 **)(puVar3 + 2) = puVar14;
    if (puVar14 == (undefined4 *)0x0) {
      uVar26 = 0xffff8100;
      goto LAB_1e5dd144061;
    }
    *(ulonglong *)(puVar3 + 4) = uVar20;
    puVar9 = *(undefined4 **)(param_1 + 0xe8);
    *puVar14 = *puVar9;
    *(undefined2 *)(puVar14 + 1) = *(undefined2 *)(puVar9 + 1);
    lVar7 = *(longlong *)(puVar3 + 2);
    *(undefined2 *)(lVar7 + 6) = 0;
    *(undefined1 *)(lVar7 + 8) = 0;
    lVar7 = *(longlong *)(puVar3 + 2);
    *(undefined2 *)(lVar7 + 9) = *(undefined2 *)(lVar7 + 1);
    *(undefined1 *)(lVar7 + 0xb) = *(undefined1 *)(lVar7 + 3);
    *puVar3 = *puVar3 | 1;
    *(longlong *)(lVar6 + 0x6c8) = *(longlong *)(lVar6 + 0x6c8) + uVar20;
  }
  else if (**(int **)(puVar3 + 2) != **(int **)(param_1 + 0xe8)) {
    FUN_1e5dd1599b0(param_1,1,
                    "C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_msg.c"
                    ,0x11cc,"Fragment header mismatch - ignore",uVar23,uVar28);
    uVar26 = uVar25;
    goto LAB_1e5dd144061;
  }
  uVar26 = uVar25;
  if ((*puVar3 & 4) != 0) goto LAB_1e5dd144061;
  lVar6 = *(longlong *)(param_1 + 0xe8);
  lVar7 = *(longlong *)(puVar3 + 2);
  bVar5 = *(byte *)(lVar6 + 8);
  uVar10 = CONCAT21(CONCAT11(*(undefined1 *)(lVar6 + 6),*(undefined1 *)(lVar6 + 7)),bVar5);
  uVar20 = (ulonglong)uVar10;
  uVar22 = (ulonglong)
           CONCAT21(CONCAT11(*(undefined1 *)(lVar6 + 9),*(undefined1 *)(lVar6 + 10)),
                    *(undefined1 *)(lVar6 + 0xb));
  uVar26 = uVar22;
  FUN_1e5dd1599b0(param_1,2,
                  "C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_msg.c"
                  ,0x11e1,"adding fragment, offset = %zu, length = %zu",uVar20,uVar22);
  FUN_1e5dd16b4d0(uVar20 + lVar7 + 0xc,*(longlong *)(param_1 + 0xe8) + 0xc,uVar22);
  if ((*puVar3 & 2) != 0) {
    lVar6 = lVar7 + 0xc + uVar1;
    iVar11 = -(bVar5 & 7);
    uVar17 = iVar11 + 8;
    if (uVar17 == 8) {
LAB_1e5dd143f30:
      uVar17 = (uint)uVar22 & 7;
      if ((uVar22 & 7) != 0) {
        uVar15 = uVar20 + uVar22 >> 3;
        uVar22 = uVar22 - uVar17;
        uVar12 = 8 - uVar17;
        uVar21 = (uint)*(byte *)(uVar15 + lVar6);
        do {
          uVar21 = uVar21 & 0xff | 1 << (uVar12 & 0x1f);
          uVar12 = uVar12 + 1;
          uVar17 = uVar17 - 1;
        } while (uVar17 != 0);
        *(char *)(uVar15 + lVar6) = (char)uVar21;
      }
      FUN_1e5dd16b110((uVar20 >> 3) + lVar6,0xff,uVar22 >> 3);
    }
    else {
      uVar18 = (ulonglong)uVar17;
      uVar15 = (ulonglong)(uVar10 >> 3);
      if (uVar18 < uVar22) {
        uVar20 = uVar20 + uVar18;
        uVar22 = uVar22 - uVar18;
        if (uVar17 != 0) {
          uVar12 = (uint)*(byte *)(uVar15 + lVar6);
          uVar21 = iVar11 + 7;
          do {
            uVar12 = uVar12 & 0xff | 1 << (uVar21 & 0x1f);
            uVar21 = uVar21 - 1;
            uVar17 = uVar17 - 1;
          } while (uVar17 != 0);
          *(char *)(uVar15 + lVar6) = (char)uVar12;
        }
        goto LAB_1e5dd143f30;
      }
      if (uVar22 != 0) {
        uVar21 = (uint)*(byte *)(uVar15 + lVar6);
        do {
          uVar21 = uVar21 & 0xff | 1 << (uVar17 - (int)uVar22 & 0x1f);
          uVar22 = uVar22 - 1;
        } while (uVar22 != 0);
        *(char *)(uVar15 + lVar6) = (char)uVar21;
      }
    }
    uVar22 = uVar1 >> 3;
    uVar20 = uVar19;
    if (uVar22 != 0) {
      do {
        if (*(char *)(uVar20 + lVar6) != -1) goto LAB_1e5dd143fe3;
        uVar20 = uVar20 + 1;
      } while (uVar20 < uVar22);
    }
    if ((uVar1 & 7) != 0) {
      do {
        if ((*(byte *)(uVar22 + lVar6) >> ((byte)(7 - (char)uVar19) & 0x1f) & 1) == 0)
        goto LAB_1e5dd143fe3;
        uVar19 = uVar19 + 1;
      } while (uVar19 < ((uint)uVar1 & 7));
    }
    goto LAB_1e5dd143fcb;
  }
  uVar17 = *puVar3 | 4;
LAB_1e5dd143fed:
  *puVar3 = uVar17;
  pcVar13 = "not yet ";
  if ((uVar17 & 4) != 0) {
    pcVar13 = "";
  }
  FUN_1e5dd1599b0(param_1,2,
                  "C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_msg.c"
                  ,0x11ee,"message %scomplete",pcVar13,uVar26);
  uVar26 = uVar25;
LAB_1e5dd144061:
  FUN_1e5dd1599b0(param_1,2,
                  "C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_msg.c"
                  ,0x11fb,"<= ssl_buffer_message");
  return uVar26;
LAB_1e5dd143fe3:
  uVar24 = 0xffffffff;
LAB_1e5dd143fcb:
  uVar17 = 0;
  if (uVar24 == 0) {
    uVar17 = 4;
  }
  uVar17 = uVar17 | *puVar3 & 0xfffffffb;
  goto LAB_1e5dd143fed;
}

