/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd141790
 * RVA: 0x541790
 * Ghidra symbol: FUN_1e5dd141790
 * Signature: undefined FUN_1e5dd141790(void)
 */

int FUN_1e5dd141790(longlong *param_1)

{
  byte *pbVar1;
  char *pcVar2;
  longlong lVar3;
  ushort uVar4;
  uint uVar5;
  int iVar6;
  uint uVar7;
  longlong lVar8;
  ulonglong uVar9;
  uint uVar10;
  uint uVar11;
  ulonglong uVar12;
  undefined4 uVar14;
  undefined8 uVar13;
  
  uVar12 = param_1[0x20];
  uVar9 = 0xc;
  if (*(char *)(*param_1 + 9) != '\x01') {
    uVar9 = 4;
  }
  if (uVar12 < uVar9) {
    FUN_1e5dd1599b0(param_1,1,
                    "C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_msg.c"
                    ,0xc99,"handshake message too short: %zu",uVar12);
    return -0x7200;
  }
  pbVar1 = (byte *)param_1[0x1d];
  lVar8 = CONCAT21(CONCAT11(pbVar1[1],pbVar1[2]),pbVar1[3]) + uVar9;
  param_1[0x26] = lVar8;
  uVar5 = (uint)*pbVar1;
  FUN_1e5dd1599b0(param_1,3,
                  "C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_msg.c"
                  ,0xca2,"handshake message: msglen = %zu, type = %u, hslen = %zu",uVar12,uVar5,
                  lVar8);
  if (*(char *)(*param_1 + 9) == '\x01') {
    pcVar2 = (char *)param_1[0x1d];
    uVar4 = *(ushort *)(pcVar2 + 4) >> 8 | *(ushort *)(pcVar2 + 4) << 8;
    uVar7 = (uint)CONCAT21(CONCAT11(pcVar2[1],pcVar2[2]),pcVar2[3]);
    uVar11 = (uint)CONCAT21(CONCAT11(pcVar2[6],pcVar2[7]),pcVar2[8]);
    uVar10 = (uint)CONCAT21(CONCAT11(pcVar2[9],pcVar2[10]),pcVar2[0xb]);
    if (((uVar7 < uVar11) || (uVar7 - uVar11 < uVar10)) ||
       ((ulonglong)param_1[0x20] < (ulonglong)(uVar10 + 0xc))) {
      FUN_1e5dd1599b0(param_1,1,
                      "C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_msg.c"
                      ,0xcaa,"invalid handshake header",uVar12,uVar5,lVar8);
      return -0x7200;
    }
    lVar3 = param_1[0xe];
    if (lVar3 != 0) {
      uVar7 = (uint)uVar4;
      if ((int)param_1[1] < 0x1b) {
        if (uVar7 != *(uint *)(lVar3 + 0x760)) {
LAB_1e5dd141949:
          uVar5 = *(uint *)(lVar3 + 0x760);
          uVar10 = (uint)uVar4;
          uVar14 = (undefined4)(uVar12 >> 0x20);
          if (uVar5 <= uVar7 && uVar10 != uVar5) {
            FUN_1e5dd1599b0(param_1,2,
                            "C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_msg.c"
                            ,0xcb8,
                            "received future handshake message of sequence number %u (next %u)",
                            CONCAT44(uVar14,uVar10),uVar5,lVar8);
            return -0x6480;
          }
          if ((uVar10 == *(int *)(lVar3 + 0x780) - 1U) && (*pcVar2 != '\x03')) {
            uVar13 = CONCAT44(uVar14,uVar7);
            FUN_1e5dd1599b0(param_1,2,
                            "C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_msg.c"
                            ,0xcc4,
                            "received message from last flight, message_seq = %u, start_of_flight = %u"
                            ,uVar13,*(int *)(lVar3 + 0x780),lVar8);
            uVar14 = (undefined4)((ulonglong)uVar13 >> 0x20);
            iVar6 = FUN_1e5dd142510(param_1);
            if (iVar6 != 0) {
              FUN_1e5dd159ac0(param_1,1,
                              "C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_msg.c"
                              ,0xcc7,"mbedtls_ssl_resend",CONCAT44(uVar14,iVar6));
              return iVar6;
            }
          }
          else {
            FUN_1e5dd1599b0(param_1,2,
                            "C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_msg.c"
                            ,0xcce,
                            "dropping out-of-sequence message: message_seq = %u, expected = %u",
                            CONCAT44(uVar14,uVar7),uVar5,lVar8);
          }
          return -0x6580;
        }
      }
      else if (*pcVar2 != '\x01') goto LAB_1e5dd141949;
    }
    iVar6 = FUN_1e5dd145040(param_1);
    if (iVar6 == 1) {
      FUN_1e5dd1599b0(param_1,2,
                      "C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_msg.c"
                      ,0xcda,"found fragmented DTLS handshake message",uVar12,uVar5,lVar8);
      return -0x6480;
    }
  }
  else if ((ulonglong)param_1[0x20] < (ulonglong)param_1[0x26]) {
    FUN_1e5dd1599b0(param_1,1,
                    "C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_msg.c"
                    ,0xce1,"TLS handshake fragmentation not supported",uVar12,uVar5,lVar8);
    return -0x7080;
  }
  return 0;
}

