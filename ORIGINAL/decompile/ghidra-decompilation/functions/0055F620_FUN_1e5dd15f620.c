/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd15f620
 * RVA: 0x55F620
 * Ghidra symbol: FUN_1e5dd15f620
 * Signature: undefined FUN_1e5dd15f620(void)
 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

ulonglong FUN_1e5dd15f620(longlong param_1,ulonglong param_2,undefined8 param_3,longlong param_4)

{
  longlong lVar1;
  int iVar2;
  undefined4 uVar3;
  ulonglong uVar4;
  undefined8 uVar5;
  ulonglong uVar6;
  longlong lVar7;
  undefined1 *puVar8;
  undefined1 auStack_d8 [32];
  char *local_b8;
  undefined8 local_b0;
  undefined4 local_a8;
  undefined4 local_a0;
  undefined4 local_98;
  undefined4 local_90;
  ulonglong local_88;
  longlong local_80;
  char *local_78;
  char local_70 [24];
  ulonglong local_58;
  
  local_58 = DAT_1e5dd2f8b80 ^ (ulonglong)auStack_d8;
  local_88 = param_2;
  local_80 = param_1;
  if (param_4 == 0) {
    iVar2 = FUN_1e5dcc2b4f0(param_1,param_2,"\nCertificate is uninitialised!\n");
    if ((-1 < iVar2) && ((ulonglong)(longlong)iVar2 < local_88)) {
      return (ulonglong)(uint)(iVar2 + ((int)param_2 - (int)local_88));
    }
  }
  else {
    local_b8._0_4_ = *(undefined4 *)(param_4 + 0x38);
    iVar2 = FUN_1e5dcc2b4f0(param_1,param_2,"%scert. version     : %d\n",param_3);
    if ((-1 < iVar2) && (uVar4 = (ulonglong)iVar2, uVar4 < local_88)) {
      local_80 = local_80 + uVar4;
      local_88 = local_88 - uVar4;
      iVar2 = FUN_1e5dcc2b4f0(local_80,local_88,"%sserial number     : ",param_3);
      if ((-1 < iVar2) && (uVar4 = (ulonglong)iVar2, uVar4 < local_88)) {
        local_80 = local_80 + uVar4;
        local_88 = local_88 - uVar4;
        iVar2 = FUN_1e5dd1641b0(local_80,local_88,param_4 + 0x40);
        if ((-1 < iVar2) && (uVar4 = (ulonglong)iVar2, uVar4 < local_88)) {
          local_80 = local_80 + uVar4;
          local_88 = local_88 - uVar4;
          iVar2 = FUN_1e5dcc2b4f0(local_80,local_88,"\n%sissuer name       : ",param_3);
          if ((-1 < iVar2) && (uVar4 = (ulonglong)iVar2, uVar4 < local_88)) {
            local_80 = local_80 + uVar4;
            local_88 = local_88 - uVar4;
            iVar2 = FUN_1e5dd162310(local_80,local_88,param_4 + 0xa0);
            if ((-1 < iVar2) && (uVar4 = (ulonglong)iVar2, uVar4 < local_88)) {
              local_80 = local_80 + uVar4;
              local_88 = local_88 - uVar4;
              iVar2 = FUN_1e5dcc2b4f0(local_80,local_88,"\n%ssubject name      : ",param_3);
              if ((-1 < iVar2) && (uVar4 = (ulonglong)iVar2, uVar4 < local_88)) {
                local_80 = local_80 + uVar4;
                local_88 = local_88 - uVar4;
                iVar2 = FUN_1e5dd162310(local_80,local_88,param_4 + 0xe0);
                if ((-1 < iVar2) && (uVar4 = (ulonglong)iVar2, uVar4 < local_88)) {
                  local_80 = local_80 + uVar4;
                  local_88 = local_88 - uVar4;
                  local_90 = *(undefined4 *)(param_4 + 0x134);
                  local_98 = *(undefined4 *)(param_4 + 0x130);
                  local_a0 = *(undefined4 *)(param_4 + 300);
                  local_a8 = *(undefined4 *)(param_4 + 0x128);
                  local_b0._0_4_ = *(undefined4 *)(param_4 + 0x124);
                  local_b8._0_4_ = *(undefined4 *)(param_4 + 0x120);
                  iVar2 = FUN_1e5dcc2b4f0(local_80,local_88,
                                          "\n%sissued  on        : %04d-%02d-%02d %02d:%02d:%02d",
                                          param_3);
                  if ((-1 < iVar2) && (uVar4 = (ulonglong)iVar2, uVar4 < local_88)) {
                    local_80 = local_80 + uVar4;
                    local_88 = local_88 - uVar4;
                    local_90 = *(undefined4 *)(param_4 + 0x14c);
                    local_98 = *(undefined4 *)(param_4 + 0x148);
                    local_a0 = *(undefined4 *)(param_4 + 0x144);
                    local_a8 = *(undefined4 *)(param_4 + 0x140);
                    local_b0 = CONCAT44(local_b0._4_4_,*(undefined4 *)(param_4 + 0x13c));
                    local_b8._0_4_ = *(undefined4 *)(param_4 + 0x138);
                    iVar2 = FUN_1e5dcc2b4f0(local_80,local_88,
                                            "\n%sexpires on        : %04d-%02d-%02d %02d:%02d:%02d",
                                            param_3);
                    if ((-1 < iVar2) && (uVar4 = (ulonglong)iVar2, uVar4 < local_88)) {
                      local_80 = local_80 + uVar4;
                      local_88 = local_88 - uVar4;
                      iVar2 = FUN_1e5dcc2b4f0(local_80,local_88,"\n%ssigned using      : ",param_3);
                      if ((-1 < iVar2) && (uVar4 = (ulonglong)iVar2, uVar4 < local_88)) {
                        local_80 = local_80 + uVar4;
                        local_88 = local_88 - uVar4;
                        local_b0 = *(undefined8 *)(param_4 + 0x2d8);
                        local_b8 = (char *)CONCAT44(local_b8._4_4_,*(undefined4 *)(param_4 + 0x2d0))
                        ;
                        iVar2 = FUN_1e5dd1642c0(local_80,local_88,param_4 + 0x58,
                                                *(undefined4 *)(param_4 + 0x2d4));
                        if ((-1 < iVar2) && (uVar4 = (ulonglong)iVar2, uVar4 < local_88)) {
                          local_80 = local_80 + uVar4;
                          local_88 = local_88 - uVar4;
                          uVar5 = FUN_1e5dd0feba0(param_4 + 0x168);
                          uVar4 = FUN_1e5dd163e50(local_70,0x12,uVar5);
                          if ((int)uVar4 != 0) {
                            return uVar4;
                          }
                          uVar3 = FUN_1e5dd0feb80(param_4 + 0x168);
                          local_b0 = CONCAT44(local_b0._4_4_,uVar3);
                          local_b8 = local_70;
                          iVar2 = FUN_1e5dcc2b4f0(local_80,local_88,"\n%s%-18s: %d bits",param_3);
                          if ((-1 < iVar2) && (uVar4 = (ulonglong)iVar2, uVar4 < local_88)) {
                            local_88 = local_88 - uVar4;
                            local_80 = local_80 + uVar4;
                            if ((*(uint *)(param_4 + 0x280) & 0x100) != 0) {
                              local_b8 = "false";
                              if (*(int *)(param_4 + 0x284) != 0) {
                                local_b8 = "true";
                              }
                              iVar2 = FUN_1e5dcc2b4f0(local_80,local_88,
                                                      "\n%sbasic constraints : CA=%s",param_3);
                              if (iVar2 < 0) {
                                return 0xffffd680;
                              }
                              uVar4 = (ulonglong)iVar2;
                              if (local_88 <= uVar4) {
                                return 0xffffd680;
                              }
                              local_88 = local_88 - uVar4;
                              local_80 = local_80 + uVar4;
                              if (0 < *(int *)(param_4 + 0x288)) {
                                iVar2 = FUN_1e5dcc2b4f0(local_80,local_88,", max_pathlen=%d",
                                                        *(int *)(param_4 + 0x288) + -1);
                                if (iVar2 < 0) {
                                  return 0xffffd680;
                                }
                                uVar4 = (ulonglong)iVar2;
                                if (local_88 <= uVar4) {
                                  return 0xffffd680;
                                }
                                local_88 = local_88 - uVar4;
                                local_80 = local_80 + uVar4;
                              }
                            }
                            if ((*(byte *)(param_4 + 0x280) & 0x20) != 0) {
                              iVar2 = FUN_1e5dcc2b4f0(local_80,local_88,"\n%ssubject alt name  :",
                                                      param_3);
                              if (iVar2 < 0) {
                                return 0xffffd680;
                              }
                              uVar4 = (ulonglong)iVar2;
                              if (local_88 <= uVar4) {
                                return 0xffffd680;
                              }
                              local_80 = local_80 + uVar4;
                              local_88 = local_88 - uVar4;
                              uVar4 = FUN_1e5dd1638b0(&local_80,&local_88,param_4 + 0x1c0,param_3);
                              if ((int)uVar4 != 0) {
                                return uVar4;
                              }
                            }
                            if ((*(uint *)(param_4 + 0x280) & 0x10000) != 0) {
                              iVar2 = FUN_1e5dcc2b4f0(local_80,local_88,"\n%scert. type        : ",
                                                      param_3);
                              if (iVar2 < 0) {
                                return 0xffffd680;
                              }
                              uVar4 = (ulonglong)iVar2;
                              if (local_88 <= uVar4) {
                                return 0xffffd680;
                              }
                              local_80 = local_80 + uVar4;
                              local_88 = local_88 - uVar4;
                              uVar4 = FUN_1e5dd163460(&local_80,&local_88,
                                                      *(undefined1 *)(param_4 + 0x2b0));
                              if ((int)uVar4 != 0) {
                                return uVar4;
                              }
                            }
                            if ((*(byte *)(param_4 + 0x280) & 4) != 0) {
                              iVar2 = FUN_1e5dcc2b4f0(local_80,local_88,"\n%skey usage         : ",
                                                      param_3);
                              if (iVar2 < 0) {
                                return 0xffffd680;
                              }
                              uVar4 = (ulonglong)iVar2;
                              if (local_88 <= uVar4) {
                                return 0xffffd680;
                              }
                              local_80 = local_80 + uVar4;
                              local_88 = local_88 - uVar4;
                              uVar4 = FUN_1e5dd163670(&local_80,&local_88,
                                                      *(undefined4 *)(param_4 + 0x28c));
                              if ((int)uVar4 != 0) {
                                return uVar4;
                              }
                            }
                            puVar8 = &DAT_1e5dd243c45;
                            uVar4 = local_88;
                            lVar7 = local_80;
                            if ((*(uint *)(param_4 + 0x280) & 0x800) != 0) {
                              iVar2 = FUN_1e5dcc2b4f0(local_80,local_88,"\n%sext key usage     : ",
                                                      param_3);
                              if (iVar2 < 0) {
                                return 0xffffd680;
                              }
                              uVar4 = (ulonglong)iVar2;
                              if (local_88 <= uVar4) {
                                return 0xffffd680;
                              }
                              lVar7 = local_80 + uVar4;
                              uVar4 = local_88 - uVar4;
                              local_80 = lVar7;
                              local_88 = uVar4;
                              for (lVar1 = param_4 + 0x290; lVar1 != 0;
                                  lVar1 = *(longlong *)(lVar1 + 0x18)) {
                                iVar2 = FUN_1e5dd11ec50(lVar1,&local_78);
                                if (iVar2 != 0) {
                                  local_78 = "???";
                                }
                                local_b8 = local_78;
                                iVar2 = FUN_1e5dcc2b4f0(lVar7,uVar4,&DAT_1e5dd1b8530,puVar8);
                                if (iVar2 < 0) {
                                  return 0xffffd680;
                                }
                                uVar6 = (ulonglong)iVar2;
                                if (uVar4 <= uVar6) {
                                  return 0xffffd680;
                                }
                                puVar8 = &DAT_1e5dd26d1d8;
                                uVar4 = uVar4 - uVar6;
                                lVar7 = lVar7 + uVar6;
                              }
                            }
                            local_80 = lVar7;
                            local_88 = uVar4;
                            puVar8 = &DAT_1e5dd243c45;
                            uVar4 = local_88;
                            lVar7 = local_80;
                            if ((*(byte *)(param_4 + 0x280) & 8) != 0) {
                              iVar2 = FUN_1e5dcc2b4f0(local_80,local_88,
                                                      "\n%scertificate policies : ",param_3);
                              if (iVar2 < 0) {
                                return 0xffffd680;
                              }
                              uVar6 = (ulonglong)iVar2;
                              if (local_88 <= uVar6) {
                                return 0xffffd680;
                              }
                              uVar4 = local_88 - uVar6;
                              lVar7 = local_80 + uVar6;
                              local_88 = uVar4;
                              local_80 = lVar7;
                              for (param_4 = param_4 + 0x260; param_4 != 0;
                                  param_4 = *(longlong *)(param_4 + 0x18)) {
                                iVar2 = FUN_1e5dd11ea10(param_4,&local_78);
                                if (iVar2 != 0) {
                                  local_78 = "???";
                                }
                                local_b8 = local_78;
                                iVar2 = FUN_1e5dcc2b4f0(lVar7,uVar4,&DAT_1e5dd1b8530,puVar8);
                                if (iVar2 < 0) {
                                  return 0xffffd680;
                                }
                                uVar6 = (ulonglong)iVar2;
                                if (uVar4 <= uVar6) {
                                  return 0xffffd680;
                                }
                                puVar8 = &DAT_1e5dd26d1d8;
                                uVar4 = uVar4 - uVar6;
                                lVar7 = lVar7 + uVar6;
                              }
                            }
                            local_80 = lVar7;
                            local_88 = uVar4;
                            iVar2 = FUN_1e5dcc2b4f0(local_80,local_88,&DAT_1e5dd261cfc);
                            if ((-1 < iVar2) && ((ulonglong)(longlong)iVar2 < local_88)) {
                              return (ulonglong)(uint)(iVar2 + ((int)param_2 - (int)local_88));
                            }
                          }
                        }
                      }
                    }
                  }
                }
              }
            }
          }
        }
      }
    }
  }
  return 0xffffd680;
}

