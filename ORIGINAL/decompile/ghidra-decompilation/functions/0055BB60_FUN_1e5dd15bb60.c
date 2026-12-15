/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd15bb60
 * RVA: 0x55BB60
 * Ghidra symbol: FUN_1e5dd15bb60
 * Signature: undefined FUN_1e5dd15bb60(void)
 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

undefined8
FUN_1e5dd15bb60(longlong *param_1,ushort *param_2,ushort *param_3,undefined8 param_4,
               undefined8 param_5)

{
  ushort uVar1;
  ushort uVar2;
  longlong lVar3;
  int iVar4;
  uint uVar5;
  int iVar6;
  undefined8 uVar7;
  ushort *puVar8;
  uint uVar9;
  ushort uVar10;
  longlong lVar11;
  uint *puVar12;
  ulonglong uVar13;
  undefined1 auStack_e8 [32];
  char *local_c8;
  char *local_c0;
  ushort *local_b8;
  ulonglong local_b0;
  uint local_a8;
  undefined4 local_a4;
  undefined8 local_a0;
  undefined8 local_98;
  undefined1 local_88 [64];
  ulonglong local_48;
  
  local_48 = DAT_1e5dd2f8b80 ^ (ulonglong)auStack_e8;
  puVar12 = (uint *)0x0;
  lVar11 = 2;
  local_98 = param_4;
  iVar4 = FUN_1e5dd136fc0(param_2,param_3);
  if (iVar4 == 0) {
    lVar3 = param_1[0xe];
    uVar1 = *param_2;
    param_2 = (ushort *)((longlong)param_2 + lVar11);
    uVar10 = uVar1 >> 8 | uVar1 << 8;
    if ((((lVar3 != 0) && (*(char *)(lVar3 + 0xf) == '\x01')) &&
        (puVar8 = *(ushort **)(lVar3 + 0x70), puVar8 != (ushort *)0x0)) ||
       (puVar8 = *(ushort **)(*param_1 + 0xf0), puVar8 != (ushort *)0x0)) {
      uVar2 = *puVar8;
      while (uVar2 != 0) {
        if (uVar2 == uVar10) {
          iVar4 = FUN_1e5dd13a2e0((char)(uVar1 >> 8));
          uVar5 = FUN_1e5dd139450(uVar1 & 0xff);
          if ((iVar4 == 0) || (uVar5 == 0)) {
            if (uVar10 == 0x804) {
              uVar5 = 9;
            }
            else if (uVar10 == 0x805) {
              uVar5 = 10;
            }
            else {
              if (uVar10 != 0x806) goto LAB_1e5dd15bc91;
              uVar5 = 0xb;
            }
            iVar4 = 6;
          }
          local_c0 = (char *)CONCAT44(local_c0._4_4_,(uint)uVar10);
          local_c8 = "Certificate Verify: Signature algorithm ( %04x )";
          FUN_1e5dd1599b0(param_1,3,
                          "C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_tls13_generic.c"
                          ,0x121);
          iVar6 = FUN_1e5dd0feaa0(*(longlong *)(param_1[0xd] + 0x70) + 0x168,iVar4);
          if (iVar6 == 0) {
            local_c8 = "signature algorithm doesn\'t match cert key";
            FUN_1e5dd1599b0(param_1,1,
                            "C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_tls13_generic.c"
                            ,0x127);
          }
          else {
            if ((param_3 < param_2) || ((ulonglong)((longlong)param_3 - (longlong)param_2) < 2)) {
              local_c0 = "ssl_tls13_parse_certificate_verify";
              local_c8 = "missing input data in %s";
              FUN_1e5dd1599b0(param_1,1,
                              "C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_tls13_generic.c"
                              ,299);
              FUN_1e5dd141770(param_1,0x32,0xffff8d00);
              return 0xffff8d00;
            }
            puVar8 = param_2 + 1;
            uVar13 = (ulonglong)(ushort)(*param_2 >> 8 | *param_2 << 8);
            if ((param_3 < puVar8) || ((ulonglong)((longlong)param_3 - (longlong)puVar8) < uVar13))
            {
              local_c0 = "ssl_tls13_parse_certificate_verify";
              local_c8 = "missing input data in %s";
              FUN_1e5dd1599b0(param_1,1,
                              "C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_tls13_generic.c"
                              ,0x12e);
              FUN_1e5dd141770(param_1,0x32,0xffff8d00);
              return 0xffff8d00;
            }
            local_c0 = (char *)&local_a0;
            local_c8 = (char *)0x40;
            iVar6 = FUN_1e5dd0fb170(uVar5 | 0x2000000,local_98,param_5,local_88);
            if (iVar6 == 0) {
              local_b8 = (ushort *)local_a0;
              local_c0 = local_88;
              local_c8 = "verify hash";
              FUN_1e5dd159150(param_1,3,
                              "C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_tls13_generic.c"
                              ,0x13b);
              if (iVar4 == 6) {
                uVar9 = uVar5 & 0xff | 0x2000000;
                if (uVar9 == 0x2000003) {
                  local_a4 = 0x10;
                }
                else if (uVar9 + 0xfdfffffc < 2) {
                  local_a4 = 0x14;
                }
                else {
                  if (uVar9 == 0x2000008) goto LAB_1e5dd15bf28;
                  if (uVar9 == 0x2000009) goto LAB_1e5dd15bf1e;
                  if (uVar9 == 0x200000a) {
LAB_1e5dd15bf14:
                    local_a4 = 0x30;
                  }
                  else if (uVar9 == 0x200000b) {
                    local_a4 = 0x40;
                  }
                  else if (uVar9 == 0x200000c) {
LAB_1e5dd15bf28:
                    local_a4 = 0x1c;
                  }
                  else {
                    if (uVar9 != 0x200000d) {
                      if (uVar9 == 0x2000010) goto LAB_1e5dd15bf28;
                      if (uVar9 != 0x2000011) {
                        if (uVar9 == 0x2000012) goto LAB_1e5dd15bf14;
                        local_a4 = 0;
                        if (uVar9 == 0x2000013) {
                          local_a4 = 0x40;
                        }
                        goto LAB_1e5dd15bf3a;
                      }
                    }
LAB_1e5dd15bf1e:
                    local_a4 = 0x20;
                  }
                }
LAB_1e5dd15bf3a:
                puVar12 = &local_a8;
                local_a8 = uVar5;
              }
              local_c0 = (char *)local_a0;
              local_c8 = local_88;
              local_b8 = puVar8;
              local_b0 = uVar13;
              uVar7 = FUN_1e5dd0fef70(iVar4,puVar12,*(longlong *)(param_1[0xd] + 0x70) + 0x168,uVar5
                                     );
              if ((int)uVar7 == 0) {
                return uVar7;
              }
              local_c0 = (char *)CONCAT44(local_c0._4_4_,(int)uVar7);
              local_c8 = "mbedtls_pk_verify_ext";
              FUN_1e5dd159ac0(param_1,1,
                              "C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_tls13_generic.c"
                              ,0x14b);
            }
            else {
              local_c0 = (char *)CONCAT44(local_c0._4_4_,iVar6);
              local_c8 = "hash computation PSA error";
              FUN_1e5dd159ac0(param_1,1,
                              "C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_tls13_generic.c"
                              ,0x137);
            }
          }
          goto LAB_1e5dd15bc91;
        }
        puVar8 = (ushort *)((longlong)puVar8 + lVar11);
        uVar2 = *puVar8;
      }
    }
    local_c0 = (char *)CONCAT44(local_c0._4_4_,(uint)uVar10);
    local_c8 = "Received signature algorithm(%04x) is not offered.";
    FUN_1e5dd1599b0(param_1,1,
                    "C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_tls13_generic.c"
                    ,0x112);
LAB_1e5dd15bc91:
    FUN_1e5dd141770(param_1,0x33,0xffff9200);
    uVar7 = 0xffff9200;
  }
  else {
    local_c0 = "ssl_tls13_parse_certificate_verify";
    local_c8 = "missing input data in %s";
    FUN_1e5dd1599b0(param_1,1,
                    "C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_tls13_generic.c"
                    ,0xfa);
    FUN_1e5dd141770(param_1,0x32,0xffff8d00);
    uVar7 = 0xffff8d00;
  }
  return uVar7;
}

