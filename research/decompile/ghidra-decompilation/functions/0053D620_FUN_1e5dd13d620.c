/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd13d620
 * RVA: 0x53D620
 * Ghidra symbol: FUN_1e5dd13d620
 * Signature: undefined FUN_1e5dd13d620(void)
 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

int FUN_1e5dd13d620(ulonglong *param_1,undefined4 param_2,undefined8 param_3,int param_4,
                   code *param_5,undefined8 *param_6,int param_7,int param_8,longlong param_9)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined8 *puVar3;
  byte bVar4;
  uint uVar5;
  int iVar6;
  longlong lVar7;
  longlong lVar8;
  ulonglong uVar9;
  ulonglong *puVar10;
  uint uVar11;
  uint uVar12;
  ulonglong uVar13;
  undefined8 uVar14;
  undefined4 uVar15;
  ulonglong uVar16;
  ulonglong uVar17;
  undefined1 auStack_1d8 [32];
  char *local_1b8;
  undefined8 *local_1b0;
  ulonglong local_1a8;
  uint local_1a0;
  undefined4 local_198;
  ulonglong local_188;
  undefined8 *local_180;
  undefined8 local_178;
  code *local_170;
  ulonglong local_168;
  undefined8 *local_160;
  undefined8 *local_158;
  undefined8 local_148 [32];
  ulonglong local_48;
  
  local_48 = DAT_1e5dd2f8b80 ^ (ulonglong)auStack_1d8;
  *(int *)(param_1 + 0xf) = param_4;
  local_170 = param_5;
  *(int *)((longlong)param_1 + 0x7c) = param_7;
  local_158 = param_6;
  uVar14 = param_6[1];
  *(undefined8 *)((longlong)param_1 + 0x182) = *param_6;
  *(undefined8 *)((longlong)param_1 + 0x18a) = uVar14;
  uVar14 = param_6[3];
  *(undefined8 *)((longlong)param_1 + 0x192) = param_6[2];
  *(undefined8 *)((longlong)param_1 + 0x19a) = uVar14;
  uVar15 = *(undefined4 *)((longlong)param_6 + 0x24);
  uVar1 = *(undefined4 *)(param_6 + 5);
  uVar2 = *(undefined4 *)((longlong)param_6 + 0x2c);
  *(undefined4 *)((longlong)param_1 + 0x1a2) = *(undefined4 *)(param_6 + 4);
  *(undefined4 *)((longlong)param_1 + 0x1a6) = uVar15;
  *(undefined4 *)((longlong)param_1 + 0x1aa) = uVar1;
  *(undefined4 *)((longlong)param_1 + 0x1ae) = uVar2;
  uVar15 = *(undefined4 *)((longlong)param_6 + 0x34);
  uVar1 = *(undefined4 *)(param_6 + 7);
  uVar2 = *(undefined4 *)((longlong)param_6 + 0x3c);
  *(undefined4 *)((longlong)param_1 + 0x1b2) = *(undefined4 *)(param_6 + 6);
  *(undefined4 *)((longlong)param_1 + 0x1b6) = uVar15;
  *(undefined4 *)((longlong)param_1 + 0x1ba) = uVar1;
  *(undefined4 *)((longlong)param_1 + 0x1be) = uVar2;
  if (param_7 == 0x304) {
    return -0x6c00;
  }
  local_178 = param_3;
  lVar7 = FUN_1e5dd145da0(param_2);
  if (lVar7 == 0) {
    local_1b0 = (undefined8 *)CONCAT44(local_1b0._4_4_,param_2);
    local_1b8 = "ciphersuite info for %d not found";
    FUN_1e5dd1599b0(param_9,1,
                    "C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_tls.c"
                    ,0x21b5);
    return -0x7100;
  }
  uVar16 = 0;
  uVar15 = 0;
  lVar8 = FUN_1e5dd12b670(*(undefined1 *)(lVar7 + 0x10));
  uVar12 = 0;
  if (lVar8 != 0) {
    uVar5 = *(uint *)(lVar8 + 8) >> 0xc & 0xf;
    if (uVar5 == 2) {
      uVar12 = 1;
    }
    else {
      uVar12 = 0;
      if ((uVar5 < 0xc) && ((0x940U >> uVar5 & 1) != 0)) {
        uVar12 = 3;
      }
    }
  }
  if ((param_4 == 1) && (uVar12 == 1)) {
    uVar12 = 2;
  }
  else if (uVar12 == 3) {
    uVar17 = 0x10;
    if ((*(byte *)(lVar7 + 0x13) & 2) != 0) {
      uVar17 = 8;
    }
    param_1[4] = uVar17;
  }
  lVar8 = FUN_1e5dd12b670(*(undefined1 *)(lVar7 + 0x10));
  if (lVar8 == 0) {
    local_1b0 = (undefined8 *)CONCAT44(local_1b0._4_4_,(uint)*(byte *)(lVar7 + 0x10));
    local_1b8 = "cipher info for %u not found";
    FUN_1e5dd1599b0(param_9,1,
                    "C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_tls.c"
                    ,0x21d2);
    return -0x7100;
  }
  local_180 = (undefined8 *)FUN_1e5dd101e70(*(undefined1 *)(lVar7 + 0x11));
  if (local_180 == (undefined8 *)0x0) {
    local_1b0 = (undefined8 *)CONCAT44(local_1b0._4_4_,(uint)*(byte *)(lVar7 + 0x11));
    local_1b8 = "mbedtls_md info for %u not found";
    FUN_1e5dd1599b0(param_9,1,
                    "C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_tls.c"
                    ,0x21e2);
    return -0x7100;
  }
  if (*(char *)(*(longlong *)(param_9 + 0x70) + 0x798) == '\x01') {
    local_1b8 = "Copy CIDs into SSL transform";
    FUN_1e5dd1599b0(param_9,3,
                    "C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_tls.c"
                    ,0x21eb);
    *(undefined1 *)(param_1 + 0x28) = *(undefined1 *)(param_9 + 0x218);
    FUN_1e5dd16b4d0((longlong)param_1 + 0x142,param_9 + 0x1f8,*(undefined1 *)(param_9 + 0x218));
    local_1a8 = (ulonglong)(byte)param_1[0x28];
    local_1b8 = "Incoming CID";
    local_1b0 = (undefined8 *)((longlong)param_1 + 0x142);
    FUN_1e5dd159150(param_9,3,
                    "C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_tls.c"
                    ,0x21f0);
    *(undefined1 *)((longlong)param_1 + 0x141) =
         *(undefined1 *)(*(longlong *)(param_9 + 0x70) + 0x7b9);
    FUN_1e5dd16b4d0((longlong)param_1 + 0x162,*(longlong *)(param_9 + 0x70) + 0x799,
                    *(undefined1 *)(*(longlong *)(param_9 + 0x70) + 0x7b9));
    local_1a8 = (ulonglong)*(byte *)((longlong)param_1 + 0x141);
    local_1b8 = "Outgoing CID";
    local_1b0 = (undefined8 *)((longlong)param_1 + 0x162);
    FUN_1e5dd159150(param_9,3,
                    "C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_tls.c"
                    ,0x21f6);
  }
  local_1b0 = local_148;
  local_1a8 = 0x100;
  local_1b8 = (char *)0x40;
  iVar6 = (*local_170)(local_178,0x30,"key expansion",param_6);
  if (iVar6 != 0) {
    local_1b0 = (undefined8 *)CONCAT44(local_1b0._4_4_,iVar6);
    local_1b8 = "prf";
    FUN_1e5dd159ac0(param_9,1,
                    "C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_tls.c"
                    ,0x21ff);
    return iVar6;
  }
  local_1b0 = (undefined8 *)FUN_1e5dd145e50(param_2);
  local_1b8 = "ciphersuite = %s";
  FUN_1e5dd1599b0(param_9,3,
                  "C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_tls.c"
                  ,0x2204);
  local_1a8 = 0x30;
  local_1b0 = (undefined8 *)local_178;
  local_1b8 = "master secret";
  FUN_1e5dd159150(param_9,3,
                  "C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_tls.c"
                  ,0x2205);
  local_1a8 = 0x40;
  local_1b0 = param_6;
  local_1b8 = "random bytes";
  FUN_1e5dd159150(param_9,4,
                  "C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_tls.c"
                  ,0x2206);
  local_1b0 = local_148;
  local_1a8 = 0x100;
  local_1b8 = "key block";
  FUN_1e5dd159150(param_9,4,
                  "C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_tls.c"
                  ,0x2207);
  puVar3 = local_180;
  uVar5 = (*(uint *)(lVar8 + 8) >> 2 & 0x3c0) >> 3;
  uVar17 = (ulonglong)uVar5;
  if (uVar12 == 3) {
    param_1[3] = 0;
    param_1[1] = 0xc;
    uVar9 = 0xc;
    if ((*(uint *)(lVar8 + 8) & 0xf000) != 0xb000) {
      uVar9 = 4;
    }
    param_1[2] = uVar9;
    uVar9 = (param_1[4] - uVar9) + 0xc;
    uVar11 = 0xc;
LAB_1e5dd13db8a:
    local_1a0 = uVar11;
    *param_1 = uVar9;
    local_198 = (undefined4)param_1[3];
    local_1a8 = CONCAT44(local_1a8._4_4_,(int)uVar9);
    local_1b0 = (undefined8 *)CONCAT44(local_1b0._4_4_,uVar5);
    local_1b8 = "keylen: %u, minlen: %u, ivlen: %u, maclen: %u";
    FUN_1e5dd1599b0(param_9,3,
                    "C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_tls.c"
                    ,0x2281);
    if (param_8 == 0) {
      uVar9 = param_1[2];
      local_188 = (longlong)local_148 + uVar16 * 2;
      uVar13 = (longlong)local_148 + uVar16 * 2 + uVar17;
      local_160 = local_148;
      local_180 = (undefined8 *)((longlong)local_148 + uVar16);
      if (uVar9 == 0) {
        uVar9 = param_1[1];
      }
      local_168 = uVar13;
      FUN_1e5dd16b4d0(param_1 + 5,uVar13 + uVar17,uVar9);
      puVar10 = param_1 + 7;
    }
    else {
      if (param_8 != 1) {
        local_1b8 = "should never happen";
        FUN_1e5dd1599b0(param_9,1,
                        "C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_tls.c"
                        ,0x22a5);
        iVar6 = -0x6c00;
        goto LAB_1e5dd13df33;
      }
      uVar9 = param_1[2];
      uVar13 = (longlong)local_148 + uVar16 * 2 + uVar17;
      local_168 = (longlong)local_148 + uVar16 * 2;
      local_160 = (undefined8 *)((longlong)local_148 + uVar16);
      local_180 = local_148;
      if (uVar9 == 0) {
        uVar9 = param_1[1];
      }
      local_188 = uVar13;
      FUN_1e5dd16b4d0(param_1 + 7,uVar13 + uVar17,uVar9);
      puVar10 = param_1 + 5;
    }
    FUN_1e5dd16b4d0(puVar10,uVar13 + uVar17 + uVar9,uVar9);
    if (*(code **)(param_9 + 0x220) != (code *)0x0) {
      if (local_170 == FUN_1e5dd13e4b0) {
        uVar15 = 1;
      }
      else if (local_170 == FUN_1e5dd13e460) {
        uVar15 = 2;
      }
      local_1a8 = CONCAT44(local_1a8._4_4_,uVar15);
      local_1b0 = local_158;
      local_1b8 = (char *)(local_158 + 4);
      (**(code **)(param_9 + 0x220))(*(undefined8 *)(param_9 + 0x228),0,local_178,0x30);
    }
    iVar6 = FUN_1e5dd12b8d0(param_1 + 0x10,lVar8);
    if (iVar6 == 0) {
      iVar6 = FUN_1e5dd12b8d0(param_1 + 0x1c,lVar8);
      if (iVar6 == 0) {
        iVar6 = FUN_1e5dd12b820(param_1 + 0x10,local_188,*(uint *)(lVar8 + 8) >> 2 & 0x3c0,1);
        if (iVar6 == 0) {
          iVar6 = FUN_1e5dd12b820(param_1 + 0x1c,local_168,*(uint *)(lVar8 + 8) >> 2 & 0x3c0,0);
          if (iVar6 == 0) {
            if ((*(uint *)(lVar8 + 8) & 0xf000) != 0x2000) {
LAB_1e5dd13de73:
              if ((uVar16 != 0) &&
                 (iVar6 = FUN_1e5dd101cf0(param_1 + 9,local_160,uVar16), iVar6 == 0)) {
                iVar6 = FUN_1e5dd101cf0(param_1 + 0xc,local_180,uVar16);
              }
              goto LAB_1e5dd13df33;
            }
            iVar6 = FUN_1e5dd12b760(param_1 + 0x10,4);
            if (iVar6 == 0) {
              iVar6 = FUN_1e5dd12b760(param_1 + 0x1c,4);
              if (iVar6 == 0) goto LAB_1e5dd13de73;
              local_1b0 = (undefined8 *)CONCAT44(local_1b0._4_4_,iVar6);
              uVar14 = 0x22f5;
              local_1b8 = "mbedtls_cipher_set_padding_mode";
            }
            else {
              local_1b0 = (undefined8 *)CONCAT44(local_1b0._4_4_,iVar6);
              uVar14 = 0x22ef;
              local_1b8 = "mbedtls_cipher_set_padding_mode";
            }
          }
          else {
            local_1b0 = (undefined8 *)CONCAT44(local_1b0._4_4_,iVar6);
            uVar14 = 0x22e7;
            local_1b8 = "mbedtls_cipher_setkey";
          }
        }
        else {
          local_1b0 = (undefined8 *)CONCAT44(local_1b0._4_4_,iVar6);
          uVar14 = 0x22e0;
          local_1b8 = "mbedtls_cipher_setkey";
        }
      }
      else {
        local_1b0 = (undefined8 *)CONCAT44(local_1b0._4_4_,iVar6);
        uVar14 = 0x22d9;
        local_1b8 = "mbedtls_cipher_setup";
      }
    }
    else {
      local_1b0 = (undefined8 *)CONCAT44(local_1b0._4_4_,iVar6);
      uVar14 = 0x22d3;
      local_1b8 = "mbedtls_cipher_setup";
    }
  }
  else {
    if (2 < uVar12) {
      local_1b8 = "should never happen";
      FUN_1e5dd1599b0(param_9,1,
                      "C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_tls.c"
                      ,0x2279);
      return -0x6c00;
    }
    local_188 = (ulonglong)(*(uint *)(lVar8 + 8) & 0x1f);
    iVar6 = FUN_1e5dd101f40(param_1 + 9,local_180,1);
    if ((iVar6 == 0) && (iVar6 = FUN_1e5dd101f40(param_1 + 0xc,puVar3,1), iVar6 == 0)) {
      bVar4 = FUN_1e5dd101b90(puVar3);
      uVar16 = (ulonglong)bVar4;
      param_1[3] = uVar16;
      uVar11 = *(uint *)(lVar8 + 8) >> 3 & 0x1c;
      param_1[1] = (ulonglong)uVar11;
      uVar9 = uVar16;
      if (uVar12 != 0) {
        if (uVar12 != 2) {
          uVar9 = uVar16 - uVar16 % local_188;
        }
        *param_1 = uVar9 + local_188;
        if (param_7 != 0x303) {
          local_1b8 = "should never happen";
          FUN_1e5dd1599b0(param_9,1,
                          "C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_tls.c"
                          ,0x2271);
          iVar6 = -0x6c00;
          goto LAB_1e5dd13df33;
        }
        uVar9 = uVar9 + local_188 + (ulonglong)uVar11;
      }
      goto LAB_1e5dd13db8a;
    }
    local_1b0 = (undefined8 *)CONCAT44(local_1b0._4_4_,iVar6);
    local_1b8 = "mbedtls_md_setup";
    uVar14 = 0x2248;
  }
  FUN_1e5dd159ac0(param_9,1,
                  "C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_tls.c"
                  ,uVar14);
LAB_1e5dd13df33:
  FUN_1e5dd1016b0(local_148,0x100);
  return iVar6;
}

