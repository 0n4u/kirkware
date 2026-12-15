/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd1469f0
 * RVA: 0x5469F0
 * Ghidra symbol: FUN_1e5dd1469f0
 * Signature: undefined FUN_1e5dd1469f0(void)
 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* WARNING: Type propagation algorithm not settling */

int FUN_1e5dd1469f0(longlong *param_1)

{
  char cVar1;
  ushort uVar2;
  longlong lVar3;
  int iVar4;
  undefined4 uVar5;
  ulonglong uVar6;
  longlong lVar7;
  byte *pbVar8;
  ulonglong uVar9;
  ulonglong uVar10;
  ulonglong uVar11;
  undefined8 uVar12;
  longlong lVar13;
  longlong lVar14;
  undefined1 auStack_1c8 [32];
  char *local_1a8;
  undefined *local_1a0;
  undefined1 *local_198;
  longlong local_188;
  longlong local_180 [9];
  undefined1 local_138 [256];
  ulonglong local_38;
  
  local_38 = DAT_1e5dd2f8b80 ^ (ulonglong)auStack_1c8;
  lVar3 = *(longlong *)(param_1[0xe] + 0x10);
  local_1a8 = "=> parse certificate request";
  FUN_1e5dd1599b0(param_1,2,
                  "C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_tls12_client.c"
                  ,0x9c2);
  switch(*(undefined1 *)(lVar3 + 0x12)) {
  case 1:
  case 2:
  case 3:
  case 4:
  case 9:
  case 10:
    break;
  default:
    local_1a8 = "<= skip parse certificate request";
    FUN_1e5dd1599b0(param_1,2,
                    "C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_tls12_client.c"
                    ,0x9c5);
    *(int *)(param_1 + 1) = (int)param_1[1] + 1;
    return 0;
  }
  iVar4 = FUN_1e5dd141fb0(param_1,1);
  if (iVar4 != 0) {
    local_1a0 = (undefined *)CONCAT44(local_1a0._4_4_,iVar4);
    local_1a8 = "mbedtls_ssl_read_record";
    FUN_1e5dd159ac0(param_1,1,
                    "C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_tls12_client.c"
                    ,0x9cb);
    return iVar4;
  }
  if ((int)param_1[0x1f] != 0x16) {
    local_1a8 = "bad certificate request message";
    FUN_1e5dd1599b0(param_1,1,
                    "C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_tls12_client.c"
                    ,0x9d0);
    FUN_1e5dd142640(param_1,2,10);
    return -0x7700;
  }
  *(int *)(param_1 + 1) = (int)param_1[1] + 1;
  *(bool *)(param_1[0xe] + 0x7f2) = *(char *)param_1[0x1d] == '\r';
  local_1a0 = &DAT_1e5dd26ce10;
  if (*(char *)(param_1[0xe] + 0x7f2) != '\0') {
    local_1a0 = &DAT_1e5dd25fc4c;
  }
  local_1a8 = "got %s certificate request";
  FUN_1e5dd1599b0(param_1,3,
                  "C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_tls12_client.c"
                  ,0x9dd);
  if (*(char *)(param_1[0xe] + 0x7f2) == '\0') {
    *(undefined4 *)((longlong)param_1 + 0x13c) = 1;
LAB_1e5dd146b83:
    local_1a8 = "<= parse certificate request";
    FUN_1e5dd1599b0(param_1,2,
                    "C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_tls12_client.c"
                    ,0xa64);
    iVar4 = 0;
  }
  else {
    lVar3 = param_1[0x1d];
    lVar14 = 0xc;
    cVar1 = *(char *)(*param_1 + 9);
    uVar6 = 0xc;
    if (cVar1 != '\x01') {
      uVar6 = 4;
    }
    uVar9 = param_1[0x26];
    if (uVar6 < uVar9) {
      uVar11 = (ulonglong)*(byte *)(uVar6 + lVar3);
      lVar7 = 0xe;
      if (cVar1 != '\x01') {
        lVar7 = 6;
      }
      if (lVar7 + uVar11 < uVar9) {
        uVar2 = *(ushort *)(uVar6 + lVar3 + 1 + uVar11);
        uVar10 = (ulonglong)(ushort)(uVar2 >> 8 | uVar2 << 8);
        lVar7 = 0xf;
        if (cVar1 != '\x01') {
          lVar7 = 7;
        }
        if (lVar7 + uVar10 + uVar11 < uVar9) {
          pbVar8 = (byte *)(uVar6 + lVar3 + uVar11 + 3);
          if (uVar10 != 0) {
            lVar7 = (uVar10 - 1 >> 1) + 1;
            do {
              local_198 = (undefined1 *)CONCAT44(local_198._4_4_,(uint)pbVar8[1]);
              local_1a0 = (undefined *)CONCAT44(local_1a0._4_4_,(uint)*pbVar8);
              local_1a8 = "Supported Signature Algorithm found: %02x %02x";
              FUN_1e5dd1599b0(param_1,3,
                              "C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_tls12_client.c"
                              ,0xa37);
              pbVar8 = pbVar8 + 2;
              lVar7 = lVar7 + -1;
            } while (lVar7 != 0);
          }
          lVar13 = 0xf;
          lVar7 = uVar10 + 2 + uVar11;
          if (*(char *)(*param_1 + 9) != '\x01') {
            lVar14 = 4;
          }
          uVar2 = *(ushort *)(lVar14 + lVar3 + 1 + lVar7);
          uVar6 = (ulonglong)(ushort)(uVar2 >> 8 | uVar2 << 8);
          lVar7 = lVar7 + uVar6;
          if (*(char *)(*param_1 + 9) != '\x01') {
            lVar13 = 7;
          }
          if (param_1[0x26] == lVar13 + lVar7) {
            uVar9 = 0;
            lVar7 = (lVar14 - uVar6) + lVar3 + lVar7;
            if (uVar6 != 0) {
              do {
                uVar2 = *(ushort *)(uVar9 + 3 + lVar7);
                uVar11 = (ulonglong)(ushort)(uVar2 >> 8 | uVar2 << 8);
                local_188 = lVar7 + 5 + uVar9;
                local_180[1] = 0;
                local_180[2] = 0;
                local_180[3] = 0;
                local_180[4] = 0;
                local_180[5] = 0;
                local_180[6] = 0;
                local_180[7] = 0;
                local_180[8] = 0;
                if ((((uVar6 - uVar9) - 2 < uVar11) ||
                    (iVar4 = FUN_1e5dd11e750(&local_188,local_188 + uVar11,local_180,0x30),
                    iVar4 != 0)) ||
                   (iVar4 = FUN_1e5dd162870(&local_188,local_180[0] + local_188,local_180 + 1),
                   iVar4 != 0)) {
                  uVar12 = 0xa55;
                  goto LAB_1e5dd146bf1;
                }
                uVar5 = FUN_1e5dd162310(local_138,0x100,local_180 + 1);
                local_198 = local_138;
                local_1a0 = (undefined *)CONCAT44(local_1a0._4_4_,uVar5);
                local_1a8 = "DN hint: %.*s";
                FUN_1e5dd1599b0(param_1,3,
                                "C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_tls12_client.c"
                                ,0xa5e);
                FUN_1e5dd11e110(local_180[7]);
                uVar9 = uVar9 + 2 + uVar11;
              } while (uVar9 < uVar6);
            }
            goto LAB_1e5dd146b83;
          }
          uVar12 = 0xa42;
        }
        else {
          uVar12 = 0xa2a;
        }
      }
      else {
        uVar12 = 0xa14;
      }
    }
    else {
      uVar12 = 0xa01;
    }
LAB_1e5dd146bf1:
    local_1a8 = "bad certificate request message";
    FUN_1e5dd1599b0(param_1,1,
                    "C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_tls12_client.c"
                    ,uVar12);
    FUN_1e5dd142640(param_1,2,0x32);
    iVar4 = -0x7300;
  }
  return iVar4;
}

