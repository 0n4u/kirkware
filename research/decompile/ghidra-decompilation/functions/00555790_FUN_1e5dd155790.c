/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd155790
 * RVA: 0x555790
 * Ghidra symbol: FUN_1e5dd155790
 * Signature: undefined FUN_1e5dd155790(void)
 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

int FUN_1e5dd155790(longlong param_1,ushort *param_2,longlong param_3,undefined8 param_4,
                   undefined8 param_5,int *param_6)

{
  ushort *puVar1;
  ushort *puVar2;
  ushort *puVar3;
  uint uVar4;
  longlong lVar5;
  undefined4 uVar6;
  int iVar7;
  int iVar8;
  int *piVar9;
  ushort *puVar10;
  ulonglong uVar11;
  undefined4 uVar12;
  undefined4 uVar13;
  ulonglong uVar14;
  ushort *puVar15;
  undefined1 auStack_2a8 [32];
  undefined8 local_288;
  ushort *local_280;
  longlong local_278;
  int local_268;
  int local_264;
  undefined8 local_258;
  ushort *local_250;
  ushort local_248 [8];
  undefined4 local_238;
  undefined4 local_1a8;
  byte local_1a4;
  char local_1a3;
  undefined1 local_1a2 [330];
  ulonglong local_58;
  
  local_58 = DAT_1e5dd2f8b80 ^ (ulonglong)auStack_2a8;
  local_278 = param_3 - (longlong)param_2;
  local_288 = "pre_shared_key extension";
  local_268 = -1;
  local_264 = -1;
  local_280 = param_2;
  local_258 = param_4;
  FUN_1e5dd159150(param_1,3,
                  "C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_tls13_server.c"
                  ,0x21c);
  iVar7 = FUN_1e5dd136fc0(param_2,param_3,9);
  if (iVar7 == 0) {
    puVar15 = param_2 + 1;
    uVar11 = (ulonglong)(ushort)(*param_2 >> 8 | *param_2 << 8);
    iVar7 = FUN_1e5dd136fc0(puVar15,param_3);
    if (iVar7 == 0) {
      puVar2 = (ushort *)((longlong)puVar15 + uVar11);
      iVar7 = FUN_1e5dd136fc0(puVar2,param_3,0x23);
      if (iVar7 == 0) {
        puVar10 = puVar2 + 1;
        uVar11 = (ulonglong)(ushort)(*puVar2 >> 8 | *puVar2 << 8);
        iVar7 = FUN_1e5dd136fc0(puVar10,param_3);
        if (iVar7 == 0) {
          puVar3 = (ushort *)(uVar11 + (longlong)puVar10);
          iVar8 = (**(code **)(*(longlong *)(param_1 + 0x70) + 0x18))
                            (param_1,param_2,(longlong)puVar2 - (longlong)param_2);
          iVar7 = -1;
          if (iVar8 != 0) {
            local_280 = (ushort *)CONCAT44(local_280._4_4_,iVar8);
            local_288 = "update_checksum";
            FUN_1e5dd159ac0(param_1,1,
                            "C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_tls13_server.c"
                            ,0x235);
            return iVar8;
          }
joined_r0x01e5dd1559f5:
          if (puVar15 < puVar2) {
            if (puVar3 <= puVar10) goto LAB_1e5dd155ec7;
            FUN_1e5dd13ace0(local_248);
            iVar7 = FUN_1e5dd136fc0(puVar15,puVar2,7);
            if (iVar7 != 0) {
              local_280 = (ushort *)0x1e5dd221900;
              local_288 = "missing input data in %s";
              FUN_1e5dd1599b0(param_1,1,
                              "C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_tls13_server.c"
                              ,0x246);
              goto LAB_1e5dd155eed;
            }
            puVar1 = puVar15 + 1;
            uVar11 = (ulonglong)(ushort)(*puVar15 >> 8 | *puVar15 << 8);
            if ((puVar2 < puVar1) || ((ulonglong)((longlong)puVar2 - (longlong)puVar1) < uVar11 + 4)
               ) {
              local_280 = (ushort *)0x1e5dd221900;
              local_288 = "missing input data in %s";
              FUN_1e5dd1599b0(param_1,1,
                              "C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_tls13_server.c"
                              ,0x249);
              goto LAB_1e5dd155eed;
            }
            uVar4 = *(uint *)((longlong)puVar1 + uVar11);
            puVar15 = (ushort *)((longlong)puVar15 + uVar11 + 6);
            if ((ulonglong)((longlong)puVar3 - (longlong)puVar10) < 0x21) {
              local_280 = (ushort *)0x1e5dd221900;
              local_288 = "missing input data in %s";
              FUN_1e5dd1599b0(param_1,1,
                              "C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_tls13_server.c"
                              ,0x24d);
              goto LAB_1e5dd155eed;
            }
            uVar14 = (ulonglong)(byte)*puVar10;
            local_250 = (ushort *)((longlong)puVar10 + 1);
            if ((puVar3 < local_250) ||
               ((ulonglong)((longlong)puVar3 - (longlong)local_250) < uVar14)) {
              local_280 = (ushort *)0x1e5dd221900;
              local_288 = "missing input data in %s";
              FUN_1e5dd1599b0(param_1,1,
                              "C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_tls13_server.c"
                              ,0x250);
              goto LAB_1e5dd155eed;
            }
            local_264 = local_264 + 1;
            puVar10 = (ushort *)((longlong)puVar10 + uVar14 + 1);
            iVar7 = local_268;
            if (local_268 == -1) {
              local_280 = local_248;
              local_288 = (char *)param_6;
              iVar8 = FUN_1e5dd153f40(param_1,puVar1,uVar11,
                                      uVar4 >> 0x18 | (uVar4 & 0xff0000) >> 8 |
                                      (uVar4 & 0xff00) << 8 | uVar4 << 0x18);
              iVar7 = local_268;
              if (iVar8 == 0) {
                local_288 = "found matched identity";
                FUN_1e5dd1599b0(param_1,4,
                                "C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_tls13_server.c"
                                ,0x25f);
                if (*param_6 == 0) {
                  uVar12 = 0;
                  param_6[1] = 0;
                  uVar11 = 5;
                  uVar6 = 0x2000009;
LAB_1e5dd155ca8:
                  uVar13 = uVar6;
                  piVar9 = param_6 + 1;
                  iVar7 = FUN_1e5dd153be0(param_1,piVar9,uVar11,uVar12);
                  if (iVar7 == 0) goto LAB_1e5dd155b3e;
                  iVar7 = 4;
                }
                else {
                  if (*param_6 != 1) {
                    return -0x6c00;
                  }
                  piVar9 = param_6 + 1;
                  uVar13 = 0;
                  *(byte *)(*(longlong *)(param_1 + 0x68) + 0xa4) = local_1a4;
                  uVar11 = (ulonglong)local_1a4;
                  *piVar9 = 0;
                  uVar6 = 0;
                  uVar12 = local_238;
                  if ((local_1a4 & 4) != 0) goto LAB_1e5dd155ca8;
LAB_1e5dd155b3e:
                  if (((uVar11 & 1) == 0) || (iVar7 = FUN_1e5dd153bb0(param_1), iVar7 == 0)) {
                    local_288 = "No suitable PSK key exchange mode";
                    FUN_1e5dd1599b0(param_1,3,
                                    "C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_tls13_server.c"
                                    ,0x283);
                    iVar7 = local_268;
                    goto joined_r0x01e5dd1559f5;
                  }
                  iVar7 = 1;
                }
                *piVar9 = iVar7;
                local_280 = (ushort *)(param_6 + 2);
                local_288._0_4_ = uVar13;
                FUN_1e5dd156ca0(param_1,local_258,param_5);
                lVar5 = *(longlong *)(param_6 + 2);
                if (lVar5 == 0) {
                  FUN_1e5dd13ac80(local_248);
                  FUN_1e5dd141770(param_1,0x33,0xffff9200);
                  return -0x6e00;
                }
                local_288 = (char *)(CONCAT44(local_288._4_4_,(uint)*(byte *)(lVar5 + 0x11)) |
                                    0x2000000);
                iVar8 = FUN_1e5dd153c10(param_1,local_250,uVar14,*param_6);
                iVar7 = local_264;
                if (iVar8 != 0) {
                  FUN_1e5dd13ac80(local_248);
                  local_288 = "Invalid binder.";
                  FUN_1e5dd1599b0(param_1,3,
                                  "C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_tls13_server.c"
                                  ,0x2a4);
                  local_280 = (ushort *)CONCAT44(local_280._4_4_,iVar8);
                  local_288 = "ssl_tls13_offered_psks_check_binder_match";
                  FUN_1e5dd159ac0(param_1,1,
                                  "C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_tls13_server.c"
                                  ,0x2a6);
                  FUN_1e5dd141770(param_1,0x33,0xffff9200);
                  return iVar8;
                }
                local_268 = local_264;
                if (*param_6 == 1) {
                  lVar5 = *(longlong *)(param_1 + 0x68);
                  *(undefined4 *)(lVar5 + 0xa0) = local_1a8;
                  *(byte *)(lVar5 + 0xa4) = local_1a4;
                  *(char *)(lVar5 + 0xa5) = local_1a3;
                  if (local_1a3 == '\0') {
                    FUN_1e5dd13ac80(local_248);
                    return -0x6c00;
                  }
                  FUN_1e5dd16b4d0(lVar5 + 0xa6,local_1a2,local_1a3);
                  FUN_1e5dd13ac80(local_248);
                }
              }
            }
            goto joined_r0x01e5dd1559f5;
          }
          if ((puVar15 == puVar2) && (puVar10 == puVar3)) {
            iVar8 = (**(code **)(*(longlong *)(param_1 + 0x70) + 0x18))
                              (param_1,puVar2,(longlong)puVar3 - (longlong)puVar2);
            if (iVar8 != 0) {
              local_280 = (ushort *)CONCAT44(local_280._4_4_,iVar8);
              local_288 = "update_checksum";
              FUN_1e5dd159ac0(param_1,1,
                              "C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_tls13_server.c"
                              ,0x2c6);
              return iVar8;
            }
            if (iVar7 != -1) {
              *(short *)(*(longlong *)(param_1 + 0x70) + 0x6a0) = (short)iVar7;
              local_288 = "Pre shared key found";
              FUN_1e5dd1599b0(param_1,3,
                              "C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_tls13_server.c"
                              ,0x2cf);
              return 0;
            }
            local_288 = "No usable PSK or ticket.";
            FUN_1e5dd1599b0(param_1,3,
                            "C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_tls13_server.c"
                            ,0x2ca);
            return -0x6c80;
          }
LAB_1e5dd155ec7:
          local_288 = "pre_shared_key extension decode error";
          FUN_1e5dd1599b0(param_1,3,
                          "C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_tls13_server.c"
                          ,700);
        }
        else {
          local_280 = (ushort *)0x1e5dd221900;
          local_288 = "missing input data in %s";
          FUN_1e5dd1599b0(param_1,1,
                          "C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_tls13_server.c"
                          ,0x22f);
        }
LAB_1e5dd155eed:
        FUN_1e5dd141770(param_1,0x32,0xffff8d00);
      }
      else {
        local_280 = (ushort *)0x1e5dd221900;
        local_288 = "missing input data in %s";
        FUN_1e5dd1599b0(param_1,1,
                        "C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_tls13_server.c"
                        ,0x22c);
        FUN_1e5dd141770(param_1,0x32,0xffff8d00);
      }
    }
    else {
      local_280 = (ushort *)0x1e5dd221900;
      local_288 = "missing input data in %s";
      FUN_1e5dd1599b0(param_1,1,
                      "C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_tls13_server.c"
                      ,0x225);
      FUN_1e5dd141770(param_1,0x32,0xffff8d00);
    }
  }
  else {
    local_280 = (ushort *)0x1e5dd221900;
    local_288 = "missing input data in %s";
    FUN_1e5dd1599b0(param_1,1,
                    "C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_tls13_server.c"
                    ,0x221);
    FUN_1e5dd141770(param_1,0x32,0xffff8d00);
  }
  return -0x7300;
}

