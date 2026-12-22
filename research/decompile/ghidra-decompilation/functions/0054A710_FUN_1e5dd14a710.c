/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd14a710
 * RVA: 0x54A710
 * Ghidra symbol: FUN_1e5dd14a710
 * Signature: undefined FUN_1e5dd14a710(void)
 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

int FUN_1e5dd14a710(longlong *param_1)

{
  ulonglong uVar1;
  longlong lVar2;
  ushort uVar3;
  int iVar4;
  int iVar5;
  longlong lVar6;
  undefined8 uVar7;
  ulonglong uVar8;
  undefined1 *puVar9;
  undefined1 auStack_98 [32];
  char *local_78;
  ulonglong local_70;
  undefined1 local_68 [8];
  undefined1 local_60 [16];
  undefined1 local_50 [32];
  ulonglong local_30;
  
  local_30 = DAT_1e5dd2f8b80 ^ (ulonglong)auStack_98;
  lVar6 = *(longlong *)(param_1[0xe] + 0x10);
  local_78 = "=> parse certificate verify";
  FUN_1e5dd1599b0(param_1,2,
                  "C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_tls12_server.c"
                  ,0x1015);
  switch(*(undefined1 *)(lVar6 + 0x12)) {
  case 1:
  case 2:
  case 3:
  case 4:
  case 9:
  case 10:
    if (*(longlong *)(param_1[0xd] + 0x70) == 0) {
      local_78 = "<= skip parse certificate verify";
      FUN_1e5dd1599b0(param_1,2,
                      "C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_tls12_server.c"
                      ,0x101f);
      *(int *)(param_1 + 1) = (int)param_1[1] + 1;
      iVar4 = 0;
    }
    else {
      iVar4 = FUN_1e5dd141fb0(param_1,0);
      if (iVar4 == 0) {
        *(int *)(param_1 + 1) = (int)param_1[1] + 1;
        if (((int)param_1[0x1f] == 0x16) && (*(char *)param_1[0x1d] == '\x0f')) {
          lVar6 = 0xc;
          if (*(char *)(*param_1 + 9) != '\x01') {
            lVar6 = 4;
          }
          if (*(longlong *)(param_1[0xd] + 0x70) == 0) {
            iVar4 = -0x6c00;
          }
          else {
            lVar2 = *(longlong *)(param_1[0xd] + 0x70) + 0x168;
            if ((ulonglong)param_1[0x26] < lVar6 + 2U) {
              local_78 = "bad certificate verify message";
              FUN_1e5dd1599b0(param_1,1,
                              "C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_tls12_server.c"
                              ,0x104e);
              iVar4 = -0x7300;
            }
            else {
              iVar5 = FUN_1e5dd139450(((char *)param_1[0x1d])[lVar6]);
              if ((iVar5 == 0) ||
                 (iVar4 = FUN_1e5dd13b150(param_1,*(undefined1 *)(param_1[0x1d] + lVar6)),
                 iVar4 != 0)) {
                local_78 = "peer not adhering to requested sig_alg for verify message";
                FUN_1e5dd1599b0(param_1,1,
                                "C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_tls12_server.c"
                                ,0x1059);
                iVar4 = -0x6600;
              }
              else {
                puVar9 = local_60;
                if (iVar5 == 5) {
                  puVar9 = local_50;
                }
                iVar4 = FUN_1e5dd13a2e0(*(undefined1 *)(param_1[0x1d] + 1 + lVar6));
                if (iVar4 == 0) {
                  local_78 = "peer not adhering to requested sig_alg for verify message";
                  FUN_1e5dd1599b0(param_1,1,
                                  "C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_tls12_server.c"
                                  ,0x106e);
                  iVar4 = -0x6600;
                }
                else {
                  iVar4 = FUN_1e5dd0feaa0(lVar2,iVar4);
                  if (iVar4 == 0) {
                    local_78 = "sig_alg doesn\'t match cert key";
                    FUN_1e5dd1599b0(param_1,1,
                                    "C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_tls12_server.c"
                                    ,0x1076);
                    iVar4 = -0x6600;
                  }
                  else {
                    uVar1 = lVar6 + 4;
                    if ((ulonglong)param_1[0x26] < uVar1) {
                      local_78 = "bad certificate verify message";
                      FUN_1e5dd1599b0(param_1,1,
                                      "C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_tls12_server.c"
                                      ,0x107d);
                      iVar4 = -0x7300;
                    }
                    else {
                      uVar3 = *(ushort *)(param_1[0x1d] + 2 + lVar6);
                      uVar8 = (ulonglong)(ushort)(uVar3 >> 8 | uVar3 << 8);
                      if (uVar8 + uVar1 == param_1[0x26]) {
                        iVar4 = (**(code **)(param_1[0xe] + 0x20))(param_1,local_60,local_68);
                        if (iVar4 == 0) {
                          local_78 = (char *)(param_1[0x1d] + uVar1);
                          local_70 = uVar8;
                          iVar4 = FUN_1e5dd0feed0(lVar2,iVar5,puVar9,0);
                          if (iVar4 == 0) {
                            iVar4 = FUN_1e5dd1429a0(param_1);
                            if (iVar4 == 0) {
                              local_78 = "<= parse certificate verify";
                              FUN_1e5dd1599b0(param_1,2,
                                              "C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_tls12_server.c"
                                              ,0x10a0);
                              return 0;
                            }
                            local_70 = CONCAT44(local_70._4_4_,iVar4);
                            uVar7 = 0x109c;
                            local_78 = "mbedtls_ssl_update_handshake_status";
                          }
                          else {
                            local_70 = CONCAT44(local_70._4_4_,iVar4);
                            uVar7 = 0x1096;
                            local_78 = "mbedtls_pk_verify";
                          }
                        }
                        else {
                          local_70 = CONCAT44(local_70._4_4_,iVar4);
                          uVar7 = 0x108e;
                          local_78 = "calc_verify";
                        }
                        FUN_1e5dd159ac0(param_1,1,
                                        "C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_tls12_server.c"
                                        ,uVar7);
                      }
                      else {
                        local_78 = "bad certificate verify message";
                        FUN_1e5dd1599b0(param_1,1,
                                        "C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_tls12_server.c"
                                        ,0x1085);
                        iVar4 = -0x7300;
                      }
                    }
                  }
                }
              }
            }
          }
        }
        else {
          local_78 = "bad certificate verify message";
          FUN_1e5dd1599b0(param_1,1,
                          "C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_tls12_server.c"
                          ,0x1037);
          iVar4 = -0x7700;
        }
      }
      else {
        local_70 = CONCAT44(local_70._4_4_,iVar4);
        local_78 = "mbedtls_ssl_read_record";
        FUN_1e5dd159ac0(param_1,1,
                        "C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_tls12_server.c"
                        ,0x102e);
      }
    }
    break;
  default:
    local_78 = "<= skip parse certificate verify";
    FUN_1e5dd1599b0(param_1,2,
                    "C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_tls12_server.c"
                    ,0x1018);
    *(int *)(param_1 + 1) = (int)param_1[1] + 1;
    iVar4 = 0;
  }
  return iVar4;
}

