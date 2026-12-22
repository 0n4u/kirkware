/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd081250
 * RVA: 0x481250
 * Ghidra symbol: FUN_1e5dd081250
 * Signature: undefined FUN_1e5dd081250(void)
 */

/* WARNING: Removing unreachable block (ram,0x01e5dd0818a7) */
/* WARNING: Removing unreachable block (ram,0x01e5dd08196d) */
/* WARNING: Removing unreachable block (ram,0x01e5dd081a8d) */
/* WARNING: Removing unreachable block (ram,0x01e5dd084a43) */
/* WARNING: Type propagation algorithm not settling */

undefined8 FUN_1e5dd081250(uint *param_1,byte *param_2,byte *param_3)

{
  char cVar1;
  ushort uVar2;
  undefined8 uVar3;
  undefined1 uVar4;
  int iVar5;
  int *piVar6;
  char *pcVar7;
  byte bVar8;
  int iVar9;
  uint uVar10;
  char cVar11;
  ulonglong uVar12;
  undefined1 uVar13;
  int iVar14;
  int iVar16;
  bool bVar17;
  undefined1 local_58 [16];
  undefined1 local_48 [16];
  undefined1 local_38 [16];
  int iVar15;
  
  iVar14 = 2;
  iVar15 = 2;
  iVar16 = 0;
  uVar13 = 2;
  iVar9 = 0;
  switch(param_1[0xe]) {
  case 1:
switchD_1e5dd0812d9_caseD_1:
    do {
      if (param_2 == param_3) {
        return 1;
      }
      bVar8 = *param_2;
      param_2 = param_2 + 1;
    } while (((bVar8 == 10) || (bVar8 == 0xd)) ||
            ((*(ushort *)((longlong)param_1 + 0x4e) >> 5 & 1) == 1));
    param_1[6] = 5;
    *(char **)(param_1 + 8) = "Data after `Connection: close`";
    *(byte **)(param_1 + 10) = param_2;
    param_1[0xe] = 0;
    param_1[0xf] = 0;
    break;
  case 2:
switchD_1e5dd0812d9_caseD_2:
    iVar5 = FUN_1e5dd0810c0(param_1,param_2,param_3);
    if (iVar5 == 1) {
      param_1[0x10] = 0;
      param_1[0x11] = 0;
    }
    else {
      *(undefined1 *)((longlong)param_1 + 0x51) = 0;
      if ((*(ushort *)((longlong)param_1 + 0x4e) >> 2 & 1) != 1) goto switchD_1e5dd0812d9_caseD_1;
    }
    *(undefined1 *)((longlong)param_1 + 0x56) = 1;
    *(undefined1 *)((longlong)param_1 + 0x51) = 0;
switchD_1e5dd0812d9_caseD_ec:
    while( true ) {
      if (param_2 == param_3) {
        return 0xec;
      }
      if ((*param_2 != 10) && (*param_2 != 0xd)) break;
      param_2 = param_2 + 1;
    }
    if ((*(char *)((longlong)param_1 + 0x56) == '\x01') &&
       (iVar5 = FUN_1e5dd07fce0(param_1,param_2,param_3), iVar5 != 0)) {
      if (iVar5 != 0x15) {
        param_1[6] = 0x1f;
        *(char **)(param_1 + 8) = "`on_reset` callback error";
        *(byte **)(param_1 + 10) = param_2;
        param_1[0xe] = 0;
        param_1[0xf] = 0;
        return 0;
      }
      param_1[6] = 0x15;
      *(char **)(param_1 + 8) = "on_reset pause";
      *(byte **)(param_1 + 10) = param_2;
      param_1[0xe] = 0xeb;
      param_1[0xf] = 0;
      return 0;
    }
switchD_1e5dd0812d9_caseD_eb:
    *(undefined1 *)((longlong)param_1 + 0x51) = 2;
    iVar5 = FUN_1e5dd07fc30(param_1,param_2,param_3);
    if (iVar5 != 0) {
      if (iVar5 != 0x15) {
        param_1[6] = 0x10;
        *(char **)(param_1 + 8) = "`on_message_begin` callback error";
        *(byte **)(param_1 + 10) = param_2;
        param_1[0xe] = 0;
        param_1[0xf] = 0;
        return 0;
      }
      param_1[6] = 0x15;
      *(char **)(param_1 + 8) = "on_message_begin pause";
      *(byte **)(param_1 + 10) = param_2;
      param_1[0xe] = 0xea;
      param_1[0xf] = 0;
      return 0;
    }
switchD_1e5dd0812d9_caseD_ea:
    if ((char)param_1[0x12] == '\x01') {
switchD_1e5dd0812d9_caseD_ce:
      if (param_2 == param_3) {
        return 0xce;
      }
      *(byte **)(param_1 + 2) = param_2;
      *(code **)(param_1 + 4) = FUN_1e5dd07fc70;
switchD_1e5dd0812d9_caseD_cd:
      if (param_2 == param_3) {
        return 0xcd;
      }
      switch(*param_2) {
      case 0x41:
        param_2 = param_2 + 1;
switchD_1e5dd0812d9_caseD_89:
        if (param_2 == param_3) {
          return 0x89;
        }
        if (*param_2 != 0x43) {
          if (*param_2 != 0x4e) goto switchD_1e5dd081450_caseD_45;
          param_2 = param_2 + 1;
switchD_1e5dd0812d9_caseD_88:
          if (param_2 == param_3) {
            return 0x88;
          }
          uVar10 = *param_1;
          do {
            if (*param_2 != "TSP/NOUNCE"[(ulonglong)uVar10 + 4]) {
              *param_1 = 0;
              iVar5 = iVar14;
              goto LAB_1e5dd081c0f;
            }
            uVar10 = uVar10 + 1;
            if (uVar10 == 6) {
              *param_1 = 0;
              iVar5 = iVar16;
              goto LAB_1e5dd081c0f;
            }
            param_2 = param_2 + 1;
          } while (param_2 != param_3);
          *param_1 = uVar10;
          iVar5 = 1;
LAB_1e5dd081c0f:
          if (iVar5 == 0) {
            uVar4 = 0x24;
            goto LAB_1e5dd083124;
          }
          if (iVar5 == 1) {
            return 0x88;
          }
          break;
        }
        param_2 = param_2 + 1;
switchD_1e5dd0812d9_caseD_87:
        if (param_2 == param_3) {
          return 0x87;
        }
        if (*param_2 != 0x4c) goto switchD_1e5dd081450_caseD_45;
        param_2 = param_2 + 1;
        uVar4 = 0x13;
LAB_1e5dd083127:
        *(undefined1 *)((longlong)param_1 + 0x49) = uVar4;
        uVar3 = *(undefined8 *)(param_1 + 2);
        param_1[2] = 0;
        param_1[3] = 0;
        uVar10 = FUN_1e5dd07fc70(param_1,uVar3,param_2);
        if (uVar10 != 0) {
          param_1[6] = uVar10;
          *(byte **)(param_1 + 10) = param_2;
          param_1[0xe] = 0x86;
          param_1[0xf] = 0;
          return 0;
        }
switchD_1e5dd0812d9_caseD_86:
        iVar5 = FUN_1e5dd07fcc0(param_1,param_2,param_3);
        if (iVar5 != 0) {
          if (iVar5 != 0x15) {
            param_1[6] = 0x20;
            *(char **)(param_1 + 8) = "`on_method_complete` callback error";
            *(byte **)(param_1 + 10) = param_2;
            param_1[0xe] = 0;
            param_1[0xf] = 0;
            return 0;
          }
          param_1[6] = 0x15;
          *(char **)(param_1 + 8) = "on_method_complete pause";
          *(byte **)(param_1 + 10) = param_2;
          param_1[0xe] = 0x85;
          param_1[0xf] = 0;
          return 0;
        }
switchD_1e5dd0812d9_caseD_85:
        if (param_2 == param_3) {
          return 0x85;
        }
        if (*param_2 != 0x20) {
          param_1[6] = 6;
          *(char **)(param_1 + 8) = "Expected space after method";
          *(byte **)(param_1 + 10) = param_2;
          param_1[0xe] = 0;
          param_1[0xf] = 0;
          return 0;
        }
        do {
          param_2 = param_2 + 1;
switchD_1e5dd0812d9_caseD_84:
          if (param_2 == param_3) {
            return 0x84;
          }
        } while (*param_2 == 0x20);
        if (*(char *)((longlong)param_1 + 0x49) != '\x05') {
switchD_1e5dd0812d9_caseD_81:
          if (param_2 == param_3) {
            return 0x81;
          }
          if ((*param_2 != 9) && (*param_2 != 0xc)) {
switchD_1e5dd0812d9_caseD_80:
            if (param_2 == param_3) {
              return 0x80;
            }
            *(byte **)(param_1 + 2) = param_2;
            *(code **)(param_1 + 4) = FUN_1e5dd07fd70;
switchD_1e5dd0812d9_caseD_7f:
            if (param_2 == param_3) {
              return 0x7f;
            }
            cVar11 = (&DAT_1e5dd2f8a30)[*param_2];
            if (cVar11 != '\x01') {
              if (cVar11 != '\x02') {
                if (cVar11 != '\x03') {
                  param_1[6] = 7;
                  *(char **)(param_1 + 8) = "Unexpected start char in url";
                  *(byte **)(param_1 + 10) = param_2;
                  param_1[0xe] = 0;
                  param_1[0xf] = 0;
                  return 0;
                }
switchD_1e5dd0812d9_caseD_7e:
                while( true ) {
                  if (param_2 == param_3) {
                    return 0x7e;
                  }
                  cVar11 = (&DAT_1e5dd2f8930)[*param_2];
                  if (cVar11 == '\x01') goto switchD_1e5dd0832fd_caseD_1;
                  if (cVar11 == '\x02') break;
                  if (cVar11 != '\x03') goto switchD_1e5dd0832af_caseD_b;
                  param_2 = param_2 + 1;
                }
switchD_1e5dd0812d9_caseD_7d:
                if (param_2 == param_3) {
                  return 0x7d;
                }
                param_2 = param_2 + 1;
switchD_1e5dd0812d9_caseD_7c:
                if (param_2 == param_3) {
                  return 0x7c;
                }
                switch(*param_2) {
                case 9:
                case 10:
                case 0xc:
                case 0xd:
                case 0x20:
                  goto switchD_1e5dd0832fd_caseD_1;
                case 0x2f:
                  param_2 = param_2 + 1;
switchD_1e5dd0812d9_caseD_7b:
                  if (param_2 == param_3) {
                    return 0x7b;
                  }
                  if (*param_2 == 0x2f) {
switchD_1e5dd0832fd_caseD_5:
                    param_2 = param_2 + 1;
switchD_1e5dd0812d9_caseD_7a:
                    if (param_2 == param_3) {
                      return 0x7a;
                    }
                    switch((&DAT_1e5dd2f8830)[*param_2]) {
                    case 1:
                      goto switchD_1e5dd0832fd_caseD_1;
                    case 2:
                      goto switchD_1e5dd0832fd_caseD_2;
                    case 3:
                      goto switchD_1e5dd0832fd_caseD_3;
                    case 4:
                      goto switchD_1e5dd0832fd_caseD_4;
                    case 5:
                      goto switchD_1e5dd0832fd_caseD_5;
                    case 6:
                      goto switchD_1e5dd0812d9_caseD_77;
                    case 7:
                      goto switchD_1e5dd0832fd_caseD_7;
                    case 8:
                      param_2 = param_2 + 1;
switchD_1e5dd0812d9_caseD_79:
                      if (param_2 == param_3) {
                        return 0x79;
                      }
                      switch((&DAT_1e5dd2f8730)[*param_2]) {
                      case 1:
                        goto switchD_1e5dd0832fd_caseD_1;
                      case 2:
                        goto switchD_1e5dd0832fd_caseD_2;
                      case 3:
                        goto switchD_1e5dd0832fd_caseD_3;
                      case 4:
                        goto switchD_1e5dd0832fd_caseD_4;
                      case 5:
                        goto switchD_1e5dd0832fd_caseD_5;
                      case 6:
                        goto switchD_1e5dd0812d9_caseD_78;
                      case 7:
                        goto switchD_1e5dd0832fd_caseD_7;
                      case 8:
                        param_1[6] = 7;
                        *(char **)(param_1 + 8) = "Double @ in url";
                        *(byte **)(param_1 + 10) = param_2 + 1;
                        param_1[0xe] = 0;
                        param_1[0xf] = 0;
                        return 0;
                      }
                    default:
                      param_1[6] = 7;
                      *(char **)(param_1 + 8) = "Unexpected char in url server";
                      *(byte **)(param_1 + 10) = param_2;
                      param_1[0xe] = 0;
                      param_1[0xf] = 0;
                      return 0;
                    }
                  }
                default:
switchD_1e5dd0832af_caseD_b:
                  param_1[6] = 7;
                  *(char **)(param_1 + 8) = "Unexpected char in url schema";
                  *(byte **)(param_1 + 10) = param_2;
                  param_1[0xe] = 0;
                  param_1[0xf] = 0;
                  return 0;
                }
              }
switchD_1e5dd0812d9_caseD_76:
              if (param_2 == param_3) {
                return 0x76;
              }
              goto LAB_1e5dd083360;
            }
          }
          goto switchD_1e5dd0832fd_caseD_1;
        }
        goto switchD_1e5dd0812d9_caseD_83;
      case 0x42:
        param_2 = param_2 + 1;
switchD_1e5dd0812d9_caseD_8a:
        if (param_2 == param_3) {
          return 0x8a;
        }
        uVar10 = *param_1;
        do {
          if (*param_2 != (&DAT_1e5dd1ca8f4)[uVar10]) {
            *param_1 = 0;
            iVar5 = iVar14;
            goto LAB_1e5dd081c9f;
          }
          uVar10 = uVar10 + 1;
          if (uVar10 == 3) {
            *param_1 = 0;
            iVar5 = iVar16;
            goto LAB_1e5dd081c9f;
          }
          param_2 = param_2 + 1;
        } while (param_2 != param_3);
        *param_1 = uVar10;
        iVar5 = 1;
LAB_1e5dd081c9f:
        if (iVar5 == 0) {
          uVar4 = 0x10;
LAB_1e5dd083124:
          param_2 = param_2 + 1;
          goto LAB_1e5dd083127;
        }
        if (iVar5 == 1) {
          return 0x8a;
        }
        break;
      case 0x43:
        param_2 = param_2 + 1;
switchD_1e5dd0812d9_caseD_8f:
        if (param_2 == param_3) {
          return 0x8f;
        }
        if (*param_2 == 0x48) {
          param_2 = param_2 + 1;
switchD_1e5dd0812d9_caseD_8b:
          if (param_2 == param_3) {
            return 0x8b;
          }
          uVar10 = *param_1;
          do {
            if (*param_2 != "ECKOUT"[uVar10]) {
              *param_1 = 0;
              iVar5 = iVar14;
              goto LAB_1e5dd081ddf;
            }
            uVar10 = uVar10 + 1;
            if (uVar10 == 6) {
              *param_1 = 0;
              iVar5 = iVar16;
              goto LAB_1e5dd081ddf;
            }
            param_2 = param_2 + 1;
          } while (param_2 != param_3);
          *param_1 = uVar10;
          iVar5 = 1;
LAB_1e5dd081ddf:
          if (iVar5 == 0) {
            uVar4 = 0x16;
            goto LAB_1e5dd083124;
          }
          if (iVar5 == 1) {
            return 0x8b;
          }
        }
        else {
          if (*param_2 != 0x4f) goto switchD_1e5dd081450_caseD_45;
          param_2 = param_2 + 1;
switchD_1e5dd0812d9_caseD_8e:
          if (param_2 == param_3) {
            return 0x8e;
          }
          if (*param_2 != 0x4e) {
            if (*param_2 != 0x50) goto switchD_1e5dd081450_caseD_45;
            param_2 = param_2 + 1;
switchD_1e5dd0812d9_caseD_8d:
            if (param_2 == param_3) {
              return 0x8d;
            }
            if (*param_2 != 0x59) goto switchD_1e5dd081450_caseD_45;
            param_2 = param_2 + 1;
            uVar4 = 8;
            goto LAB_1e5dd083127;
          }
          param_2 = param_2 + 1;
switchD_1e5dd0812d9_caseD_8c:
          if (param_2 == param_3) {
            return 0x8c;
          }
          uVar10 = *param_1;
          do {
            if (*param_2 != "NECTETE"[uVar10]) {
              *param_1 = 0;
              iVar5 = iVar14;
              goto LAB_1e5dd081d6f;
            }
            uVar10 = uVar10 + 1;
            if (uVar10 == 4) {
              *param_1 = 0;
              iVar5 = iVar16;
              goto LAB_1e5dd081d6f;
            }
            param_2 = param_2 + 1;
          } while (param_2 != param_3);
          *param_1 = uVar10;
          iVar5 = 1;
LAB_1e5dd081d6f:
          if (iVar5 == 0) {
            uVar4 = 5;
            goto LAB_1e5dd083124;
          }
          if (iVar5 == 1) {
            return 0x8c;
          }
        }
        break;
      case 0x44:
        param_2 = param_2 + 1;
switchD_1e5dd0812d9_caseD_93:
        if (param_2 == param_3) {
          return 0x93;
        }
        if (*param_2 != 0x45) goto switchD_1e5dd081450_caseD_45;
        param_2 = param_2 + 1;
switchD_1e5dd0812d9_caseD_92:
        if (param_2 == param_3) {
          return 0x92;
        }
        if (*param_2 == 0x4c) {
          param_2 = param_2 + 1;
switchD_1e5dd0812d9_caseD_90:
          if (param_2 == param_3) {
            return 0x90;
          }
          uVar10 = *param_1;
          do {
            if (*param_2 != "NECTETE"[(ulonglong)uVar10 + 4]) {
              *param_1 = 0;
              iVar5 = iVar14;
              goto LAB_1e5dd081eef;
            }
            uVar10 = uVar10 + 1;
            if (uVar10 == 3) {
              *param_1 = 0;
              iVar5 = iVar9;
              goto LAB_1e5dd081eef;
            }
            param_2 = param_2 + 1;
          } while (param_2 != param_3);
          *param_1 = uVar10;
          iVar5 = 1;
LAB_1e5dd081eef:
          if (iVar5 == 0) {
            uVar4 = 0;
            goto LAB_1e5dd083124;
          }
          if (iVar5 == 1) {
            return 0x90;
          }
        }
        else {
          if (*param_2 != 0x53) goto switchD_1e5dd081450_caseD_45;
          param_2 = param_2 + 1;
switchD_1e5dd0812d9_caseD_91:
          if (param_2 == param_3) {
            return 0x91;
          }
          uVar10 = *param_1;
          do {
            if (*param_2 != "CRIBE"[uVar10]) {
              *param_1 = 0;
              iVar5 = iVar14;
              goto LAB_1e5dd081e7f;
            }
            uVar10 = uVar10 + 1;
            if (uVar10 == 5) {
              *param_1 = 0;
              iVar5 = iVar16;
              goto LAB_1e5dd081e7f;
            }
            param_2 = param_2 + 1;
          } while (param_2 != param_3);
          *param_1 = uVar10;
          iVar5 = 1;
LAB_1e5dd081e7f:
          if (iVar5 == 0) {
            uVar4 = 0x23;
            goto LAB_1e5dd083124;
          }
          if (iVar5 == 1) {
            return 0x91;
          }
        }
        break;
      default:
        goto switchD_1e5dd081450_caseD_45;
      case 0x46:
        param_2 = param_2 + 1;
switchD_1e5dd0812d9_caseD_94:
        if (param_2 == param_3) {
          return 0x94;
        }
        uVar10 = *param_1;
        do {
          if (*param_2 != "LUSHET"[uVar10]) {
            *param_1 = 0;
            iVar5 = iVar14;
            goto LAB_1e5dd081f5f;
          }
          uVar10 = uVar10 + 1;
          if (uVar10 == 4) {
            *param_1 = 0;
            iVar5 = iVar16;
            goto LAB_1e5dd081f5f;
          }
          param_2 = param_2 + 1;
        } while (param_2 != param_3);
        *param_1 = uVar10;
        iVar5 = 1;
LAB_1e5dd081f5f:
        if (iVar5 == 0) {
          uVar4 = 0x2d;
          goto LAB_1e5dd083124;
        }
        if (iVar5 == 1) {
          return 0x94;
        }
        break;
      case 0x47:
        param_2 = param_2 + 1;
switchD_1e5dd0812d9_caseD_97:
        if (param_2 == param_3) {
          return 0x97;
        }
        uVar10 = *param_1;
        do {
          if (*param_2 != "LUSHET"[(ulonglong)uVar10 + 4]) {
            *param_1 = 0;
            iVar5 = iVar14;
            goto LAB_1e5dd081fce;
          }
          uVar10 = uVar10 + 1;
          if (uVar10 == 2) {
            *param_1 = 0;
            iVar5 = iVar9;
            goto LAB_1e5dd081fce;
          }
          param_2 = param_2 + 1;
        } while (param_2 != param_3);
        *param_1 = uVar10;
        iVar5 = 1;
LAB_1e5dd081fce:
        if (iVar5 == 0) {
          param_2 = param_2 + 1;
switchD_1e5dd0812d9_caseD_96:
          if (param_2 == param_3) {
            return 0x96;
          }
          if (*param_2 != 0x5f) {
            uVar4 = 1;
            goto LAB_1e5dd083127;
          }
          param_2 = param_2 + 1;
switchD_1e5dd0812d9_caseD_95:
          if (param_2 == param_3) {
            return 0x95;
          }
          uVar10 = *param_1;
          do {
            if (*param_2 != "PARAMETER"[uVar10]) {
              *param_1 = 0;
              iVar5 = iVar14;
              goto LAB_1e5dd08204f;
            }
            uVar10 = uVar10 + 1;
            if (uVar10 == 9) {
              *param_1 = 0;
              iVar5 = iVar16;
              goto LAB_1e5dd08204f;
            }
            param_2 = param_2 + 1;
          } while (param_2 != param_3);
          *param_1 = uVar10;
          iVar5 = 1;
LAB_1e5dd08204f:
          if (iVar5 == 0) {
            uVar4 = 0x29;
            goto LAB_1e5dd083124;
          }
          if (iVar5 == 1) {
            return 0x95;
          }
        }
        else if (iVar5 == 1) {
          return 0x97;
        }
        break;
      case 0x48:
        param_2 = param_2 + 1;
switchD_1e5dd0812d9_caseD_98:
        if (param_2 == param_3) {
          return 0x98;
        }
        uVar10 = *param_1;
        do {
          if (*param_2 != (&DAT_1e5dd1ca924)[uVar10]) {
            *param_1 = 0;
            iVar5 = iVar14;
            goto LAB_1e5dd0820bf;
          }
          uVar10 = uVar10 + 1;
          if (uVar10 == 3) {
            *param_1 = 0;
            iVar5 = iVar9;
            goto LAB_1e5dd0820bf;
          }
          param_2 = param_2 + 1;
        } while (param_2 != param_3);
        *param_1 = uVar10;
        iVar5 = 1;
LAB_1e5dd0820bf:
        uVar4 = uVar13;
        if (iVar5 == 0) goto LAB_1e5dd083124;
        if (iVar5 == 1) {
          return 0x98;
        }
        break;
      case 0x4c:
        param_2 = param_2 + 1;
switchD_1e5dd0812d9_caseD_9b:
        if (param_2 == param_3) {
          return 0x9b;
        }
        if (*param_2 == 0x49) {
          param_2 = param_2 + 1;
switchD_1e5dd0812d9_caseD_99:
          if (param_2 == param_3) {
            return 0x99;
          }
          uVar10 = *param_1;
          do {
            if (*param_2 != (&DAT_1e5dd1ca928)[uVar10]) {
              *param_1 = 0;
              iVar5 = iVar14;
              goto LAB_1e5dd0821be;
            }
            uVar10 = uVar10 + 1;
            if (uVar10 == 2) {
              *param_1 = 0;
              iVar5 = iVar16;
              goto LAB_1e5dd0821be;
            }
            param_2 = param_2 + 1;
          } while (param_2 != param_3);
          *param_1 = uVar10;
          iVar5 = 1;
LAB_1e5dd0821be:
          if (iVar5 == 0) {
            uVar4 = 0x1f;
            goto LAB_1e5dd083124;
          }
          if (iVar5 == 1) {
            return 0x99;
          }
        }
        else {
          if (*param_2 != 0x4f) goto switchD_1e5dd081450_caseD_45;
          param_2 = param_2 + 1;
switchD_1e5dd0812d9_caseD_9a:
          if (param_2 == param_3) {
            return 0x9a;
          }
          uVar10 = *param_1;
          do {
            if (*param_2 != (&DAT_1e5dd1ca92c)[uVar10]) {
              *param_1 = 0;
              iVar5 = iVar14;
              goto LAB_1e5dd08214e;
            }
            uVar10 = uVar10 + 1;
            if (uVar10 == 2) {
              *param_1 = 0;
              iVar5 = iVar16;
              goto LAB_1e5dd08214e;
            }
            param_2 = param_2 + 1;
          } while (param_2 != param_3);
          *param_1 = uVar10;
          iVar5 = 1;
LAB_1e5dd08214e:
          if (iVar5 == 0) {
            uVar4 = 9;
            goto LAB_1e5dd083124;
          }
          if (iVar5 == 1) {
            return 0x9a;
          }
        }
        break;
      case 0x4d:
        param_2 = param_2 + 1;
switchD_1e5dd0812d9_caseD_a4:
        if (param_2 == param_3) {
          return 0xa4;
        }
        bVar8 = *param_2;
        if (bVar8 == 0x2d) {
          param_2 = param_2 + 1;
switchD_1e5dd0812d9_caseD_9c:
          if (param_2 == param_3) {
            return 0x9c;
          }
          uVar10 = *param_1;
          do {
            if (*param_2 != "SEARCH"[uVar10]) {
              *param_1 = 0;
              iVar5 = iVar14;
              goto LAB_1e5dd08247f;
            }
            uVar10 = uVar10 + 1;
            if (uVar10 == 6) {
              *param_1 = 0;
              iVar5 = iVar16;
              goto LAB_1e5dd08247f;
            }
            param_2 = param_2 + 1;
          } while (param_2 != param_3);
          *param_1 = uVar10;
          iVar5 = 1;
LAB_1e5dd08247f:
          if (iVar5 == 0) {
            uVar4 = 0x18;
            goto LAB_1e5dd083124;
          }
          if (iVar5 == 1) {
            return 0x9c;
          }
        }
        else if (bVar8 == 0x45) {
          param_2 = param_2 + 1;
switchD_1e5dd0812d9_caseD_9d:
          if (param_2 == param_3) {
            return 0x9d;
          }
          uVar10 = *param_1;
          do {
            if (*param_2 != (&DAT_1e5dd1ca938)[uVar10]) {
              *param_1 = 0;
              iVar5 = iVar14;
              goto LAB_1e5dd08240f;
            }
            uVar10 = uVar10 + 1;
            if (uVar10 == 3) {
              *param_1 = 0;
              iVar5 = iVar16;
              goto LAB_1e5dd08240f;
            }
            param_2 = param_2 + 1;
          } while (param_2 != param_3);
          *param_1 = uVar10;
          iVar5 = 1;
LAB_1e5dd08240f:
          if (iVar5 == 0) {
            uVar4 = 0x17;
            goto LAB_1e5dd083124;
          }
          if (iVar5 == 1) {
            return 0x9d;
          }
        }
        else if (bVar8 == 0x4b) {
          param_2 = param_2 + 1;
switchD_1e5dd0812d9_caseD_a2:
          if (param_2 == param_3) {
            return 0xa2;
          }
          if (*param_2 == 0x41) {
            param_2 = param_2 + 1;
switchD_1e5dd0812d9_caseD_9e:
            if (param_2 == param_3) {
              return 0x9e;
            }
            uVar10 = *param_1;
            do {
              if (*param_2 != "CTIVITY"[uVar10]) {
                *param_1 = 0;
                iVar5 = iVar14;
                goto LAB_1e5dd08239f;
              }
              uVar10 = uVar10 + 1;
              if (uVar10 == 7) {
                *param_1 = 0;
                iVar5 = iVar16;
                goto LAB_1e5dd08239f;
              }
              param_2 = param_2 + 1;
            } while (param_2 != param_3);
            *param_1 = uVar10;
            iVar5 = 1;
LAB_1e5dd08239f:
            if (iVar5 == 0) {
              uVar4 = 0x15;
              goto LAB_1e5dd083124;
            }
            if (iVar5 == 1) {
              return 0x9e;
            }
          }
          else {
            if (*param_2 != 0x43) goto switchD_1e5dd081450_caseD_45;
            param_2 = param_2 + 1;
switchD_1e5dd0812d9_caseD_a1:
            if (param_2 == param_3) {
              return 0xa1;
            }
            if (*param_2 != 0x41) {
              if (*param_2 != 0x4f) goto switchD_1e5dd081450_caseD_45;
              param_2 = param_2 + 1;
switchD_1e5dd0812d9_caseD_a0:
              if (param_2 == param_3) {
                return 0xa0;
              }
              if (*param_2 != 0x4c) goto switchD_1e5dd081450_caseD_45;
              param_2 = param_2 + 1;
              uVar4 = 10;
              goto LAB_1e5dd083127;
            }
            param_2 = param_2 + 1;
switchD_1e5dd0812d9_caseD_9f:
            if (param_2 == param_3) {
              return 0x9f;
            }
            uVar10 = *param_1;
            do {
              if (*param_2 != "LENDAR"[uVar10]) {
                *param_1 = 0;
                iVar5 = iVar14;
                goto LAB_1e5dd08232f;
              }
              uVar10 = uVar10 + 1;
              if (uVar10 == 6) {
                *param_1 = 0;
                iVar5 = iVar16;
                goto LAB_1e5dd08232f;
              }
              param_2 = param_2 + 1;
            } while (param_2 != param_3);
            *param_1 = uVar10;
            iVar5 = 1;
LAB_1e5dd08232f:
            if (iVar5 == 0) {
              uVar4 = 0x1e;
              goto LAB_1e5dd083124;
            }
            if (iVar5 == 1) {
              return 0x9f;
            }
          }
        }
        else {
          if (bVar8 != 0x4f) goto switchD_1e5dd081450_caseD_45;
          param_2 = param_2 + 1;
switchD_1e5dd0812d9_caseD_a3:
          if (param_2 == param_3) {
            return 0xa3;
          }
          uVar10 = *param_1;
          do {
            if (*param_2 != (&DAT_1e5dd1ca94c)[uVar10]) {
              *param_1 = 0;
              iVar5 = iVar14;
              goto LAB_1e5dd08225e;
            }
            uVar10 = uVar10 + 1;
            if (uVar10 == 2) {
              *param_1 = 0;
              iVar5 = iVar16;
              goto LAB_1e5dd08225e;
            }
            param_2 = param_2 + 1;
          } while (param_2 != param_3);
          *param_1 = uVar10;
          iVar5 = 1;
LAB_1e5dd08225e:
          if (iVar5 == 0) {
            uVar4 = 0xb;
            goto LAB_1e5dd083124;
          }
          if (iVar5 == 1) {
            return 0xa3;
          }
        }
        break;
      case 0x4e:
        param_2 = param_2 + 1;
switchD_1e5dd0812d9_caseD_a5:
        if (param_2 == param_3) {
          return 0xa5;
        }
        uVar10 = *param_1;
        do {
          if (*param_2 != "OTIFY"[uVar10]) {
            *param_1 = 0;
            iVar5 = iVar14;
            goto LAB_1e5dd0824ef;
          }
          uVar10 = uVar10 + 1;
          if (uVar10 == 5) {
            *param_1 = 0;
            iVar5 = iVar16;
            goto LAB_1e5dd0824ef;
          }
          param_2 = param_2 + 1;
        } while (param_2 != param_3);
        *param_1 = uVar10;
        iVar5 = 1;
LAB_1e5dd0824ef:
        if (iVar5 == 0) {
          uVar4 = 0x19;
          goto LAB_1e5dd083124;
        }
        if (iVar5 == 1) {
          return 0xa5;
        }
        break;
      case 0x4f:
        param_2 = param_2 + 1;
switchD_1e5dd0812d9_caseD_a6:
        if (param_2 == param_3) {
          return 0xa6;
        }
        uVar10 = *param_1;
        do {
          if (*param_2 != "PTIONS"[uVar10]) {
            *param_1 = 0;
            iVar5 = iVar14;
            goto LAB_1e5dd08255f;
          }
          uVar10 = uVar10 + 1;
          if (uVar10 == 6) {
            *param_1 = 0;
            iVar5 = iVar16;
            goto LAB_1e5dd08255f;
          }
          param_2 = param_2 + 1;
        } while (param_2 != param_3);
        *param_1 = uVar10;
        iVar5 = 1;
LAB_1e5dd08255f:
        if (iVar5 == 0) {
          uVar4 = 6;
          goto LAB_1e5dd083124;
        }
        if (iVar5 == 1) {
          return 0xa6;
        }
        break;
      case 0x50:
        param_2 = param_2 + 1;
switchD_1e5dd0812d9_caseD_b3:
        if (param_2 == param_3) {
          return 0xb3;
        }
        bVar8 = *param_2;
        if (bVar8 == 0x41) {
          param_2 = param_2 + 1;
switchD_1e5dd0812d9_caseD_a9:
          if (param_2 == param_3) {
            return 0xa9;
          }
          if (*param_2 == 0x54) {
            param_2 = param_2 + 1;
switchD_1e5dd0812d9_caseD_a7:
            if (param_2 == param_3) {
              return 0xa7;
            }
            uVar10 = *param_1;
            do {
              if (*param_2 != (&DAT_1e5dd1ca960)[uVar10]) {
                *param_1 = 0;
                iVar5 = iVar14;
                goto LAB_1e5dd08294e;
              }
              uVar10 = uVar10 + 1;
              if (uVar10 == 2) {
                *param_1 = 0;
                iVar5 = iVar16;
                goto LAB_1e5dd08294e;
              }
              param_2 = param_2 + 1;
            } while (param_2 != param_3);
            *param_1 = uVar10;
            iVar5 = 1;
LAB_1e5dd08294e:
            if (iVar5 == 0) {
              uVar4 = 0x1c;
              goto LAB_1e5dd083124;
            }
            if (iVar5 == 1) {
              return 0xa7;
            }
          }
          else {
            if (*param_2 != 0x55) goto switchD_1e5dd081450_caseD_45;
            param_2 = param_2 + 1;
switchD_1e5dd0812d9_caseD_a8:
            if (param_2 == param_3) {
              return 0xa8;
            }
            uVar10 = *param_1;
            do {
              if (*param_2 != (&DAT_1e5dd1ca964)[uVar10]) {
                *param_1 = 0;
                iVar5 = iVar14;
                goto LAB_1e5dd0828de;
              }
              uVar10 = uVar10 + 1;
              if (uVar10 == 2) {
                *param_1 = 0;
                iVar5 = iVar16;
                goto LAB_1e5dd0828de;
              }
              param_2 = param_2 + 1;
            } while (param_2 != param_3);
            *param_1 = uVar10;
            iVar5 = 1;
LAB_1e5dd0828de:
            if (iVar5 == 0) {
              uVar4 = 0x27;
              goto LAB_1e5dd083124;
            }
            if (iVar5 == 1) {
              return 0xa8;
            }
          }
        }
        else if (bVar8 == 0x4c) {
          param_2 = param_2 + 1;
switchD_1e5dd0812d9_caseD_aa:
          if (param_2 == param_3) {
            return 0xaa;
          }
          uVar10 = *param_1;
          do {
            if (*param_2 != (&DAT_1e5dd1ca968)[uVar10]) {
              *param_1 = 0;
              iVar5 = iVar14;
              goto LAB_1e5dd08284e;
            }
            uVar10 = uVar10 + 1;
            if (uVar10 == 2) {
              *param_1 = 0;
              iVar5 = iVar16;
              goto LAB_1e5dd08284e;
            }
            param_2 = param_2 + 1;
          } while (param_2 != param_3);
          *param_1 = uVar10;
          iVar5 = 1;
LAB_1e5dd08284e:
          if (iVar5 == 0) {
            uVar4 = 0x26;
            goto LAB_1e5dd083124;
          }
          if (iVar5 == 1) {
            return 0xaa;
          }
        }
        else {
          if (bVar8 != 0x4f) {
            if (bVar8 == 0x52) {
              param_2 = param_2 + 1;
switchD_1e5dd0812d9_caseD_b0:
              if (param_2 == param_3) {
                return 0xb0;
              }
              if (*param_2 != 0x49) {
                if (*param_2 != 0x4f) goto switchD_1e5dd081450_caseD_45;
                param_2 = param_2 + 1;
switchD_1e5dd0812d9_caseD_af:
                if (param_2 == param_3) {
                  return 0xaf;
                }
                if (*param_2 != 0x50) goto switchD_1e5dd081450_caseD_45;
                param_2 = param_2 + 1;
switchD_1e5dd0812d9_caseD_ae:
                if (param_2 == param_3) {
                  return 0xae;
                }
                if (*param_2 == 0x46) {
                  param_2 = param_2 + 1;
switchD_1e5dd0812d9_caseD_ac:
                  if (param_2 == param_3) {
                    return 0xac;
                  }
                  uVar10 = *param_1;
                  do {
                    if (*param_2 != (&DAT_1e5dd1ca970)[uVar10]) {
                      *param_1 = 0;
                      iVar5 = iVar14;
                      goto LAB_1e5dd08275f;
                    }
                    uVar10 = uVar10 + 1;
                    if (uVar10 == 3) {
                      *param_1 = 0;
                      iVar5 = iVar16;
                      goto LAB_1e5dd08275f;
                    }
                    param_2 = param_2 + 1;
                  } while (param_2 != param_3);
                  *param_1 = uVar10;
                  iVar5 = 1;
LAB_1e5dd08275f:
                  if (iVar5 == 0) {
                    uVar4 = 0xc;
                    goto LAB_1e5dd083124;
                  }
                  if (iVar5 == 1) {
                    return 0xac;
                  }
                }
                else {
                  if (*param_2 != 0x50) goto switchD_1e5dd081450_caseD_45;
                  param_2 = param_2 + 1;
switchD_1e5dd0812d9_caseD_ad:
                  if (param_2 == param_3) {
                    return 0xad;
                  }
                  uVar10 = *param_1;
                  do {
                    if (*param_2 != (&DAT_1e5dd1ca974)[uVar10]) {
                      *param_1 = 0;
                      iVar5 = iVar14;
                      goto LAB_1e5dd0826ef;
                    }
                    uVar10 = uVar10 + 1;
                    if (uVar10 == 4) {
                      *param_1 = 0;
                      iVar5 = iVar16;
                      goto LAB_1e5dd0826ef;
                    }
                    param_2 = param_2 + 1;
                  } while (param_2 != param_3);
                  *param_1 = uVar10;
                  iVar5 = 1;
LAB_1e5dd0826ef:
                  if (iVar5 == 0) {
                    uVar4 = 0xd;
                    goto LAB_1e5dd083124;
                  }
                  if (iVar5 == 1) {
                    return 0xad;
                  }
                }
                break;
              }
              param_2 = param_2 + 1;
              uVar4 = 0x22;
            }
            else {
              if (bVar8 != 0x55) goto switchD_1e5dd081450_caseD_45;
              param_2 = param_2 + 1;
switchD_1e5dd0812d9_caseD_b2:
              if (param_2 == param_3) {
                return 0xb2;
              }
              if (*param_2 == 0x52) {
                param_2 = param_2 + 1;
switchD_1e5dd0812d9_caseD_b1:
                if (param_2 == param_3) {
                  return 0xb1;
                }
                uVar10 = *param_1;
                do {
                  if (*param_2 != (&DAT_1e5dd1ca978)[uVar10]) {
                    *param_1 = 0;
                    iVar5 = iVar14;
                    goto LAB_1e5dd08262e;
                  }
                  uVar10 = uVar10 + 1;
                  if (uVar10 == 2) {
                    *param_1 = 0;
                    iVar5 = iVar16;
                    goto LAB_1e5dd08262e;
                  }
                  param_2 = param_2 + 1;
                } while (param_2 != param_3);
                *param_1 = uVar10;
                iVar5 = 1;
LAB_1e5dd08262e:
                if (iVar5 == 0) {
                  uVar4 = 0x1d;
                  goto LAB_1e5dd083124;
                }
                if (iVar5 == 1) {
                  return 0xb1;
                }
                break;
              }
              if (*param_2 != 0x54) goto switchD_1e5dd081450_caseD_45;
              param_2 = param_2 + 1;
              uVar4 = 4;
            }
            goto LAB_1e5dd083127;
          }
          param_2 = param_2 + 1;
switchD_1e5dd0812d9_caseD_ab:
          if (param_2 == param_3) {
            return 0xab;
          }
          uVar10 = *param_1;
          do {
            if (*param_2 != (&DAT_1e5dd1ca96c)[uVar10]) {
              *param_1 = 0;
              iVar5 = iVar14;
              goto LAB_1e5dd0827de;
            }
            uVar10 = uVar10 + 1;
            if (uVar10 == 2) {
              *param_1 = 0;
              iVar5 = iVar16;
              goto LAB_1e5dd0827de;
            }
            param_2 = param_2 + 1;
          } while (param_2 != param_3);
          *param_1 = uVar10;
          iVar5 = 1;
LAB_1e5dd0827de:
          if (iVar5 == 0) {
            uVar4 = 3;
            goto LAB_1e5dd083124;
          }
          if (iVar5 == 1) {
            return 0xab;
          }
        }
        break;
      case 0x51:
        param_2 = param_2 + 1;
switchD_1e5dd0812d9_caseD_b4:
        if (param_2 == param_3) {
          return 0xb4;
        }
        uVar10 = *param_1;
        do {
          if (*param_2 != "UERYIND"[uVar10]) {
            *param_1 = 0;
            iVar5 = iVar14;
            goto LAB_1e5dd0829bf;
          }
          uVar10 = uVar10 + 1;
          if (uVar10 == 4) {
            *param_1 = 0;
            iVar5 = iVar16;
            goto LAB_1e5dd0829bf;
          }
          param_2 = param_2 + 1;
        } while (param_2 != param_3);
        *param_1 = uVar10;
        iVar5 = 1;
LAB_1e5dd0829bf:
        if (iVar5 == 0) {
          uVar4 = 0x2e;
          goto LAB_1e5dd083124;
        }
        if (iVar5 == 1) {
          return 0xb4;
        }
        break;
      case 0x52:
        param_2 = param_2 + 1;
switchD_1e5dd0812d9_caseD_ba:
        if (param_2 == param_3) {
          return 0xba;
        }
        if (*param_2 != 0x45) goto switchD_1e5dd081450_caseD_45;
        param_2 = param_2 + 1;
switchD_1e5dd0812d9_caseD_b9:
        if (param_2 == param_3) {
          return 0xb9;
        }
        bVar8 = *param_2;
        if (bVar8 == 0x42) {
          param_2 = param_2 + 1;
switchD_1e5dd0812d9_caseD_b5:
          if (param_2 == param_3) {
            return 0xb5;
          }
          uVar10 = *param_1;
          do {
            if (*param_2 != "UERYIND"[(ulonglong)uVar10 + 4]) {
              *param_1 = 0;
              iVar5 = iVar14;
              goto LAB_1e5dd082bbf;
            }
            uVar10 = uVar10 + 1;
            if (uVar10 == 3) {
              *param_1 = 0;
              iVar5 = iVar16;
              goto LAB_1e5dd082bbf;
            }
            param_2 = param_2 + 1;
          } while (param_2 != param_3);
          *param_1 = uVar10;
          iVar5 = 1;
LAB_1e5dd082bbf:
          if (iVar5 == 0) {
            uVar4 = 0x11;
            goto LAB_1e5dd083124;
          }
          if (iVar5 == 1) {
            return 0xb5;
          }
        }
        else if (bVar8 == 0x43) {
          param_2 = param_2 + 1;
switchD_1e5dd0812d9_caseD_b6:
          if (param_2 == param_3) {
            return 0xb6;
          }
          uVar10 = *param_1;
          do {
            if (*param_2 != (&DAT_1e5dd1ca984)[uVar10]) {
              *param_1 = 0;
              iVar5 = iVar14;
              goto LAB_1e5dd082b4f;
            }
            uVar10 = uVar10 + 1;
            if (uVar10 == 3) {
              *param_1 = 0;
              iVar5 = iVar16;
              goto LAB_1e5dd082b4f;
            }
            param_2 = param_2 + 1;
          } while (param_2 != param_3);
          *param_1 = uVar10;
          iVar5 = 1;
LAB_1e5dd082b4f:
          if (iVar5 == 0) {
            uVar4 = 0x2c;
            goto LAB_1e5dd083124;
          }
          if (iVar5 == 1) {
            return 0xb6;
          }
        }
        else if (bVar8 == 0x44) {
          param_2 = param_2 + 1;
switchD_1e5dd0812d9_caseD_b7:
          if (param_2 == param_3) {
            return 0xb7;
          }
          uVar10 = *param_1;
          do {
            if (*param_2 != "IRECT"[uVar10]) {
              *param_1 = 0;
              iVar5 = iVar14;
              goto LAB_1e5dd082adf;
            }
            uVar10 = uVar10 + 1;
            if (uVar10 == 5) {
              *param_1 = 0;
              iVar5 = iVar16;
              goto LAB_1e5dd082adf;
            }
            param_2 = param_2 + 1;
          } while (param_2 != param_3);
          *param_1 = uVar10;
          iVar5 = 1;
LAB_1e5dd082adf:
          if (iVar5 == 0) {
            uVar4 = 0x2b;
            goto LAB_1e5dd083124;
          }
          if (iVar5 == 1) {
            return 0xb7;
          }
        }
        else {
          if (bVar8 != 0x50) goto switchD_1e5dd081450_caseD_45;
          param_2 = param_2 + 1;
switchD_1e5dd0812d9_caseD_b8:
          if (param_2 == param_3) {
            return 0xb8;
          }
          uVar10 = *param_1;
          do {
            if (*param_2 != (&DAT_1e5dd1ca990)[uVar10]) {
              *param_1 = 0;
              iVar5 = iVar14;
              goto LAB_1e5dd082a6f;
            }
            uVar10 = uVar10 + 1;
            if (uVar10 == 3) {
              *param_1 = 0;
              iVar5 = iVar16;
              goto LAB_1e5dd082a6f;
            }
            param_2 = param_2 + 1;
          } while (param_2 != param_3);
          *param_1 = uVar10;
          iVar5 = 1;
LAB_1e5dd082a6f:
          if (iVar5 == 0) {
            uVar4 = 0x14;
            goto LAB_1e5dd083124;
          }
          if (iVar5 == 1) {
            return 0xb8;
          }
        }
        break;
      case 0x53:
        param_2 = param_2 + 1;
switchD_1e5dd0812d9_caseD_c2:
        if (param_2 == param_3) {
          return 0xc2;
        }
        bVar8 = *param_2;
        if (bVar8 == 0x45) {
          param_2 = param_2 + 1;
switchD_1e5dd0812d9_caseD_bf:
          if (param_2 == param_3) {
            return 0xbf;
          }
          if (*param_2 == 0x41) {
            param_2 = param_2 + 1;
switchD_1e5dd0812d9_caseD_bb:
            if (param_2 == param_3) {
              return 0xbb;
            }
            uVar10 = *param_1;
            do {
              if (*param_2 != (&DAT_1e5dd1ca994)[uVar10]) {
                *param_1 = 0;
                iVar5 = iVar14;
                goto LAB_1e5dd082dff;
              }
              uVar10 = uVar10 + 1;
              if (uVar10 == 3) {
                *param_1 = 0;
                iVar5 = iVar16;
                goto LAB_1e5dd082dff;
              }
              param_2 = param_2 + 1;
            } while (param_2 != param_3);
            *param_1 = uVar10;
            iVar5 = 1;
LAB_1e5dd082dff:
            if (iVar5 == 0) {
              uVar4 = 0xe;
              goto LAB_1e5dd083124;
            }
            if (iVar5 == 1) {
              return 0xbb;
            }
          }
          else {
            if (*param_2 != 0x54) goto switchD_1e5dd081450_caseD_45;
            param_2 = param_2 + 1;
switchD_1e5dd0812d9_caseD_be:
            if (param_2 == param_3) {
              return 0xbe;
            }
            if (*param_2 == 0x55) {
              param_2 = param_2 + 1;
switchD_1e5dd0812d9_caseD_bc:
              if (param_2 == param_3) {
                return 0xbc;
              }
              if (*param_2 != 0x50) goto switchD_1e5dd081450_caseD_45;
              param_2 = param_2 + 1;
              uVar4 = 0x25;
              goto LAB_1e5dd083127;
            }
            if (*param_2 != 0x5f) goto switchD_1e5dd081450_caseD_45;
            param_2 = param_2 + 1;
switchD_1e5dd0812d9_caseD_bd:
            if (param_2 == param_3) {
              return 0xbd;
            }
            uVar10 = *param_1;
            do {
              if (*param_2 != "PARAMETER"[uVar10]) {
                *param_1 = 0;
                iVar5 = iVar14;
                goto LAB_1e5dd082d6f;
              }
              uVar10 = uVar10 + 1;
              if (uVar10 == 9) {
                *param_1 = 0;
                iVar5 = iVar16;
                goto LAB_1e5dd082d6f;
              }
              param_2 = param_2 + 1;
            } while (param_2 != param_3);
            *param_1 = uVar10;
            iVar5 = 1;
LAB_1e5dd082d6f:
            if (iVar5 == 0) {
              uVar4 = 0x2a;
              goto LAB_1e5dd083124;
            }
            if (iVar5 == 1) {
              return 0xbd;
            }
          }
        }
        else if (bVar8 == 0x4f) {
          param_2 = param_2 + 1;
switchD_1e5dd0812d9_caseD_c0:
          if (param_2 == param_3) {
            return 0xc0;
          }
          uVar10 = *param_1;
          do {
            if (*param_2 != "URCEBSCRIBE"[uVar10]) {
              *param_1 = 0;
              iVar5 = iVar14;
              goto LAB_1e5dd082cbf;
            }
            uVar10 = uVar10 + 1;
            if (uVar10 == 4) {
              *param_1 = 0;
              iVar5 = iVar16;
              goto LAB_1e5dd082cbf;
            }
            param_2 = param_2 + 1;
          } while (param_2 != param_3);
          *param_1 = uVar10;
          iVar5 = 1;
LAB_1e5dd082cbf:
          if (iVar5 == 0) {
            uVar4 = 0x21;
            goto LAB_1e5dd083124;
          }
          if (iVar5 == 1) {
            return 0xc0;
          }
        }
        else {
          if (bVar8 != 0x55) goto switchD_1e5dd081450_caseD_45;
          param_2 = param_2 + 1;
switchD_1e5dd0812d9_caseD_c1:
          if (param_2 == param_3) {
            return 0xc1;
          }
          uVar10 = *param_1;
          do {
            if (*param_2 != "URCEBSCRIBE"[(ulonglong)uVar10 + 4]) {
              *param_1 = 0;
              iVar5 = iVar14;
              goto LAB_1e5dd082c4f;
            }
            uVar10 = uVar10 + 1;
            if (uVar10 == 7) {
              *param_1 = 0;
              iVar5 = iVar16;
              goto LAB_1e5dd082c4f;
            }
            param_2 = param_2 + 1;
          } while (param_2 != param_3);
          *param_1 = uVar10;
          iVar5 = 1;
LAB_1e5dd082c4f:
          if (iVar5 == 0) {
            uVar4 = 0x1a;
            goto LAB_1e5dd083124;
          }
          if (iVar5 == 1) {
            return 0xc1;
          }
        }
        break;
      case 0x54:
        param_2 = param_2 + 1;
switchD_1e5dd0812d9_caseD_c5:
        if (param_2 == param_3) {
          return 0xc5;
        }
        if (*param_2 == 0x45) {
          param_2 = param_2 + 1;
switchD_1e5dd0812d9_caseD_c3:
          if (param_2 == param_3) {
            return 0xc3;
          }
          uVar10 = *param_1;
          do {
            if (*param_2 != "ARDOWN"[uVar10]) {
              *param_1 = 0;
              iVar5 = iVar14;
              goto LAB_1e5dd082eff;
            }
            uVar10 = uVar10 + 1;
            if (uVar10 == 6) {
              *param_1 = 0;
              iVar5 = iVar16;
              goto LAB_1e5dd082eff;
            }
            param_2 = param_2 + 1;
          } while (param_2 != param_3);
          *param_1 = uVar10;
          iVar5 = 1;
LAB_1e5dd082eff:
          if (iVar5 == 0) {
            uVar4 = 0x28;
            goto LAB_1e5dd083124;
          }
          if (iVar5 == 1) {
            return 0xc3;
          }
        }
        else {
          if (*param_2 != 0x52) goto switchD_1e5dd081450_caseD_45;
          param_2 = param_2 + 1;
switchD_1e5dd0812d9_caseD_c4:
          if (param_2 == param_3) {
            return 0xc4;
          }
          uVar10 = *param_1;
          do {
            if (*param_2 != (&DAT_1e5dd1ca9b8)[uVar10]) {
              *param_1 = 0;
              iVar5 = iVar14;
              goto LAB_1e5dd082e8f;
            }
            uVar10 = uVar10 + 1;
            if (uVar10 == 3) {
              *param_1 = 0;
              iVar5 = iVar16;
              goto LAB_1e5dd082e8f;
            }
            param_2 = param_2 + 1;
          } while (param_2 != param_3);
          *param_1 = uVar10;
          iVar5 = 1;
LAB_1e5dd082e8f:
          if (iVar5 == 0) {
            uVar4 = 7;
            goto LAB_1e5dd083124;
          }
          if (iVar5 == 1) {
            return 0xc4;
          }
        }
        break;
      case 0x55:
        param_2 = param_2 + 1;
switchD_1e5dd0812d9_caseD_cc:
        if (param_2 == param_3) {
          return 0xcc;
        }
        if (*param_2 != 0x4e) goto switchD_1e5dd081450_caseD_45;
        param_2 = param_2 + 1;
switchD_1e5dd0812d9_caseD_cb:
        if (param_2 == param_3) {
          return 0xcb;
        }
        bVar8 = *param_2;
        if (bVar8 == 0x42) {
          param_2 = param_2 + 1;
switchD_1e5dd0812d9_caseD_c6:
          if (param_2 == param_3) {
            return 0xc6;
          }
          uVar10 = *param_1;
          do {
            if (*param_2 != (&DAT_1e5dd1ca9bc)[uVar10]) {
              *param_1 = 0;
              iVar5 = iVar14;
              goto LAB_1e5dd083117;
            }
            uVar10 = uVar10 + 1;
            if (uVar10 == 3) {
              *param_1 = 0;
              iVar5 = iVar9;
              goto LAB_1e5dd083117;
            }
            param_2 = param_2 + 1;
          } while (param_2 != param_3);
          *param_1 = uVar10;
          iVar5 = 1;
LAB_1e5dd083117:
          if (iVar5 == 0) {
            uVar4 = 0x12;
            goto LAB_1e5dd083124;
          }
          if (iVar5 == 1) {
            return 0xc6;
          }
        }
        else if (bVar8 == 0x4c) {
          param_2 = param_2 + 1;
switchD_1e5dd0812d9_caseD_c9:
          if (param_2 == param_3) {
            return 0xc9;
          }
          if (*param_2 == 0x49) {
            param_2 = param_2 + 1;
switchD_1e5dd0812d9_caseD_c7:
            if (param_2 == param_3) {
              return 199;
            }
            uVar10 = *param_1;
            do {
              if (*param_2 != (&DAT_1e5dd1ca9c0)[uVar10]) {
                *param_1 = 0;
                iVar5 = iVar14;
                goto LAB_1e5dd08309e;
              }
              uVar10 = uVar10 + 1;
              if (uVar10 == 2) {
                *param_1 = 0;
                iVar5 = iVar16;
                goto LAB_1e5dd08309e;
              }
              param_2 = param_2 + 1;
            } while (param_2 != param_3);
            *param_1 = uVar10;
            iVar5 = 1;
LAB_1e5dd08309e:
            if (iVar5 == 0) {
              uVar4 = 0x20;
              goto LAB_1e5dd083124;
            }
            if (iVar5 == 1) {
              return 199;
            }
          }
          else {
            if (*param_2 != 0x4f) goto switchD_1e5dd081450_caseD_45;
            param_2 = param_2 + 1;
switchD_1e5dd0812d9_caseD_c8:
            if (param_2 == param_3) {
              return 200;
            }
            uVar10 = *param_1;
            do {
              if (*param_2 != (&DAT_1e5dd1ca9c4)[uVar10]) {
                *param_1 = 0;
                iVar5 = iVar14;
                goto LAB_1e5dd08302e;
              }
              uVar10 = uVar10 + 1;
              if (uVar10 == 2) {
                *param_1 = 0;
                iVar5 = iVar16;
                goto LAB_1e5dd08302e;
              }
              param_2 = param_2 + 1;
            } while (param_2 != param_3);
            *param_1 = uVar10;
            iVar5 = 1;
LAB_1e5dd08302e:
            if (iVar5 == 0) {
              uVar4 = 0xf;
              goto LAB_1e5dd083124;
            }
            if (iVar5 == 1) {
              return 200;
            }
          }
        }
        else {
          if (bVar8 != 0x53) goto switchD_1e5dd081450_caseD_45;
          param_2 = param_2 + 1;
switchD_1e5dd0812d9_caseD_ca:
          if (param_2 == param_3) {
            return 0xca;
          }
          uVar10 = *param_1;
          do {
            if (*param_2 != "UBSCRIBEHTTP/"[uVar10]) {
              *param_1 = 0;
              iVar5 = iVar14;
              goto LAB_1e5dd082fa1;
            }
            uVar10 = uVar10 + 1;
            if (uVar10 == 8) {
              *param_1 = 0;
              iVar5 = iVar16;
              goto LAB_1e5dd082fa1;
            }
            param_2 = param_2 + 1;
          } while (param_2 != param_3);
          *param_1 = uVar10;
          iVar5 = 1;
LAB_1e5dd082fa1:
          if (iVar5 == 0) {
            uVar4 = 0x1b;
            goto LAB_1e5dd083124;
          }
          if (iVar5 == 1) {
            return 0xca;
          }
        }
      }
      if (iVar5 == 2) {
switchD_1e5dd081450_caseD_45:
        param_1[6] = 6;
        *(char **)(param_1 + 8) = "Invalid method encountered";
        *(byte **)(param_1 + 10) = param_2;
        param_1[0xe] = 0;
        param_1[0xf] = 0;
        return 0;
      }
    }
    else {
      if ((char)param_1[0x12] == '\x02') {
switchD_1e5dd0812d9_caseD_e1:
        if (param_2 == param_3) {
          return 0xe1;
        }
        uVar10 = *param_1;
        do {
          if (*param_2 != "UBSCRIBEHTTP/"[(ulonglong)uVar10 + 8]) {
            *param_1 = 0;
            iVar5 = iVar14;
            goto LAB_1e5dd08161f;
          }
          uVar10 = uVar10 + 1;
          if (uVar10 == 5) {
            *param_1 = 0;
            iVar5 = iVar16;
            goto LAB_1e5dd08161f;
          }
          param_2 = param_2 + 1;
        } while (param_2 != param_3);
        *param_1 = uVar10;
        iVar5 = 1;
LAB_1e5dd08161f:
        if (iVar5 != 0) {
          iVar5 = iVar5 + -1;
          if (iVar5 == 0) {
            return 0xe1;
          }
          goto LAB_1e5dd086b7f;
        }
        param_2 = param_2 + 1;
switchD_1e5dd0812d9_caseD_e0:
        if (param_2 == param_3) {
          return 0xe0;
        }
        *(byte **)(param_1 + 2) = param_2;
        *(code **)(param_1 + 4) = FUN_1e5dd07fde0;
switchD_1e5dd0812d9_caseD_df:
        if (param_2 == param_3) {
          return 0xdf;
        }
        switch(*param_2) {
        case 0x30:
          uVar4 = 0;
          break;
        case 0x31:
          uVar4 = 1;
          break;
        case 0x32:
          uVar4 = uVar13;
          break;
        case 0x33:
          uVar4 = 3;
          break;
        case 0x34:
          uVar4 = 4;
          break;
        case 0x35:
          uVar4 = 5;
          break;
        case 0x36:
          uVar4 = 6;
          break;
        case 0x37:
          uVar4 = 7;
          break;
        case 0x38:
          uVar4 = 8;
          break;
        case 0x39:
          uVar4 = 9;
          break;
        default:
          uVar3 = *(undefined8 *)(param_1 + 2);
          param_1[2] = 0;
          param_1[3] = 0;
          uVar10 = FUN_1e5dd07fde0(param_1,uVar3,param_2);
          if (uVar10 != 0) {
            param_1[6] = uVar10;
            *(byte **)(param_1 + 10) = param_2;
            param_1[0xe] = 0xde;
            param_1[0xf] = 0;
            return 0;
          }
          goto switchD_1e5dd0812d9_caseD_68;
        }
        param_2 = param_2 + 1;
        *(undefined1 *)((longlong)param_1 + 0x4a) = uVar4;
switchD_1e5dd0812d9_caseD_dd:
        if (param_2 == param_3) {
          return 0xdd;
        }
        if (*param_2 == 0x2e) {
          param_2 = param_2 + 1;
switchD_1e5dd0812d9_caseD_db:
          if (param_2 == param_3) {
            return 0xdb;
          }
          switch(*param_2) {
          case 0x30:
            cVar11 = '\0';
            goto LAB_1e5dd08174f;
          case 0x31:
            iVar5 = 1;
            break;
          case 0x32:
            iVar5 = iVar15;
            break;
          case 0x33:
            iVar5 = 3;
            break;
          case 0x34:
            iVar5 = 4;
            break;
          case 0x35:
            iVar5 = 5;
            break;
          case 0x36:
            iVar5 = 6;
            break;
          case 0x37:
            iVar5 = 7;
            break;
          case 0x38:
            iVar5 = 8;
            break;
          case 0x39:
            iVar5 = 9;
            break;
          default:
            uVar3 = *(undefined8 *)(param_1 + 2);
            param_1[2] = 0;
            param_1[3] = 0;
            uVar10 = FUN_1e5dd07fde0(param_1,uVar3,param_2);
            if (uVar10 != 0) {
              param_1[6] = uVar10;
              *(byte **)(param_1 + 10) = param_2;
              param_1[0xe] = 0xda;
              param_1[0xf] = 0;
              return 0;
            }
            goto switchD_1e5dd0812d9_caseD_64;
          }
          cVar11 = (char)iVar5;
LAB_1e5dd08174f:
          param_2 = param_2 + 1;
          *(char *)((longlong)param_1 + 0x4b) = cVar11;
          if ((*(ushort *)((longlong)param_1 + 0x4e) >> 4 & 1) == 1) {
LAB_1e5dd081792:
            uVar3 = *(undefined8 *)(param_1 + 2);
            param_1[2] = 0;
            param_1[3] = 0;
            uVar10 = FUN_1e5dd07fde0(param_1,uVar3,param_2);
            if (uVar10 != 0) {
              param_1[6] = uVar10;
              *(byte **)(param_1 + 10) = param_2;
              param_1[0xe] = 0xd8;
              param_1[0xf] = 0;
              return 0;
            }
switchD_1e5dd0812d9_caseD_d8:
            iVar5 = FUN_1e5dd07fe30(param_1,param_2,param_3);
            if (iVar5 != 0) {
              if (iVar5 != 0x15) {
                param_1[6] = 0x21;
                *(char **)(param_1 + 8) = "`on_version_complete` callback error";
                *(byte **)(param_1 + 10) = param_2;
                param_1[0xe] = 0;
                param_1[0xf] = 0;
                return 0;
              }
              param_1[6] = 0x15;
              *(char **)(param_1 + 8) = "on_version_complete pause";
              *(byte **)(param_1 + 10) = param_2;
              param_1[0xe] = 0xd7;
              param_1[0xf] = 0;
              return 0;
            }
switchD_1e5dd0812d9_caseD_d7:
            if (param_2 == param_3) {
              return 0xd7;
            }
            if (*param_2 != 0x20) {
              param_1[6] = 9;
              *(char **)(param_1 + 8) = "Expected space after version";
              *(byte **)(param_1 + 10) = param_2;
              param_1[0xe] = 0;
              param_1[0xf] = 0;
              return 0;
            }
            param_2 = param_2 + 1;
            *(undefined2 *)(param_1 + 0x15) = 0;
switchD_1e5dd0812d9_caseD_d6:
            if (param_2 == param_3) {
              return 0xd6;
            }
            switch(*param_2) {
            case 0x30:
              iVar5 = iVar16;
              break;
            case 0x31:
              iVar5 = 1;
              break;
            case 0x32:
              iVar5 = iVar14;
              break;
            case 0x33:
              iVar5 = 3;
              break;
            case 0x34:
              iVar5 = 4;
              break;
            case 0x35:
              iVar5 = 5;
              break;
            case 0x36:
              iVar5 = 6;
              break;
            case 0x37:
              iVar5 = 7;
              break;
            case 0x38:
              iVar5 = 8;
              break;
            case 0x39:
              iVar5 = 9;
              break;
            default:
              goto switchD_1e5dd081802_default;
            }
            param_2 = param_2 + 1;
            if ((ushort)param_1[0x15] < 0x199a) {
              uVar2 = (ushort)param_1[0x15] * 10;
              *(ushort *)(param_1 + 0x15) = uVar2;
              if (0xffff - iVar5 < (int)(uint)uVar2) goto LAB_1e5dd08187e;
              *(ushort *)(param_1 + 0x15) = (short)iVar5 + uVar2;
              iVar5 = iVar16;
            }
            else {
LAB_1e5dd08187e:
              iVar5 = 1;
            }
            if (iVar5 == 1) goto switchD_1e5dd081802_default;
LAB_1e5dd0818c6:
            if (param_2 == param_3) {
              return 0xd5;
            }
            switch(*param_2) {
            case 0x30:
              iVar5 = iVar16;
              break;
            case 0x31:
              iVar5 = 1;
              break;
            case 0x32:
              iVar5 = iVar14;
              break;
            case 0x33:
              iVar5 = 3;
              break;
            case 0x34:
              iVar5 = 4;
              break;
            case 0x35:
              iVar5 = 5;
              break;
            case 0x36:
              iVar5 = 6;
              break;
            case 0x37:
              iVar5 = 7;
              break;
            case 0x38:
              iVar5 = 8;
              break;
            case 0x39:
              iVar5 = 9;
              break;
            default:
              goto switchD_1e5dd081802_default;
            }
            param_2 = param_2 + 1;
            if ((ushort)param_1[0x15] < 0x199a) {
              uVar2 = (ushort)param_1[0x15] * 10;
              *(ushort *)(param_1 + 0x15) = uVar2;
              if (0xffff - iVar5 < (int)(uint)uVar2) goto LAB_1e5dd08195d;
              *(ushort *)(param_1 + 0x15) = (short)iVar5 + uVar2;
              iVar5 = iVar16;
            }
            else {
LAB_1e5dd08195d:
              iVar5 = 1;
            }
            if (iVar5 == 1) goto switchD_1e5dd081802_default;
LAB_1e5dd08198c:
            if (param_2 == param_3) {
              return 0xd4;
            }
            switch(*param_2) {
            case 0x30:
              iVar5 = iVar16;
              break;
            case 0x31:
              iVar5 = 1;
              break;
            case 0x32:
              iVar5 = iVar14;
              break;
            case 0x33:
              iVar5 = 3;
              break;
            case 0x34:
              iVar5 = 4;
              break;
            case 0x35:
              iVar5 = 5;
              break;
            case 0x36:
              iVar5 = 6;
              break;
            case 0x37:
              iVar5 = 7;
              break;
            case 0x38:
              iVar5 = 8;
              break;
            case 0x39:
              iVar5 = 9;
              break;
            default:
              goto switchD_1e5dd081802_default;
            }
            param_2 = param_2 + 1;
            if ((ushort)param_1[0x15] < 0x199a) {
              uVar2 = (ushort)param_1[0x15] * 10;
              *(ushort *)(param_1 + 0x15) = uVar2;
              if (0xffff - iVar5 < (int)(uint)uVar2) goto LAB_1e5dd081a27;
              *(ushort *)(param_1 + 0x15) = (short)iVar5 + uVar2;
              iVar5 = iVar9;
            }
            else {
LAB_1e5dd081a27:
              iVar5 = 1;
            }
            if (iVar5 == 1) {
switchD_1e5dd081802_default:
              param_1[6] = 0xd;
              *(char **)(param_1 + 8) = "Invalid status code";
              *(byte **)(param_1 + 10) = param_2;
              param_1[0xe] = 0;
              param_1[0xf] = 0;
              return 0;
            }
switchD_1e5dd0812d9_caseD_d3:
            if (param_2 == param_3) {
              return 0xd3;
            }
            bVar8 = *param_2;
            if (bVar8 == 10) {
              param_2 = param_2 + 1;
              if ((*(ushort *)((longlong)param_1 + 0x4e) >> 8 & 1) != 1) {
LAB_1e5dd0852b7:
                param_1[6] = 0xd;
                *(char **)(param_1 + 8) = "Invalid response status";
                *(byte **)(param_1 + 10) = param_2;
                param_1[0xe] = 0;
                param_1[0xf] = 0;
                return 0;
              }
            }
            else {
              if (bVar8 != 0xd) {
                if (bVar8 != 0x20) goto LAB_1e5dd0852b7;
                param_2 = param_2 + 1;
switchD_1e5dd0812d9_caseD_d2:
                if (param_2 == param_3) {
                  return 0xd2;
                }
                *(byte **)(param_1 + 2) = param_2;
                *(code **)(param_1 + 4) = FUN_1e5dd07fd00;
switchD_1e5dd0812d9_caseD_d1:
                if (param_2 == param_3) {
                  return 0xd1;
                }
                if (*param_2 == 10) {
                  uVar3 = *(undefined8 *)(param_1 + 2);
                  param_1[2] = 0;
                  param_1[3] = 0;
                  uVar10 = FUN_1e5dd07fd00(param_1,uVar3,param_2);
                  if (uVar10 != 0) {
                    param_1[6] = uVar10;
                    *(byte **)(param_1 + 10) = param_2 + 1;
                    param_1[0xe] = 0xd0;
                    param_1[0xf] = 0;
                    return 0;
                  }
                  param_2 = param_2 + 1;
switchD_1e5dd0812d9_caseD_d0:
                  if ((*(ushort *)((longlong)param_1 + 0x4e) >> 8 & 1) != 1) {
                    param_1[6] = 0x19;
                    *(char **)(param_1 + 8) = "Missing expected CR after response line";
                    *(byte **)(param_1 + 10) = param_2;
                    param_1[0xe] = 0;
                    param_1[0xf] = 0;
                    return 0;
                  }
                  goto LAB_1e5dd081b6d;
                }
                if (*param_2 != 0xd) goto code_r0x01e5dd081a88;
                uVar3 = *(undefined8 *)(param_1 + 2);
                param_1[2] = 0;
                param_1[3] = 0;
                uVar10 = FUN_1e5dd07fd00(param_1,uVar3,param_2);
                if (uVar10 != 0) {
                  param_1[6] = uVar10;
                  *(byte **)(param_1 + 10) = param_2 + 1;
                  param_1[0xe] = 0xcf;
                  param_1[0xf] = 0;
                  return 0;
                }
              }
              param_2 = param_2 + 1;
switchD_1e5dd0812d9_caseD_cf:
              if (param_2 == param_3) {
                return 0xcf;
              }
              if ((*param_2 == 10) || (*param_2 == 0xd)) {
                param_2 = param_2 + 1;
              }
              else if ((*(ushort *)((longlong)param_1 + 0x4e) >> 6 & 1) != 1) {
LAB_1e5dd081aeb:
                param_1[6] = 2;
                *(char **)(param_1 + 8) = "Expected LF after CR";
                *(byte **)(param_1 + 10) = param_2;
                param_1[0xe] = 0;
                param_1[0xf] = 0;
                return 0;
              }
            }
LAB_1e5dd081b6d:
            iVar5 = FUN_1e5dd07fd50(param_1,param_2,param_3);
            if (iVar5 != 0) {
              if (iVar5 != 0x15) {
                param_1[6] = 0x1b;
                *(char **)(param_1 + 8) = "`on_status_complete` callback error";
                *(byte **)(param_1 + 10) = param_2;
                param_1[0xe] = 0;
                param_1[0xf] = 0;
                return 0;
              }
              pcVar7 = "on_status_complete pause";
              goto LAB_1e5dd086781;
            }
            goto switchD_1e5dd0812d9_caseD_59;
          }
          cVar1 = *(char *)((longlong)param_1 + 0x4a);
          if (cVar1 == '\0') {
            bVar17 = cVar11 == '\t';
LAB_1e5dd08178c:
            if (bVar17) goto LAB_1e5dd081792;
          }
          else {
            if (cVar1 == '\x01') {
              if (cVar11 == '\0') goto LAB_1e5dd081792;
              bVar17 = cVar11 == '\x01';
              goto LAB_1e5dd08178c;
            }
            if (cVar1 == '\x02') {
              bVar17 = cVar11 == '\0';
              goto LAB_1e5dd08178c;
            }
          }
          uVar3 = *(undefined8 *)(param_1 + 2);
          param_1[2] = 0;
          param_1[3] = 0;
          uVar10 = FUN_1e5dd07fde0(param_1,uVar3,param_2);
          if (uVar10 != 0) {
            param_1[6] = uVar10;
            *(byte **)(param_1 + 10) = param_2;
            param_1[0xe] = 0xd9;
            param_1[0xf] = 0;
            return 0;
          }
          goto switchD_1e5dd0812d9_caseD_63;
        }
        uVar3 = *(undefined8 *)(param_1 + 2);
        param_1[2] = 0;
        param_1[3] = 0;
        uVar10 = FUN_1e5dd07fde0(param_1,uVar3,param_2);
        if (uVar10 != 0) {
          param_1[6] = uVar10;
          *(byte **)(param_1 + 10) = param_2;
          param_1[0xe] = 0xdc;
          param_1[0xf] = 0;
          return 0;
        }
        goto switchD_1e5dd0812d9_caseD_66;
      }
switchD_1e5dd0812d9_caseD_e9:
      if (param_2 == param_3) {
        return 0xe9;
      }
      if (*param_2 != 0x48) {
        *(undefined1 *)(param_1 + 0x12) = 1;
        goto switchD_1e5dd0812d9_caseD_ce;
      }
switchD_1e5dd0812d9_caseD_e8:
      if (param_2 == param_3) {
        return 0xe8;
      }
      *(byte **)(param_1 + 2) = param_2;
      *(code **)(param_1 + 4) = FUN_1e5dd07fc70;
switchD_1e5dd0812d9_caseD_e7:
      if (param_2 == param_3) {
        return 0xe7;
      }
      if (*param_2 != 0x48) goto LAB_1e5dd08519a;
      param_2 = param_2 + 1;
switchD_1e5dd0812d9_caseD_e6:
      if (param_2 == param_3) {
        return 0xe6;
      }
      if (*param_2 == 0x45) {
        param_2 = param_2 + 1;
switchD_1e5dd0812d9_caseD_e3:
        if (param_2 == param_3) {
          return 0xe3;
        }
        uVar10 = *param_1;
        do {
          if (*param_2 != (&DAT_1e5dd1ca9d8)[uVar10]) {
            *param_1 = 0;
            iVar5 = iVar14;
            goto LAB_1e5dd08157e;
          }
          uVar10 = uVar10 + 1;
          if (uVar10 == 2) {
            *param_1 = 0;
            iVar5 = iVar16;
            goto LAB_1e5dd08157e;
          }
          param_2 = param_2 + 1;
        } while (param_2 != param_3);
        *param_1 = uVar10;
        iVar5 = 1;
LAB_1e5dd08157e:
        if (iVar5 == 0) {
          param_2 = param_2 + 1;
          *(undefined1 *)((longlong)param_1 + 0x49) = 2;
          *(undefined1 *)(param_1 + 0x12) = 1;
          uVar3 = *(undefined8 *)(param_1 + 2);
          param_1[2] = 0;
          param_1[3] = 0;
          uVar10 = FUN_1e5dd07fc70(param_1,uVar3,param_2);
          if (uVar10 != 0) {
            param_1[6] = uVar10;
            *(byte **)(param_1 + 10) = param_2;
            param_1[0xe] = 0xe2;
            param_1[0xf] = 0;
            return 0;
          }
          goto switchD_1e5dd0812d9_caseD_86;
        }
        if (iVar5 == 1) {
          return 0xe3;
        }
      }
      else {
        if (*param_2 != 0x54) goto LAB_1e5dd08519a;
        param_2 = param_2 + 1;
switchD_1e5dd0812d9_caseD_e5:
        if (param_2 == param_3) {
          return 0xe5;
        }
        uVar10 = *param_1;
        do {
          if (*param_2 != (&DAT_1e5dd1ca9dc)[uVar10]) {
            *param_1 = 0;
            iVar5 = iVar14;
            goto LAB_1e5dd0814ef;
          }
          uVar10 = uVar10 + 1;
          if (uVar10 == 3) {
            *param_1 = 0;
            iVar5 = iVar16;
            goto LAB_1e5dd0814ef;
          }
          param_2 = param_2 + 1;
        } while (param_2 != param_3);
        *param_1 = uVar10;
        iVar5 = 1;
LAB_1e5dd0814ef:
        if (iVar5 == 0) {
          param_2 = param_2 + 1;
          uVar3 = *(undefined8 *)(param_1 + 2);
          param_1[2] = 0;
          param_1[3] = 0;
          uVar10 = FUN_1e5dd07fc70(param_1,uVar3);
          if (uVar10 != 0) {
            param_1[6] = uVar10;
            *(byte **)(param_1 + 10) = param_2;
            param_1[0xe] = 0xe4;
            param_1[0xf] = 0;
            return 0;
          }
switchD_1e5dd0812d9_caseD_e4:
          *(undefined1 *)(param_1 + 0x12) = 2;
          goto switchD_1e5dd0812d9_caseD_e0;
        }
        if (iVar5 == 1) {
          return 0xe5;
        }
      }
      if (iVar5 == 2) {
LAB_1e5dd08519a:
        param_1[6] = 8;
        *(char **)(param_1 + 8) = "Invalid word encountered";
        *(byte **)(param_1 + 10) = param_2;
        param_1[0xe] = 0;
        param_1[0xf] = 0;
        return 0;
      }
    }
  default:
switchD_1e5dd0812d9_default:
                    /* WARNING: Subroutine does not return */
    abort();
  case 3:
switchD_1e5dd0812d9_caseD_3:
    param_1[6] = 0x16;
    pcVar7 = "Pause on CONNECT/Upgrade";
LAB_1e5dd0850ae:
    *(char **)(param_1 + 8) = pcVar7;
    *(byte **)(param_1 + 10) = param_2;
    param_1[0xe] = 2;
    param_1[0xf] = 0;
    break;
  case 4:
    goto switchD_1e5dd0812d9_caseD_4;
  case 5:
    goto switchD_1e5dd0812d9_caseD_5;
  case 6:
    goto switchD_1e5dd0812d9_caseD_6;
  case 7:
    goto switchD_1e5dd0812d9_caseD_7;
  case 8:
    goto switchD_1e5dd0812d9_caseD_8;
  case 9:
    goto switchD_1e5dd0812d9_caseD_9;
  case 10:
    goto switchD_1e5dd0812d9_caseD_a;
  case 0xb:
    goto switchD_1e5dd0812d9_caseD_b;
  case 0xc:
    goto switchD_1e5dd0812d9_caseD_c;
  case 0xd:
    goto switchD_1e5dd0812d9_caseD_d;
  case 0xe:
    goto switchD_1e5dd0812d9_caseD_e;
  case 0xf:
    goto switchD_1e5dd0812d9_caseD_f;
  case 0x10:
    goto switchD_1e5dd0812d9_caseD_10;
  case 0x11:
    goto switchD_1e5dd0812d9_caseD_11;
  case 0x12:
    goto switchD_1e5dd0812d9_caseD_12;
  case 0x13:
    goto switchD_1e5dd0812d9_caseD_13;
  case 0x14:
    goto switchD_1e5dd0812d9_caseD_14;
  case 0x15:
switchD_1e5dd0812d9_caseD_15:
    param_1[6] = 2;
    *(char **)(param_1 + 8) = "Invalid quoted-pair in chunk extensions quoted value";
    *(byte **)(param_1 + 10) = param_2;
    param_1[0xe] = 0;
    param_1[0xf] = 0;
    break;
  case 0x16:
    goto switchD_1e5dd0812d9_caseD_16;
  case 0x17:
switchD_1e5dd0812d9_caseD_17:
    param_1[6] = 2;
    *(char **)(param_1 + 8) = "Invalid character in chunk extensions quoted value";
    *(byte **)(param_1 + 10) = param_2;
    param_1[0xe] = 0;
    param_1[0xf] = 0;
    break;
  case 0x18:
    goto switchD_1e5dd0812d9_caseD_18;
  case 0x19:
    goto switchD_1e5dd0812d9_caseD_19;
  case 0x1a:
switchD_1e5dd0812d9_caseD_1a:
    param_1[6] = 2;
    *(char **)(param_1 + 8) = "Invalid character in chunk extensions value";
    *(byte **)(param_1 + 10) = param_2;
    param_1[0xe] = 0;
    param_1[0xf] = 0;
    break;
  case 0x1b:
    goto switchD_1e5dd0812d9_caseD_1b;
  case 0x1c:
    goto switchD_1e5dd0812d9_caseD_1c;
  case 0x1d:
switchD_1e5dd0812d9_caseD_1d:
    param_1[6] = 2;
    *(char **)(param_1 + 8) = "Invalid character in chunk extensions name";
    *(byte **)(param_1 + 10) = param_2;
    param_1[0xe] = 0;
    param_1[0xf] = 0;
    break;
  case 0x1e:
    goto switchD_1e5dd0812d9_caseD_1e;
  case 0x1f:
    goto switchD_1e5dd0812d9_caseD_1f;
  case 0x20:
    goto switchD_1e5dd0812d9_caseD_20;
  case 0x21:
    goto switchD_1e5dd0812d9_caseD_21;
  case 0x22:
    goto switchD_1e5dd0812d9_caseD_22;
  case 0x23:
    goto switchD_1e5dd0812d9_caseD_23;
  case 0x24:
    goto switchD_1e5dd0812d9_caseD_24;
  case 0x25:
    goto switchD_1e5dd0812d9_caseD_25;
  case 0x26:
    goto switchD_1e5dd0812d9_caseD_26;
  case 0x27:
    return 0x27;
  case 0x28:
switchD_1e5dd0812d9_caseD_28:
    if (param_2 != param_3) {
      *(byte **)(param_1 + 2) = param_2;
      *(code **)(param_1 + 4) = FUN_1e5dd07f9c0;
      return 0x27;
    }
    return 0x28;
  case 0x29:
    goto switchD_1e5dd0812d9_caseD_29;
  case 0x2a:
switchD_1e5dd0812d9_caseD_2a:
    param_1[6] = 10;
    *(char **)(param_1 + 8) = "Invalid header field char";
    *(byte **)(param_1 + 10) = param_2;
    param_1[0xe] = 0;
    param_1[0xf] = 0;
    break;
  case 0x2b:
    goto switchD_1e5dd0812d9_caseD_2b;
  case 0x2c:
    goto switchD_1e5dd0812d9_caseD_2c;
  case 0x2d:
    goto switchD_1e5dd0812d9_caseD_2d;
  case 0x2e:
    goto switchD_1e5dd0812d9_caseD_2e;
  case 0x2f:
    goto switchD_1e5dd0812d9_caseD_2f;
  case 0x30:
    goto switchD_1e5dd0812d9_caseD_30;
  case 0x31:
    goto switchD_1e5dd0812d9_caseD_31;
  case 0x32:
    goto switchD_1e5dd0812d9_caseD_32;
  case 0x33:
    goto switchD_1e5dd0812d9_caseD_33;
  case 0x34:
    goto switchD_1e5dd0812d9_caseD_34;
  case 0x35:
switchD_1e5dd0812d9_caseD_35:
    param_1[6] = 10;
    *(char **)(param_1 + 8) = "Invalid header value char";
    *(byte **)(param_1 + 10) = param_2;
    param_1[0xe] = 0;
    param_1[0xf] = 0;
    break;
  case 0x36:
    goto switchD_1e5dd0812d9_caseD_36;
  case 0x37:
    goto switchD_1e5dd0812d9_caseD_37;
  case 0x38:
    goto switchD_1e5dd0812d9_caseD_38;
  case 0x39:
    goto switchD_1e5dd0812d9_caseD_39;
  case 0x3a:
    goto switchD_1e5dd0812d9_caseD_3a;
  case 0x3b:
    goto switchD_1e5dd0812d9_caseD_3b;
  case 0x3c:
    goto switchD_1e5dd0812d9_caseD_3c;
  case 0x3d:
switchD_1e5dd0812d9_caseD_3d:
    param_1[6] = 0xb;
    *(char **)(param_1 + 8) = "Content-Length overflow";
    *(byte **)(param_1 + 10) = param_2;
    param_1[0xe] = 0;
    param_1[0xf] = 0;
    break;
  case 0x3e:
switchD_1e5dd0812d9_caseD_3e:
    param_1[6] = 0xb;
    *(char **)(param_1 + 8) = "Invalid character in Content-Length";
    *(byte **)(param_1 + 10) = param_2;
    param_1[0xe] = 0;
    param_1[0xf] = 0;
    break;
  case 0x3f:
    goto switchD_1e5dd0812d9_caseD_3f;
  case 0x40:
    goto switchD_1e5dd0812d9_caseD_40;
  case 0x41:
  case 0x42:
switchD_1e5dd0812d9_caseD_41:
    param_1[6] = 0xf;
    *(char **)(param_1 + 8) = "Invalid `Transfer-Encoding` header value";
    *(byte **)(param_1 + 10) = param_2;
    param_1[0xe] = 0;
    param_1[0xf] = 0;
    break;
  case 0x43:
    goto switchD_1e5dd0812d9_caseD_43;
  case 0x44:
    goto switchD_1e5dd0812d9_caseD_44;
  case 0x45:
    goto switchD_1e5dd0812d9_caseD_45;
  case 0x46:
    goto switchD_1e5dd0812d9_caseD_46;
  case 0x47:
    goto switchD_1e5dd0812d9_caseD_47;
  case 0x48:
    goto switchD_1e5dd0812d9_caseD_48;
  case 0x49:
    goto switchD_1e5dd0812d9_caseD_49;
  case 0x4a:
    goto switchD_1e5dd0812d9_caseD_4a;
  case 0x4b:
    goto switchD_1e5dd0812d9_caseD_4b;
  case 0x4c:
    goto switchD_1e5dd0812d9_caseD_4c;
  case 0x4d:
    goto switchD_1e5dd0812d9_caseD_4d;
  case 0x4e:
    goto switchD_1e5dd0812d9_caseD_4e;
  case 0x4f:
    goto switchD_1e5dd0812d9_caseD_4f;
  case 0x50:
    goto switchD_1e5dd0812d9_caseD_50;
  case 0x51:
    goto switchD_1e5dd0812d9_caseD_51;
  case 0x52:
    goto switchD_1e5dd0812d9_caseD_52;
  case 0x53:
    goto switchD_1e5dd0812d9_caseD_53;
  case 0x54:
    goto switchD_1e5dd0812d9_caseD_54;
  case 0x55:
    goto switchD_1e5dd0812d9_caseD_55;
  case 0x56:
    goto switchD_1e5dd0812d9_caseD_56;
  case 0x57:
    goto switchD_1e5dd0812d9_caseD_57;
  case 0x58:
    goto switchD_1e5dd0812d9_caseD_58;
  case 0x59:
    goto switchD_1e5dd0812d9_caseD_59;
  case 0x5a:
    goto switchD_1e5dd0812d9_caseD_5a;
  case 0x5b:
    goto switchD_1e5dd0812d9_caseD_5b;
  case 0x5c:
    goto switchD_1e5dd0812d9_caseD_5c;
  case 0x5d:
    goto switchD_1e5dd0812d9_caseD_5d;
  case 0x5e:
switchD_1e5dd0812d9_caseD_5e:
    if (param_2 == param_3) {
      return 0x5e;
    }
    uVar10 = *param_1;
    do {
      if (*param_2 != "\r\n\r\nSM\r\n\r\n"[uVar10]) {
        *param_1 = 0;
        goto LAB_1e5dd086a2d;
      }
      uVar10 = uVar10 + 1;
      if (uVar10 == 10) {
        *param_1 = 0;
        iVar14 = iVar16;
        goto LAB_1e5dd086a2d;
      }
      param_2 = param_2 + 1;
    } while (param_2 != param_3);
    *param_1 = uVar10;
    iVar14 = 1;
LAB_1e5dd086a2d:
    if (iVar14 == 0) {
      param_1[6] = 0x17;
      *(char **)(param_1 + 8) = "Pause on PRI/Upgrade";
      *(byte **)(param_1 + 10) = param_2 + 1;
      param_1[0xe] = 0;
      param_1[0xf] = 0;
    }
    else {
      if (iVar14 == 1) {
        return 0x5e;
      }
      if (iVar14 != 2) goto switchD_1e5dd0812d9_default;
      param_1[6] = 9;
      *(char **)(param_1 + 8) = "Expected HTTP/2 Connection Preface";
      *(byte **)(param_1 + 10) = param_2;
      param_1[0xe] = 0;
      param_1[0xf] = 0;
    }
    break;
  case 0x5f:
    goto switchD_1e5dd0812d9_caseD_5f;
  case 0x60:
    goto switchD_1e5dd0812d9_caseD_60;
  case 0x61:
    goto switchD_1e5dd0812d9_caseD_61;
  case 0x62:
    goto switchD_1e5dd0812d9_caseD_62;
  case 99:
  case 0xd9:
switchD_1e5dd0812d9_caseD_63:
    param_1[6] = 9;
    *(char **)(param_1 + 8) = "Invalid HTTP version";
    *(byte **)(param_1 + 10) = param_2;
    param_1[0xe] = 0;
    param_1[0xf] = 0;
    break;
  case 100:
  case 0xda:
switchD_1e5dd0812d9_caseD_64:
    param_1[6] = 9;
    *(char **)(param_1 + 8) = "Invalid minor version";
    *(byte **)(param_1 + 10) = param_2;
    param_1[0xe] = 0;
    param_1[0xf] = 0;
    break;
  case 0x65:
    goto switchD_1e5dd0812d9_caseD_65;
  case 0x66:
  case 0xdc:
switchD_1e5dd0812d9_caseD_66:
    param_1[6] = 9;
    *(char **)(param_1 + 8) = "Expected dot";
    *(byte **)(param_1 + 10) = param_2;
    param_1[0xe] = 0;
    param_1[0xf] = 0;
    break;
  case 0x67:
    goto switchD_1e5dd0812d9_caseD_67;
  case 0x68:
  case 0xde:
switchD_1e5dd0812d9_caseD_68:
    param_1[6] = 9;
    *(char **)(param_1 + 8) = "Invalid major version";
    *(byte **)(param_1 + 10) = param_2;
    param_1[0xe] = 0;
    param_1[0xf] = 0;
    break;
  case 0x69:
    goto switchD_1e5dd0812d9_caseD_69;
  case 0x6a:
    goto switchD_1e5dd0812d9_caseD_6a;
  case 0x6b:
    goto switchD_1e5dd0812d9_caseD_6b;
  case 0x6c:
    goto switchD_1e5dd0812d9_caseD_6c;
  case 0x6d:
    goto switchD_1e5dd0812d9_caseD_6d;
  case 0x6e:
    goto switchD_1e5dd0812d9_caseD_6e;
  case 0x6f:
    goto switchD_1e5dd0812d9_caseD_6f;
  case 0x70:
    goto switchD_1e5dd0812d9_caseD_70;
  case 0x71:
    goto switchD_1e5dd0812d9_caseD_71;
  case 0x72:
    goto switchD_1e5dd0812d9_caseD_72;
  case 0x73:
    goto switchD_1e5dd0812d9_caseD_73;
  case 0x74:
    goto switchD_1e5dd0812d9_caseD_74;
  case 0x75:
    goto switchD_1e5dd0812d9_caseD_75;
  case 0x76:
    goto switchD_1e5dd0812d9_caseD_76;
  case 0x77:
    goto switchD_1e5dd0812d9_caseD_77;
  case 0x78:
    goto switchD_1e5dd0812d9_caseD_78;
  case 0x79:
    goto switchD_1e5dd0812d9_caseD_79;
  case 0x7a:
    goto switchD_1e5dd0812d9_caseD_7a;
  case 0x7b:
    goto switchD_1e5dd0812d9_caseD_7b;
  case 0x7c:
    goto switchD_1e5dd0812d9_caseD_7c;
  case 0x7d:
    goto switchD_1e5dd0812d9_caseD_7d;
  case 0x7e:
    goto switchD_1e5dd0812d9_caseD_7e;
  case 0x7f:
    goto switchD_1e5dd0812d9_caseD_7f;
  case 0x80:
    goto switchD_1e5dd0812d9_caseD_80;
  case 0x81:
    goto switchD_1e5dd0812d9_caseD_81;
  case 0x82:
switchD_1e5dd0812d9_caseD_82:
    if (param_2 != param_3) {
      *(byte **)(param_1 + 2) = param_2;
      *(code **)(param_1 + 4) = FUN_1e5dd07fd70;
      goto switchD_1e5dd0812d9_caseD_7a;
    }
    return 0x82;
  case 0x83:
switchD_1e5dd0812d9_caseD_83:
    if (param_2 == param_3) {
      return 0x83;
    }
    if ((*param_2 != 9) && (*param_2 != 0xc)) goto switchD_1e5dd0812d9_caseD_82;
switchD_1e5dd0832fd_caseD_1:
    param_1[6] = 7;
    *(char **)(param_1 + 8) = "Invalid characters in url";
    *(byte **)(param_1 + 10) = param_2 + 1;
    param_1[0xe] = 0;
    param_1[0xf] = 0;
    break;
  case 0x84:
    goto switchD_1e5dd0812d9_caseD_84;
  case 0x85:
    goto switchD_1e5dd0812d9_caseD_85;
  case 0x86:
  case 0xe2:
    goto switchD_1e5dd0812d9_caseD_86;
  case 0x87:
    goto switchD_1e5dd0812d9_caseD_87;
  case 0x88:
    goto switchD_1e5dd0812d9_caseD_88;
  case 0x89:
    goto switchD_1e5dd0812d9_caseD_89;
  case 0x8a:
    goto switchD_1e5dd0812d9_caseD_8a;
  case 0x8b:
    goto switchD_1e5dd0812d9_caseD_8b;
  case 0x8c:
    goto switchD_1e5dd0812d9_caseD_8c;
  case 0x8d:
    goto switchD_1e5dd0812d9_caseD_8d;
  case 0x8e:
    goto switchD_1e5dd0812d9_caseD_8e;
  case 0x8f:
    goto switchD_1e5dd0812d9_caseD_8f;
  case 0x90:
    goto switchD_1e5dd0812d9_caseD_90;
  case 0x91:
    goto switchD_1e5dd0812d9_caseD_91;
  case 0x92:
    goto switchD_1e5dd0812d9_caseD_92;
  case 0x93:
    goto switchD_1e5dd0812d9_caseD_93;
  case 0x94:
    goto switchD_1e5dd0812d9_caseD_94;
  case 0x95:
    goto switchD_1e5dd0812d9_caseD_95;
  case 0x96:
    goto switchD_1e5dd0812d9_caseD_96;
  case 0x97:
    goto switchD_1e5dd0812d9_caseD_97;
  case 0x98:
    goto switchD_1e5dd0812d9_caseD_98;
  case 0x99:
    goto switchD_1e5dd0812d9_caseD_99;
  case 0x9a:
    goto switchD_1e5dd0812d9_caseD_9a;
  case 0x9b:
    goto switchD_1e5dd0812d9_caseD_9b;
  case 0x9c:
    goto switchD_1e5dd0812d9_caseD_9c;
  case 0x9d:
    goto switchD_1e5dd0812d9_caseD_9d;
  case 0x9e:
    goto switchD_1e5dd0812d9_caseD_9e;
  case 0x9f:
    goto switchD_1e5dd0812d9_caseD_9f;
  case 0xa0:
    goto switchD_1e5dd0812d9_caseD_a0;
  case 0xa1:
    goto switchD_1e5dd0812d9_caseD_a1;
  case 0xa2:
    goto switchD_1e5dd0812d9_caseD_a2;
  case 0xa3:
    goto switchD_1e5dd0812d9_caseD_a3;
  case 0xa4:
    goto switchD_1e5dd0812d9_caseD_a4;
  case 0xa5:
    goto switchD_1e5dd0812d9_caseD_a5;
  case 0xa6:
    goto switchD_1e5dd0812d9_caseD_a6;
  case 0xa7:
    goto switchD_1e5dd0812d9_caseD_a7;
  case 0xa8:
    goto switchD_1e5dd0812d9_caseD_a8;
  case 0xa9:
    goto switchD_1e5dd0812d9_caseD_a9;
  case 0xaa:
    goto switchD_1e5dd0812d9_caseD_aa;
  case 0xab:
    goto switchD_1e5dd0812d9_caseD_ab;
  case 0xac:
    goto switchD_1e5dd0812d9_caseD_ac;
  case 0xad:
    goto switchD_1e5dd0812d9_caseD_ad;
  case 0xae:
    goto switchD_1e5dd0812d9_caseD_ae;
  case 0xaf:
    goto switchD_1e5dd0812d9_caseD_af;
  case 0xb0:
    goto switchD_1e5dd0812d9_caseD_b0;
  case 0xb1:
    goto switchD_1e5dd0812d9_caseD_b1;
  case 0xb2:
    goto switchD_1e5dd0812d9_caseD_b2;
  case 0xb3:
    goto switchD_1e5dd0812d9_caseD_b3;
  case 0xb4:
    goto switchD_1e5dd0812d9_caseD_b4;
  case 0xb5:
    goto switchD_1e5dd0812d9_caseD_b5;
  case 0xb6:
    goto switchD_1e5dd0812d9_caseD_b6;
  case 0xb7:
    goto switchD_1e5dd0812d9_caseD_b7;
  case 0xb8:
    goto switchD_1e5dd0812d9_caseD_b8;
  case 0xb9:
    goto switchD_1e5dd0812d9_caseD_b9;
  case 0xba:
    goto switchD_1e5dd0812d9_caseD_ba;
  case 0xbb:
    goto switchD_1e5dd0812d9_caseD_bb;
  case 0xbc:
    goto switchD_1e5dd0812d9_caseD_bc;
  case 0xbd:
    goto switchD_1e5dd0812d9_caseD_bd;
  case 0xbe:
    goto switchD_1e5dd0812d9_caseD_be;
  case 0xbf:
    goto switchD_1e5dd0812d9_caseD_bf;
  case 0xc0:
    goto switchD_1e5dd0812d9_caseD_c0;
  case 0xc1:
    goto switchD_1e5dd0812d9_caseD_c1;
  case 0xc2:
    goto switchD_1e5dd0812d9_caseD_c2;
  case 0xc3:
    goto switchD_1e5dd0812d9_caseD_c3;
  case 0xc4:
    goto switchD_1e5dd0812d9_caseD_c4;
  case 0xc5:
    goto switchD_1e5dd0812d9_caseD_c5;
  case 0xc6:
    goto switchD_1e5dd0812d9_caseD_c6;
  case 199:
    goto switchD_1e5dd0812d9_caseD_c7;
  case 200:
    goto switchD_1e5dd0812d9_caseD_c8;
  case 0xc9:
    goto switchD_1e5dd0812d9_caseD_c9;
  case 0xca:
    goto switchD_1e5dd0812d9_caseD_ca;
  case 0xcb:
    goto switchD_1e5dd0812d9_caseD_cb;
  case 0xcc:
    goto switchD_1e5dd0812d9_caseD_cc;
  case 0xcd:
    goto switchD_1e5dd0812d9_caseD_cd;
  case 0xce:
    goto switchD_1e5dd0812d9_caseD_ce;
  case 0xcf:
    goto switchD_1e5dd0812d9_caseD_cf;
  case 0xd0:
    goto switchD_1e5dd0812d9_caseD_d0;
  case 0xd1:
    goto switchD_1e5dd0812d9_caseD_d1;
  case 0xd2:
    goto switchD_1e5dd0812d9_caseD_d2;
  case 0xd3:
    goto switchD_1e5dd0812d9_caseD_d3;
  case 0xd4:
    goto LAB_1e5dd08198c;
  case 0xd5:
    goto LAB_1e5dd0818c6;
  case 0xd6:
    goto switchD_1e5dd0812d9_caseD_d6;
  case 0xd7:
    goto switchD_1e5dd0812d9_caseD_d7;
  case 0xd8:
    goto switchD_1e5dd0812d9_caseD_d8;
  case 0xdb:
    goto switchD_1e5dd0812d9_caseD_db;
  case 0xdd:
    goto switchD_1e5dd0812d9_caseD_dd;
  case 0xdf:
    goto switchD_1e5dd0812d9_caseD_df;
  case 0xe0:
    goto switchD_1e5dd0812d9_caseD_e0;
  case 0xe1:
    goto switchD_1e5dd0812d9_caseD_e1;
  case 0xe3:
    goto switchD_1e5dd0812d9_caseD_e3;
  case 0xe4:
    goto switchD_1e5dd0812d9_caseD_e4;
  case 0xe5:
    goto switchD_1e5dd0812d9_caseD_e5;
  case 0xe6:
    goto switchD_1e5dd0812d9_caseD_e6;
  case 0xe7:
    goto switchD_1e5dd0812d9_caseD_e7;
  case 0xe8:
    goto switchD_1e5dd0812d9_caseD_e8;
  case 0xe9:
    goto switchD_1e5dd0812d9_caseD_e9;
  case 0xea:
    goto switchD_1e5dd0812d9_caseD_ea;
  case 0xeb:
    goto switchD_1e5dd0812d9_caseD_eb;
  case 0xec:
    goto switchD_1e5dd0812d9_caseD_ec;
  }
  return 0;
code_r0x01e5dd081a88:
  param_2 = param_2 + 1;
  goto switchD_1e5dd0812d9_caseD_d1;
switchD_1e5dd0812d9_caseD_78:
  if (param_2 == param_3) {
    return 0x78;
  }
  goto LAB_1e5dd083360;
switchD_1e5dd0812d9_caseD_77:
  if (param_2 == param_3) {
    return 0x77;
  }
LAB_1e5dd083360:
  do {
    param_2 = param_2 + 1;
switchD_1e5dd0812d9_caseD_75:
    if (param_2 == param_3) {
      return 0x75;
    }
    if ((&DAT_1e5dd2f8630)[*param_2] == '\x01') goto switchD_1e5dd0832fd_caseD_1;
  } while ((&DAT_1e5dd2f8630)[*param_2] == '\x02');
switchD_1e5dd0812d9_caseD_74:
  if (param_2 == param_3) {
    return 0x74;
  }
  switch(*param_2) {
  case 9:
  case 0xc:
    goto switchD_1e5dd0832fd_caseD_1;
  case 10:
switchD_1e5dd0832fd_caseD_2:
    uVar3 = *(undefined8 *)(param_1 + 2);
    param_1[2] = 0;
    param_1[3] = 0;
    uVar10 = FUN_1e5dd07fd70(param_1,uVar3,param_2);
    if (uVar10 != 0) {
      param_1[6] = uVar10;
      *(byte **)(param_1 + 10) = param_2;
      param_1[0xe] = 0x5b;
      param_1[0xf] = 0;
      return 0;
    }
switchD_1e5dd0812d9_caseD_5b:
    if (param_2 == param_3) {
      return 0x5b;
    }
    if ((*param_2 == 9) || (*param_2 == 0xc)) goto switchD_1e5dd0832fd_caseD_1;
    break;
  default:
    param_1[6] = 7;
    *(char **)(param_1 + 8) = "Invalid char in url path";
    *(byte **)(param_1 + 10) = param_2;
    param_1[0xe] = 0;
    param_1[0xf] = 0;
    return 0;
  case 0xd:
switchD_1e5dd0832fd_caseD_3:
    uVar3 = *(undefined8 *)(param_1 + 2);
    param_1[2] = 0;
    param_1[3] = 0;
    uVar10 = FUN_1e5dd07fd70(param_1,uVar3,param_2);
    if (uVar10 != 0) {
      param_1[6] = uVar10;
      *(byte **)(param_1 + 10) = param_2;
      param_1[0xe] = 0x5d;
      param_1[0xf] = 0;
      return 0;
    }
switchD_1e5dd0812d9_caseD_5d:
    if (param_2 == param_3) {
      return 0x5d;
    }
    bVar8 = *param_2;
    if ((bVar8 == 9) || (bVar8 == 0xc)) goto switchD_1e5dd0832fd_caseD_1;
    if (bVar8 != 0xd) {
LAB_1e5dd08393f:
      param_1[6] = 7;
      *(char **)(param_1 + 8) = "Expected CRLF";
      *(byte **)(param_1 + 10) = param_2;
      param_1[0xe] = 0;
      param_1[0xf] = 0;
      return 0;
    }
    param_2 = param_2 + 1;
switchD_1e5dd0812d9_caseD_5c:
    if (param_2 == param_3) {
      return 0x5c;
    }
    if (*param_2 != 10) goto LAB_1e5dd08393f;
    break;
  case 0x20:
    goto switchD_1e5dd0832fd_caseD_4;
  case 0x23:
switchD_1e5dd0833b4_caseD_23:
    while( true ) {
      param_2 = param_2 + 1;
switchD_1e5dd0812d9_caseD_71:
      if (param_2 == param_3) {
        return 0x71;
      }
      cVar11 = (&DAT_1e5dd2f8430)[*param_2];
      if (cVar11 == '\x01') goto switchD_1e5dd0832fd_caseD_1;
      if (cVar11 == '\x02') goto switchD_1e5dd0832fd_caseD_2;
      if (cVar11 == '\x03') goto switchD_1e5dd0832fd_caseD_3;
      if (cVar11 == '\x04') break;
      if (cVar11 != '\x05') {
        param_1[6] = 7;
        *(char **)(param_1 + 8) = "Invalid char in url fragment start";
        *(byte **)(param_1 + 10) = param_2;
        param_1[0xe] = 0;
        param_1[0xf] = 0;
        return 0;
      }
    }
switchD_1e5dd0832fd_caseD_4:
    uVar3 = *(undefined8 *)(param_1 + 2);
    param_1[2] = 0;
    param_1[3] = 0;
    uVar10 = FUN_1e5dd07fd70(param_1,uVar3,param_2);
    if (uVar10 != 0) {
      param_1[6] = uVar10;
      *(byte **)(param_1 + 10) = param_2;
      param_1[0xe] = 0x70;
      param_1[0xf] = 0;
      return 0;
    }
switchD_1e5dd0812d9_caseD_70:
    if (param_2 == param_3) {
      return 0x70;
    }
    if ((*param_2 == 9) || (*param_2 == 0xc)) goto switchD_1e5dd0832fd_caseD_1;
    param_2 = param_2 + 1;
switchD_1e5dd0812d9_caseD_6f:
    if (param_2 == param_3) {
      return 0x6f;
    }
    if ((*param_2 == 9) || (*param_2 == 0xc)) goto switchD_1e5dd0832fd_caseD_1;
    iVar5 = FUN_1e5dd07fdc0(param_1,param_2,param_3);
    if (iVar5 != 0) {
      if (iVar5 == 0x15) {
        param_1[6] = 0x15;
        *(char **)(param_1 + 8) = "on_url_complete pause";
        *(byte **)(param_1 + 10) = param_2;
        param_1[0xe] = 0x6e;
        param_1[0xf] = 0;
        return 0;
      }
      goto LAB_1e5dd08675b;
    }
switchD_1e5dd0812d9_caseD_6e:
    while( true ) {
      if (param_2 == param_3) {
        return 0x6e;
      }
      bVar8 = *param_2;
      if (bVar8 != 0x20) break;
      param_2 = param_2 + 1;
    }
    if (bVar8 == 0x48) {
      param_2 = param_2 + 1;
switchD_1e5dd0812d9_caseD_6b:
      if (param_2 != param_3) {
        uVar10 = *param_1;
        do {
          if (*param_2 != (&DAT_1e5dd1ca8d0)[uVar10]) {
            *param_1 = 0;
            iVar5 = iVar14;
            goto LAB_1e5dd08368f;
          }
          uVar10 = uVar10 + 1;
          if (uVar10 == 4) {
            *param_1 = 0;
            iVar5 = iVar9;
            goto LAB_1e5dd08368f;
          }
          param_2 = param_2 + 1;
        } while (param_2 != param_3);
        *param_1 = uVar10;
        iVar5 = 1;
LAB_1e5dd08368f:
        if (iVar5 == 0) {
          param_2 = param_2 + 1;
          switch(*(undefined1 *)((longlong)param_1 + 0x49)) {
          case 0:
          case 1:
          case 2:
          case 3:
          case 4:
          case 5:
          case 6:
          case 7:
          case 8:
          case 9:
          case 10:
          case 0xb:
          case 0xc:
          case 0xd:
          case 0xe:
          case 0xf:
          case 0x10:
          case 0x11:
          case 0x12:
          case 0x13:
          case 0x14:
          case 0x15:
          case 0x16:
          case 0x17:
          case 0x18:
          case 0x19:
          case 0x1a:
          case 0x1b:
          case 0x1c:
          case 0x1d:
          case 0x1e:
          case 0x1f:
          case 0x20:
          case 0x21:
          case 0x22:
          case 0x2e:
            goto switchD_1e5dd0812d9_caseD_6a;
          default:
            param_1[6] = 8;
            *(char **)(param_1 + 8) = "Invalid method for HTTP/x.x request";
            *(byte **)(param_1 + 10) = param_2;
            param_1[0xe] = 0;
            param_1[0xf] = 0;
            return 0;
          }
        }
        if (iVar5 != 1) {
          if (iVar5 != 2) goto switchD_1e5dd0812d9_default;
          goto LAB_1e5dd085dcc;
        }
      }
      return 0x6b;
    }
    if (bVar8 != 0x49) {
      if (bVar8 != 0x52) goto LAB_1e5dd085dcc;
      param_2 = param_2 + 1;
switchD_1e5dd0812d9_caseD_6d:
      if (param_2 == param_3) {
        return 0x6d;
      }
      uVar10 = *param_1;
      do {
        if (*param_2 != "TSP/NOUNCE"[uVar10]) {
          *param_1 = 0;
          iVar5 = iVar14;
          goto LAB_1e5dd08354f;
        }
        uVar10 = uVar10 + 1;
        if (uVar10 == 4) {
          *param_1 = 0;
          iVar5 = iVar9;
          goto LAB_1e5dd08354f;
        }
        param_2 = param_2 + 1;
      } while (param_2 != param_3);
      *param_1 = uVar10;
      iVar5 = 1;
LAB_1e5dd08354f:
      if (iVar5 == 0) {
        param_2 = param_2 + 1;
        switch(*(undefined1 *)((longlong)param_1 + 0x49)) {
        case 1:
        case 3:
        case 6:
        case 0x23:
        case 0x24:
        case 0x25:
        case 0x26:
        case 0x27:
        case 0x28:
        case 0x29:
        case 0x2a:
        case 0x2b:
        case 0x2c:
        case 0x2d:
          goto switchD_1e5dd0812d9_caseD_6a;
        default:
          param_1[6] = 8;
          *(char **)(param_1 + 8) = "Invalid method for RTSP/x.x request";
          *(byte **)(param_1 + 10) = param_2;
          param_1[0xe] = 0;
          param_1[0xf] = 0;
          return 0;
        }
      }
      iVar5 = iVar5 + -1;
      if (iVar5 == 0) {
        return 0x6d;
      }
LAB_1e5dd086b7f:
      if (iVar5 != 1) goto switchD_1e5dd0812d9_default;
LAB_1e5dd085dcc:
      param_1[6] = 8;
      *(char **)(param_1 + 8) = "Expected HTTP/";
      *(byte **)(param_1 + 10) = param_2;
      param_1[0xe] = 0;
      param_1[0xf] = 0;
      return 0;
    }
    param_2 = param_2 + 1;
switchD_1e5dd0812d9_caseD_6c:
    if (param_2 == param_3) {
      return 0x6c;
    }
    uVar10 = *param_1;
    do {
      if (*param_2 != (&DAT_1e5dd1ca8e4)[uVar10]) {
        *param_1 = 0;
        iVar5 = iVar14;
        goto LAB_1e5dd0835df;
      }
      uVar10 = uVar10 + 1;
      if (uVar10 == 3) {
        *param_1 = 0;
        iVar5 = iVar9;
        goto LAB_1e5dd0835df;
      }
      param_2 = param_2 + 1;
    } while (param_2 != param_3);
    *param_1 = uVar10;
    iVar5 = 1;
LAB_1e5dd0835df:
    if (iVar5 != 0) {
      iVar5 = iVar5 + -1;
      if (iVar5 == 0) {
        return 0x6c;
      }
      goto LAB_1e5dd086b7f;
    }
    param_2 = param_2 + 1;
    if (*(char *)((longlong)param_1 + 0x49) != '!') {
      param_1[6] = 8;
      *(char **)(param_1 + 8) = "Expected SOURCE method for ICE/x.x request";
      *(byte **)(param_1 + 10) = param_2;
      param_1[0xe] = 0;
      param_1[0xf] = 0;
      return 0;
    }
switchD_1e5dd0812d9_caseD_6a:
    if (param_2 == param_3) {
      return 0x6a;
    }
    *(byte **)(param_1 + 2) = param_2;
    *(code **)(param_1 + 4) = FUN_1e5dd07fde0;
switchD_1e5dd0812d9_caseD_69:
    if (param_2 == param_3) {
      return 0x69;
    }
    switch(*param_2) {
    case 0x30:
      uVar4 = 0;
      break;
    case 0x31:
      uVar4 = 1;
      break;
    case 0x32:
      uVar4 = uVar13;
      break;
    case 0x33:
      uVar4 = 3;
      break;
    case 0x34:
      uVar4 = 4;
      break;
    case 0x35:
      uVar4 = 5;
      break;
    case 0x36:
      uVar4 = 6;
      break;
    case 0x37:
      uVar4 = 7;
      break;
    case 0x38:
      uVar4 = 8;
      break;
    case 0x39:
      uVar4 = 9;
      break;
    default:
      uVar3 = *(undefined8 *)(param_1 + 2);
      param_1[2] = 0;
      param_1[3] = 0;
      uVar10 = FUN_1e5dd07fde0(param_1,uVar3,param_2);
      if (uVar10 != 0) {
        param_1[6] = uVar10;
        *(byte **)(param_1 + 10) = param_2;
        param_1[0xe] = 0x68;
        param_1[0xf] = 0;
        return 0;
      }
      goto switchD_1e5dd0812d9_caseD_68;
    }
    param_2 = param_2 + 1;
    *(undefined1 *)((longlong)param_1 + 0x4a) = uVar4;
switchD_1e5dd0812d9_caseD_67:
    if (param_2 == param_3) {
      return 0x67;
    }
    if (*param_2 != 0x2e) {
      uVar3 = *(undefined8 *)(param_1 + 2);
      param_1[2] = 0;
      param_1[3] = 0;
      uVar10 = FUN_1e5dd07fde0(param_1,uVar3,param_2);
      if (uVar10 != 0) {
        param_1[6] = uVar10;
        *(byte **)(param_1 + 10) = param_2;
        param_1[0xe] = 0x66;
        param_1[0xf] = 0;
        return 0;
      }
      goto switchD_1e5dd0812d9_caseD_66;
    }
    param_2 = param_2 + 1;
switchD_1e5dd0812d9_caseD_65:
    if (param_2 == param_3) {
      return 0x65;
    }
    switch(*param_2) {
    case 0x30:
      cVar11 = '\0';
      goto LAB_1e5dd0837d6;
    case 0x31:
      iVar5 = 1;
      break;
    case 0x32:
      iVar5 = iVar15;
      break;
    case 0x33:
      iVar5 = 3;
      break;
    case 0x34:
      iVar5 = 4;
      break;
    case 0x35:
      iVar5 = 5;
      break;
    case 0x36:
      iVar5 = 6;
      break;
    case 0x37:
      iVar5 = 7;
      break;
    case 0x38:
      iVar5 = 8;
      break;
    case 0x39:
      iVar5 = 9;
      break;
    default:
      uVar3 = *(undefined8 *)(param_1 + 2);
      param_1[2] = 0;
      param_1[3] = 0;
      uVar10 = FUN_1e5dd07fde0(param_1,uVar3,param_2);
      if (uVar10 != 0) {
        param_1[6] = uVar10;
        *(byte **)(param_1 + 10) = param_2;
        param_1[0xe] = 100;
        param_1[0xf] = 0;
        return 0;
      }
      goto switchD_1e5dd0812d9_caseD_64;
    }
    cVar11 = (char)iVar5;
LAB_1e5dd0837d6:
    param_2 = param_2 + 1;
    *(char *)((longlong)param_1 + 0x4b) = cVar11;
    if ((*(ushort *)((longlong)param_1 + 0x4e) >> 4 & 1) != 1) {
      cVar1 = *(char *)((longlong)param_1 + 0x4a);
      if (cVar1 == '\0') {
        bVar17 = cVar11 == '\t';
      }
      else if (cVar1 == '\x01') {
        if (cVar11 == '\0') goto LAB_1e5dd08382f;
        bVar17 = cVar11 == '\x01';
      }
      else {
        if (cVar1 != '\x02') goto LAB_1e5dd085c38;
        bVar17 = cVar11 == '\0';
      }
      if (!bVar17) {
LAB_1e5dd085c38:
        uVar3 = *(undefined8 *)(param_1 + 2);
        param_1[2] = 0;
        param_1[3] = 0;
        uVar10 = FUN_1e5dd07fde0(param_1,uVar3,param_2);
        if (uVar10 != 0) {
          param_1[6] = uVar10;
          *(byte **)(param_1 + 10) = param_2;
          param_1[0xe] = 99;
          param_1[0xf] = 0;
          return 0;
        }
        goto switchD_1e5dd0812d9_caseD_63;
      }
    }
LAB_1e5dd08382f:
    uVar3 = *(undefined8 *)(param_1 + 2);
    param_1[2] = 0;
    param_1[3] = 0;
    uVar10 = FUN_1e5dd07fde0(param_1,uVar3,param_2);
    if (uVar10 != 0) {
      param_1[6] = uVar10;
      *(byte **)(param_1 + 10) = param_2;
      param_1[0xe] = 0x62;
      param_1[0xf] = 0;
      return 0;
    }
switchD_1e5dd0812d9_caseD_62:
    iVar5 = FUN_1e5dd07fe30(param_1,param_2,param_3);
    if (iVar5 != 0) {
      if (iVar5 != 0x15) {
        param_1[6] = 0x21;
        *(char **)(param_1 + 8) = "`on_version_complete` callback error";
        *(byte **)(param_1 + 10) = param_2;
        param_1[0xe] = 0;
        param_1[0xf] = 0;
        return 0;
      }
      param_1[6] = 0x15;
      *(char **)(param_1 + 8) = "on_version_complete pause";
      *(byte **)(param_1 + 10) = param_2;
      param_1[0xe] = 0x61;
      param_1[0xf] = 0;
      return 0;
    }
switchD_1e5dd0812d9_caseD_61:
    if (*(char *)((longlong)param_1 + 0x49) == '\"') goto switchD_1e5dd0812d9_caseD_5e;
switchD_1e5dd0812d9_caseD_60:
    if (param_2 == param_3) {
      return 0x60;
    }
    if (*param_2 == 10) {
      param_2 = param_2 + 1;
      if ((*(ushort *)((longlong)param_1 + 0x4e) >> 8 & 1) != 1) goto LAB_1e5dd085c71;
    }
    else {
      if (*param_2 != 0xd) {
LAB_1e5dd085c71:
        param_1[6] = 9;
        goto LAB_1e5dd0838cc;
      }
      param_2 = param_2 + 1;
    }
switchD_1e5dd0812d9_caseD_5f:
    if (param_2 == param_3) {
      return 0x5f;
    }
    if (*param_2 == 10) {
      param_2 = param_2 + 1;
    }
    else if ((*(ushort *)((longlong)param_1 + 0x4e) >> 6 & 1) != 1) {
      param_1[6] = 2;
LAB_1e5dd0838cc:
      *(char **)(param_1 + 8) = "Expected CRLF after version";
      *(byte **)(param_1 + 10) = param_2;
      param_1[0xe] = 0;
      param_1[0xf] = 0;
      return 0;
    }
    goto switchD_1e5dd0812d9_caseD_59;
  case 0x3f:
switchD_1e5dd0832fd_caseD_7:
    param_2 = param_2 + 1;
switchD_1e5dd0812d9_caseD_73:
    if (param_2 == param_3) {
      return 0x73;
    }
    switch((&DAT_1e5dd2f8530)[*param_2]) {
    case 1:
      goto switchD_1e5dd0832fd_caseD_1;
    case 2:
      goto switchD_1e5dd0832fd_caseD_2;
    case 3:
      goto switchD_1e5dd0832fd_caseD_3;
    case 4:
      goto switchD_1e5dd0832fd_caseD_4;
    case 5:
      goto switchD_1e5dd0832fd_caseD_7;
    case 6:
      goto switchD_1e5dd0812d9_caseD_72;
    default:
      param_1[6] = 7;
      *(char **)(param_1 + 8) = "Invalid char in url query";
      *(byte **)(param_1 + 10) = param_2;
      param_1[0xe] = 0;
      param_1[0xf] = 0;
      return 0;
    }
  }
  param_2 = param_2 + 1;
switchD_1e5dd0812d9_caseD_5a:
  if (param_2 == param_3) {
    return 0x5a;
  }
  if ((*param_2 == 9) || (*param_2 == 0xc)) goto switchD_1e5dd0832fd_caseD_1;
  *(undefined1 *)((longlong)param_1 + 0x4a) = 0;
  *(undefined1 *)((longlong)param_1 + 0x4b) = 9;
  iVar5 = FUN_1e5dd07fdc0(param_1,param_2,param_3);
  if (iVar5 != 0) {
    if (iVar5 == 0x15) {
      pcVar7 = "on_url_complete pause";
LAB_1e5dd086781:
      param_1[6] = 0x15;
      *(char **)(param_1 + 8) = pcVar7;
      *(byte **)(param_1 + 10) = param_2;
      param_1[0xe] = 0x59;
      param_1[0xf] = 0;
      return 0;
    }
LAB_1e5dd08675b:
    param_1[6] = 0x1a;
    *(char **)(param_1 + 8) = "`on_url_complete` callback error";
    *(byte **)(param_1 + 10) = param_2;
    param_1[0xe] = 0;
    param_1[0xf] = 0;
    return 0;
  }
switchD_1e5dd0812d9_caseD_59:
  if (param_2 == param_3) {
    return 0x59;
  }
  if ((*param_2 == 0x20) &&
     (param_2 = param_2 + 1, (*(ushort *)((longlong)param_1 + 0x4e) & 1) != 1)) {
    param_1[6] = 0x1e;
    *(char **)(param_1 + 8) = "Unexpected space after start line";
    *(byte **)(param_1 + 10) = param_2;
    param_1[0xe] = 0;
    param_1[0xf] = 0;
    return 0;
  }
switchD_1e5dd0812d9_caseD_58:
  if (param_2 == param_3) {
    return 0x58;
  }
  bVar8 = *param_2;
  if (bVar8 == 10) {
    param_2 = param_2 + 1;
    if ((*(ushort *)((longlong)param_1 + 0x4e) >> 8 & 1) != 1) goto switchD_1e5dd0812d9_caseD_2a;
  }
  else {
    if (bVar8 != 0xd) {
      if (bVar8 == 0x3a) goto LAB_1e5dd08621e;
switchD_1e5dd0812d9_caseD_57:
      if (param_2 == param_3) {
        return 0x57;
      }
      *(byte **)(param_1 + 2) = param_2;
      *(code **)(param_1 + 4) = FUN_1e5dd07fb30;
switchD_1e5dd0812d9_caseD_56:
      if (param_2 == param_3) {
        return 0x56;
      }
      bVar8 = *param_2;
      if ((byte)(bVar8 + 0xbf) < 0x1a) {
        bVar8 = bVar8 | 0x20;
      }
      if (bVar8 == 99) {
        param_2 = param_2 + 1;
switchD_1e5dd0812d9_caseD_52:
        if (param_2 == param_3) {
          return 0x52;
        }
        uVar10 = *param_1;
        do {
          bVar8 = *param_2;
          if ((0x40 < bVar8) && (bVar8 < 0x5b)) {
            bVar8 = bVar8 | 0x20;
          }
          if (bVar8 != (&DAT_1e5dd1ca868)[uVar10]) {
            *param_1 = 0;
            iVar5 = iVar14;
            goto LAB_1e5dd083ced;
          }
          uVar10 = uVar10 + 1;
          if (uVar10 == 2) {
            *param_1 = 0;
            iVar5 = iVar9;
            goto LAB_1e5dd083ced;
          }
          param_2 = param_2 + 1;
        } while (param_2 != param_3);
        *param_1 = uVar10;
        iVar5 = 1;
LAB_1e5dd083ced:
        if (iVar5 == 0) {
          param_2 = param_2 + 1;
switchD_1e5dd0812d9_caseD_51:
          if (param_2 == param_3) {
            return 0x51;
          }
          bVar8 = *param_2;
          if ((byte)(bVar8 + 0xbf) < 0x1a) {
            bVar8 = bVar8 | 0x20;
          }
          if (bVar8 == 0x6e) {
            param_2 = param_2 + 1;
switchD_1e5dd0812d9_caseD_4f:
            if (param_2 == param_3) {
              return 0x4f;
            }
            uVar10 = *param_1;
            do {
              bVar8 = *param_2;
              if ((0x40 < bVar8) && (bVar8 < 0x5b)) {
                bVar8 = bVar8 | 0x20;
              }
              if (bVar8 != "ection"[uVar10]) {
                *param_1 = 0;
                iVar5 = iVar14;
                goto LAB_1e5dd083e6e;
              }
              uVar10 = uVar10 + 1;
              if (uVar10 == 6) {
                *param_1 = 0;
                iVar5 = iVar9;
                goto LAB_1e5dd083e6e;
              }
              param_2 = param_2 + 1;
            } while (param_2 != param_3);
            *param_1 = uVar10;
            iVar5 = 1;
LAB_1e5dd083e6e:
            if (iVar5 == 0) goto LAB_1e5dd083e9c;
            iVar5 = iVar5 + -1;
            if (iVar5 == 0) {
              return 0x4f;
            }
          }
          else {
            if (bVar8 != 0x74) goto LAB_1e5dd083eeb;
            param_2 = param_2 + 1;
switchD_1e5dd0812d9_caseD_50:
            if (param_2 == param_3) {
              return 0x50;
            }
            uVar10 = *param_1;
            do {
              bVar8 = *param_2;
              if ((0x40 < bVar8) && (bVar8 < 0x5b)) {
                bVar8 = bVar8 | 0x20;
              }
              if (bVar8 != "ent-length"[uVar10]) {
                *param_1 = 0;
                iVar5 = iVar14;
                goto LAB_1e5dd083dbe;
              }
              uVar10 = uVar10 + 1;
              if (uVar10 == 10) {
                *param_1 = 0;
                iVar5 = iVar9;
                goto LAB_1e5dd083dbe;
              }
              param_2 = param_2 + 1;
            } while (param_2 != param_3);
            *param_1 = uVar10;
            iVar5 = 1;
LAB_1e5dd083dbe:
            uVar4 = uVar13;
            if (iVar5 == 0) goto LAB_1e5dd083ea1;
            iVar5 = iVar5 + -1;
            if (iVar5 == 0) {
              return 0x50;
            }
          }
        }
        else {
          iVar5 = iVar5 + -1;
          if (iVar5 == 0) {
            return 0x52;
          }
        }
LAB_1e5dd083e7f:
        if (iVar5 != 1) goto switchD_1e5dd0812d9_default;
      }
      else {
        if (bVar8 != 0x70) {
          if (bVar8 == 0x74) {
            param_2 = param_2 + 1;
switchD_1e5dd0812d9_caseD_54:
            if (param_2 == param_3) {
              return 0x54;
            }
            uVar10 = *param_1;
            do {
              bVar8 = *param_2;
              if ((0x40 < bVar8) && (bVar8 < 0x5b)) {
                bVar8 = bVar8 | 0x20;
              }
              if (bVar8 != "ransfer-encodingpgrade"[uVar10]) {
                *param_1 = 0;
                iVar5 = iVar14;
                goto LAB_1e5dd083b9e;
              }
              uVar10 = uVar10 + 1;
              if (uVar10 == 0x10) {
                *param_1 = 0;
                iVar5 = iVar9;
                goto LAB_1e5dd083b9e;
              }
              param_2 = param_2 + 1;
            } while (param_2 != param_3);
            *param_1 = uVar10;
            iVar5 = 1;
LAB_1e5dd083b9e:
            if (iVar5 == 0) {
              uVar4 = 3;
              goto LAB_1e5dd083ea1;
            }
            iVar5 = iVar5 + -1;
            if (iVar5 == 0) {
              return 0x54;
            }
          }
          else {
            if (bVar8 != 0x75) goto LAB_1e5dd083eeb;
            param_2 = param_2 + 1;
switchD_1e5dd0812d9_caseD_55:
            if (param_2 == param_3) {
              return 0x55;
            }
            uVar10 = *param_1;
            do {
              bVar8 = *param_2;
              if ((0x40 < bVar8) && (bVar8 < 0x5b)) {
                bVar8 = bVar8 | 0x20;
              }
              if (bVar8 != "ransfer-encodingpgrade"[(ulonglong)uVar10 + 0x10]) {
                *param_1 = 0;
                iVar5 = iVar14;
                goto LAB_1e5dd083aee;
              }
              uVar10 = uVar10 + 1;
              if (uVar10 == 6) {
                *param_1 = 0;
                iVar5 = iVar9;
                goto LAB_1e5dd083aee;
              }
              param_2 = param_2 + 1;
            } while (param_2 != param_3);
            *param_1 = uVar10;
            iVar5 = 1;
LAB_1e5dd083aee:
            if (iVar5 == 0) {
              uVar4 = 4;
              goto LAB_1e5dd083ea1;
            }
            iVar5 = iVar5 + -1;
            if (iVar5 == 0) {
              return 0x55;
            }
          }
          goto LAB_1e5dd083e7f;
        }
        param_2 = param_2 + 1;
switchD_1e5dd0812d9_caseD_53:
        if (param_2 == param_3) {
          return 0x53;
        }
        uVar10 = *param_1;
        do {
          bVar8 = *param_2;
          if ((0x40 < bVar8) && (bVar8 < 0x5b)) {
            bVar8 = bVar8 | 0x20;
          }
          if (bVar8 != "roxy-connection"[uVar10]) {
            *param_1 = 0;
            iVar5 = iVar14;
            goto LAB_1e5dd083c4e;
          }
          uVar10 = uVar10 + 1;
          if (uVar10 == 0xf) {
            *param_1 = 0;
            iVar5 = iVar9;
            goto LAB_1e5dd083c4e;
          }
          param_2 = param_2 + 1;
        } while (param_2 != param_3);
        *param_1 = uVar10;
        iVar5 = 1;
LAB_1e5dd083c4e:
        if (iVar5 != 0) {
          iVar5 = iVar5 + -1;
          if (iVar5 == 0) {
            return 0x53;
          }
          goto LAB_1e5dd083e7f;
        }
LAB_1e5dd083e9c:
        uVar4 = 1;
LAB_1e5dd083ea1:
        param_2 = param_2 + 1;
        *(undefined1 *)(param_1 + 0x13) = uVar4;
switchD_1e5dd0812d9_caseD_4e:
        while( true ) {
          if (param_2 == param_3) {
            return 0x4e;
          }
          if (*param_2 != 0x20) break;
          if ((*(ushort *)((longlong)param_1 + 0x4e) & 1) != 1) {
            uVar3 = *(undefined8 *)(param_1 + 2);
            param_1[2] = 0;
            param_1[3] = 0;
            uVar10 = FUN_1e5dd07fb30(param_1,uVar3,param_2);
            if (uVar10 != 0) {
              param_1[6] = uVar10;
              *(byte **)(param_1 + 10) = param_2 + 1;
              param_1[0xe] = 0x2a;
              param_1[0xf] = 0;
              return 0;
            }
            param_2 = param_2 + 1;
            goto switchD_1e5dd0812d9_caseD_2a;
          }
switchD_1e5dd0812d9_caseD_2c:
          while( true ) {
            if (param_2 == param_3) {
              return 0x2c;
            }
            if (*param_2 != 0x20) break;
            param_2 = param_2 + 1;
          }
        }
        if (*param_2 == 0x3a) goto LAB_1e5dd083f22;
      }
LAB_1e5dd083eeb:
      *(undefined1 *)(param_1 + 0x13) = 0;
switchD_1e5dd0812d9_caseD_4d:
      while( true ) {
        if (param_2 == param_3) {
          return 0x4d;
        }
        if ((&DAT_1e5dd2f8330)[*param_2] != '\x01') break;
        param_2 = param_2 + 1;
      }
switchD_1e5dd0812d9_caseD_4c:
      if (param_2 == param_3) {
        return 0x4c;
      }
      if (*param_2 != 0x3a) {
LAB_1e5dd08621e:
        param_1[6] = 10;
        *(char **)(param_1 + 8) = "Invalid header token";
        *(byte **)(param_1 + 10) = param_2;
        param_1[0xe] = 0;
        param_1[0xf] = 0;
        return 0;
      }
LAB_1e5dd083f22:
      uVar3 = *(undefined8 *)(param_1 + 2);
      param_1[2] = 0;
      param_1[3] = 0;
      uVar10 = FUN_1e5dd07fb30(param_1,uVar3,param_2);
      if (uVar10 != 0) {
        param_1[6] = uVar10;
        *(byte **)(param_1 + 10) = param_2 + 1;
        param_1[0xe] = 0x4b;
        param_1[0xf] = 0;
        return 0;
      }
      param_2 = param_2 + 1;
switchD_1e5dd0812d9_caseD_4b:
      iVar5 = FUN_1e5dd07fb80(param_1,param_2,param_3);
      if (iVar5 != 0) {
        if (iVar5 != 0x15) {
          param_1[6] = 0x1c;
          *(char **)(param_1 + 8) = "`on_header_field_complete` callback error";
          *(byte **)(param_1 + 10) = param_2;
          param_1[0xe] = 0;
          param_1[0xf] = 0;
          return 0;
        }
        param_1[6] = 0x15;
        *(char **)(param_1 + 8) = "on_header_field_complete pause";
        *(byte **)(param_1 + 10) = param_2;
        param_1[0xe] = 0x4a;
        param_1[0xf] = 0;
        return 0;
      }
switchD_1e5dd0812d9_caseD_4a:
      if ((char)param_1[0x13] == '\x02') {
        if (((*(ushort *)((longlong)param_1 + 0x52) >> 9 & 1) == 1) &&
           ((*(byte *)((longlong)param_1 + 0x4e) & 2) == 0)) {
          param_1[6] = 0xb;
          *(char **)(param_1 + 8) = "Content-Length can\'t be present with Transfer-Encoding";
          *(byte **)(param_1 + 10) = param_2;
          param_1[0xe] = 0;
          param_1[0xf] = 0;
          return 0;
        }
      }
      else if ((((char)param_1[0x13] == '\x03') &&
               ((*(ushort *)((longlong)param_1 + 0x52) >> 5 & 1) == 1)) &&
              ((*(byte *)((longlong)param_1 + 0x4e) & 2) == 0)) {
        param_1[6] = 0xf;
        *(char **)(param_1 + 8) = "Transfer-Encoding can\'t be present with Content-Length";
        *(byte **)(param_1 + 10) = param_2;
        param_1[0xe] = 0;
        param_1[0xf] = 0;
        return 0;
      }
switchD_1e5dd0812d9_caseD_49:
      do {
        while( true ) {
          if (param_2 == param_3) {
            return 0x49;
          }
          bVar8 = *param_2;
          if (bVar8 != 9) break;
LAB_1e5dd084001:
          param_2 = param_2 + 1;
        }
        if (bVar8 == 10) {
          param_2 = param_2 + 1;
          if ((*(ushort *)((longlong)param_1 + 0x4e) >> 8 & 1) != 1)
          goto switchD_1e5dd0812d9_caseD_35;
        }
        else {
          if (bVar8 != 0xd) {
            if (bVar8 == 0x20) goto LAB_1e5dd084001;
            goto switchD_1e5dd0812d9_caseD_48;
          }
          param_2 = param_2 + 1;
switchD_1e5dd0812d9_caseD_30:
          if (param_2 == param_3) {
            return 0x30;
          }
          if (*param_2 == 10) {
            param_2 = param_2 + 1;
          }
          else if ((*(ushort *)((longlong)param_1 + 0x4e) & 1) != 1) goto LAB_1e5dd081aeb;
        }
switchD_1e5dd0812d9_caseD_2f:
        if (param_2 == param_3) {
          return 0x2f;
        }
        if ((*param_2 != 9) && (*param_2 != 0x20)) goto LAB_1e5dd08477e;
        param_2 = param_2 + 1;
        if ((*(ushort *)((longlong)param_1 + 0x4e) & 1) != 1) goto switchD_1e5dd0812d9_caseD_35;
      } while( true );
    }
    param_2 = param_2 + 1;
switchD_1e5dd0812d9_caseD_2b:
    if (param_2 == param_3) {
      return 0x2b;
    }
    if (*param_2 == 10) {
      param_2 = param_2 + 1;
    }
    else if ((*(ushort *)((longlong)param_1 + 0x4e) >> 6 & 1) != 1) {
      param_1[6] = 2;
      *(char **)(param_1 + 8) = "Expected LF after headers";
      *(byte **)(param_1 + 10) = param_2;
      param_1[0xe] = 0;
      param_1[0xf] = 0;
      return 0;
    }
  }
  if ((*(ushort *)((longlong)param_1 + 0x52) >> 7 & 1) == 1) {
    iVar5 = FUN_1e5dd07fa10(param_1,param_2,param_3);
    if (iVar5 != 0) {
      if (iVar5 == 0x15) {
        param_1[6] = 0x15;
        *(char **)(param_1 + 8) = "on_chunk_complete pause";
        *(byte **)(param_1 + 10) = param_2;
        param_1[0xe] = 5;
        param_1[0xf] = 0;
        return 0;
      }
LAB_1e5dd0850f0:
      param_1[6] = 0x14;
      *(char **)(param_1 + 8) = "`on_chunk_complete` callback error";
      *(byte **)(param_1 + 10) = param_2;
      param_1[0xe] = 0;
      param_1[0xf] = 0;
      return 0;
    }
    goto switchD_1e5dd0812d9_caseD_5;
  }
  FUN_1e5dd081120();
  iVar5 = FUN_1e5dd07fc10(param_1,param_2,param_3);
  if (iVar5 != 0) {
    if (iVar5 != 1) {
      if (iVar5 != 2) {
        if (iVar5 != 0x15) {
          param_1[6] = 0x11;
          *(char **)(param_1 + 8) = "User callback error";
          *(byte **)(param_1 + 10) = param_2;
          param_1[0xe] = 0;
          param_1[0xf] = 0;
          return 0;
        }
        param_1[6] = 0x15;
        *(char **)(param_1 + 8) = "Paused by on_headers_complete";
        *(byte **)(param_1 + 10) = param_2;
        param_1[0xe] = 0x29;
        param_1[0xf] = 0;
        return 0;
      }
      *(undefined1 *)(param_1 + 0x14) = 1;
    }
    *(ushort *)((longlong)param_1 + 0x52) = *(ushort *)((longlong)param_1 + 0x52) | 0x40;
  }
switchD_1e5dd0812d9_caseD_29:
  iVar5 = FUN_1e5dd080fd0(param_1,param_2,param_3);
  if (iVar5 == 1) {
    iVar14 = FUN_1e5dd07fc50(param_1,param_2,param_3);
    if (iVar14 == 0) goto switchD_1e5dd0812d9_caseD_3;
    if (iVar14 == 0x15) {
      param_1[6] = 0x15;
      *(char **)(param_1 + 8) = "on_message_complete pause";
      *(byte **)(param_1 + 10) = param_2;
      param_1[0xe] = 3;
      param_1[0xf] = 0;
      return 0;
    }
    goto LAB_1e5dd086949;
  }
  if (iVar5 == 2) {
switchD_1e5dd0812d9_caseD_24:
    param_1[0x10] = 0;
    param_1[0x11] = 0;
switchD_1e5dd0812d9_caseD_23:
    if (param_2 == param_3) {
      return 0x23;
    }
    switch(*param_2) {
    case 0x30:
switchD_1e5dd084954_caseD_30:
      iVar5 = 0;
      do {
        param_2 = param_2 + 1;
        if (*(ulonglong *)(param_1 + 0x10) < 0x1000000000000000) {
          uVar12 = *(ulonglong *)(param_1 + 0x10) * 0x10;
          *(ulonglong *)(param_1 + 0x10) = uVar12;
          if ((ulonglong)~(longlong)iVar5 < uVar12) goto LAB_1e5dd084a05;
          *(ulonglong *)(param_1 + 0x10) = (longlong)iVar5 + uVar12;
          iVar5 = iVar9;
        }
        else {
LAB_1e5dd084a05:
          iVar5 = 1;
        }
        if (iVar5 == 1) {
          param_1[6] = 0xc;
          *(char **)(param_1 + 8) = "Chunk size overflow";
          *(byte **)(param_1 + 10) = param_2;
          param_1[0xe] = 0;
          param_1[0xf] = 0;
          return 0;
        }
switchD_1e5dd0812d9_caseD_22:
        if (param_2 == param_3) {
          return 0x22;
        }
        switch(*param_2) {
        case 0x30:
          goto switchD_1e5dd084954_caseD_30;
        case 0x31:
switchD_1e5dd084954_caseD_31:
          iVar5 = 1;
          break;
        case 0x32:
switchD_1e5dd084954_caseD_32:
          iVar5 = iVar15;
          break;
        case 0x33:
switchD_1e5dd084954_caseD_33:
          iVar5 = 3;
          break;
        case 0x34:
switchD_1e5dd084954_caseD_34:
          iVar5 = 4;
          break;
        case 0x35:
switchD_1e5dd084954_caseD_35:
          iVar5 = 5;
          break;
        case 0x36:
switchD_1e5dd084954_caseD_36:
          iVar5 = 6;
          break;
        case 0x37:
switchD_1e5dd084954_caseD_37:
          iVar5 = 7;
          break;
        case 0x38:
switchD_1e5dd084954_caseD_38:
          iVar5 = 8;
          break;
        case 0x39:
switchD_1e5dd084954_caseD_39:
          iVar5 = 9;
          break;
        default:
          goto switchD_1e5dd0812d9_caseD_21;
        case 0x41:
        case 0x61:
switchD_1e5dd084954_caseD_41:
          iVar5 = 10;
          break;
        case 0x42:
        case 0x62:
switchD_1e5dd084954_caseD_42:
          iVar5 = 0xb;
          break;
        case 0x43:
        case 99:
switchD_1e5dd084954_caseD_43:
          iVar5 = 0xc;
          break;
        case 0x44:
        case 100:
switchD_1e5dd084954_caseD_44:
          iVar5 = 0xd;
          break;
        case 0x45:
        case 0x65:
switchD_1e5dd084954_caseD_45:
          iVar5 = 0xe;
          break;
        case 0x46:
        case 0x66:
switchD_1e5dd084954_caseD_46:
          iVar5 = 0xf;
        }
      } while( true );
    case 0x31:
      goto switchD_1e5dd084954_caseD_31;
    case 0x32:
      goto switchD_1e5dd084954_caseD_32;
    case 0x33:
      goto switchD_1e5dd084954_caseD_33;
    case 0x34:
      goto switchD_1e5dd084954_caseD_34;
    case 0x35:
      goto switchD_1e5dd084954_caseD_35;
    case 0x36:
      goto switchD_1e5dd084954_caseD_36;
    case 0x37:
      goto switchD_1e5dd084954_caseD_37;
    case 0x38:
      goto switchD_1e5dd084954_caseD_38;
    case 0x39:
      goto switchD_1e5dd084954_caseD_39;
    case 0x41:
    case 0x61:
      goto switchD_1e5dd084954_caseD_41;
    case 0x42:
    case 0x62:
      goto switchD_1e5dd084954_caseD_42;
    case 0x43:
    case 99:
      goto switchD_1e5dd084954_caseD_43;
    case 0x44:
    case 100:
      goto switchD_1e5dd084954_caseD_44;
    case 0x45:
    case 0x65:
      goto switchD_1e5dd084954_caseD_45;
    case 0x46:
    case 0x66:
      goto switchD_1e5dd084954_caseD_46;
    }
    goto switchD_1e5dd084954_caseD_3a;
  }
  if (iVar5 == 3) {
switchD_1e5dd0812d9_caseD_26:
    if (param_2 == param_3) {
      return 0x26;
    }
    *(byte **)(param_1 + 2) = param_2;
    *(code **)(param_1 + 4) = FUN_1e5dd07f9c0;
switchD_1e5dd0812d9_caseD_25:
    uVar12 = *(ulonglong *)(param_1 + 0x10);
    if ((ulonglong)((longlong)param_3 - (longlong)param_2) < uVar12) {
      *(ulonglong *)(param_1 + 0x10) = uVar12 - ((longlong)param_3 - (longlong)param_2);
      return 0x25;
    }
    param_2 = param_2 + uVar12;
    param_1[0x10] = 0;
    param_1[0x11] = 0;
    uVar3 = *(undefined8 *)(param_1 + 2);
    param_1[2] = 0;
    param_1[3] = 0;
    uVar10 = FUN_1e5dd07f9c0(param_1,uVar3,param_2);
    if (uVar10 != 0) {
      param_1[6] = uVar10;
      *(byte **)(param_1 + 10) = param_2;
      param_1[0xe] = 5;
      param_1[0xf] = 0;
      return 0;
    }
switchD_1e5dd0812d9_caseD_5:
    iVar5 = FUN_1e5dd07fc50(param_1,param_2,param_3);
    if (iVar5 != 0) {
      if (iVar5 == 0x15) {
        param_1[6] = 0x15;
        *(char **)(param_1 + 8) = "on_message_complete pause";
        *(byte **)(param_1 + 10) = param_2;
        param_1[0xe] = 4;
        param_1[0xf] = 0;
        return 0;
      }
LAB_1e5dd086949:
      param_1[6] = 0x12;
      *(char **)(param_1 + 8) = "`on_message_complete` callback error";
      *(byte **)(param_1 + 10) = param_2;
      param_1[0xe] = 0;
      param_1[0xf] = 0;
      return 0;
    }
switchD_1e5dd0812d9_caseD_4:
    if ((char)param_1[0x14] == '\x01') goto switchD_1e5dd0812d9_caseD_3;
  }
  else {
    if (iVar5 == 4) {
      *(undefined1 *)((longlong)param_1 + 0x51) = 1;
      goto switchD_1e5dd0812d9_caseD_28;
    }
    if (iVar5 == 5) {
      param_1[6] = 0xf;
      *(char **)(param_1 + 8) = "Request has invalid `Transfer-Encoding`";
      *(byte **)(param_1 + 10) = param_2;
      param_1[0xe] = 0;
      param_1[0xf] = 0;
      return 0;
    }
    iVar5 = FUN_1e5dd07fc50(param_1,param_2,param_3);
    if (iVar5 != 0) {
      if (iVar5 != 0x15) goto LAB_1e5dd086949;
      param_1[6] = 0x15;
      pcVar7 = "on_message_complete pause";
      goto LAB_1e5dd0850ae;
    }
  }
  goto switchD_1e5dd0812d9_caseD_2;
switchD_1e5dd0812d9_caseD_72:
  if (param_2 == param_3) {
    return 0x72;
  }
  goto switchD_1e5dd0833b4_caseD_23;
switchD_1e5dd0812d9_caseD_48:
  if (param_2 == param_3) {
    return 0x48;
  }
  *(byte **)(param_1 + 2) = param_2;
  *(code **)(param_1 + 4) = FUN_1e5dd07fba0;
  cVar11 = (char)param_1[0x13];
  if (cVar11 == '\x01') {
switchD_1e5dd0812d9_caseD_3c:
    do {
      while( true ) {
        while( true ) {
          if (param_2 == param_3) {
            return 0x3c;
          }
          bVar8 = *param_2;
          if ((byte)(bVar8 + 0xbf) < 0x1a) {
            bVar8 = bVar8 | 0x20;
          }
          if (bVar8 != 9) break;
          param_2 = param_2 + 1;
        }
        if (bVar8 != 0x20) break;
LAB_1e5dd0845d1:
        param_2 = param_2 + 1;
      }
      if (bVar8 == 99) {
        param_2 = param_2 + 1;
switchD_1e5dd0812d9_caseD_39:
        if (param_2 == param_3) {
          return 0x39;
        }
        piVar6 = (int *)FUN_1e5dd0873d0(local_38,param_1,param_2,param_3,"loseeep-alive",4);
        iVar5 = *piVar6;
        param_2 = *(byte **)(piVar6 + 2);
        if (iVar5 == 0) {
          *(undefined1 *)(param_1 + 0x13) = 6;
          goto LAB_1e5dd08455f;
        }
        if (iVar5 == 1) {
          return 0x39;
        }
        if (iVar5 != 2) goto switchD_1e5dd0812d9_default;
switchD_1e5dd0812d9_caseD_37:
        while( true ) {
          if (param_2 == param_3) {
            return 0x37;
          }
          if ((&DAT_1e5dd2f8030)[*param_2] != '\x01') break;
          param_2 = param_2 + 1;
        }
        if ((&DAT_1e5dd2f8030)[*param_2] == '\x02') goto LAB_1e5dd0845d1;
        goto switchD_1e5dd0812d9_caseD_36;
      }
      if (bVar8 == 0x6b) {
        param_2 = param_2 + 1;
switchD_1e5dd0812d9_caseD_3a:
        if (param_2 == param_3) {
          return 0x3a;
        }
        piVar6 = (int *)FUN_1e5dd0873d0(local_48,param_1,param_2,param_3,"eep-alive",9);
        iVar5 = *piVar6;
        param_2 = *(byte **)(piVar6 + 2);
        if (iVar5 == 0) {
          *(undefined1 *)(param_1 + 0x13) = 5;
          goto LAB_1e5dd08455f;
        }
        if (iVar5 == 1) {
          return 0x3a;
        }
joined_r0x01e5dd0844ef:
        if (iVar5 == 2) goto switchD_1e5dd0812d9_caseD_37;
        goto switchD_1e5dd0812d9_default;
      }
      if (bVar8 != 0x75) goto switchD_1e5dd0812d9_caseD_37;
      param_2 = param_2 + 1;
switchD_1e5dd0812d9_caseD_3b:
      if (param_2 == param_3) {
        return 0x3b;
      }
      piVar6 = (int *)FUN_1e5dd0873d0(local_58,param_1,param_2,param_3,"pgrade",6);
      iVar5 = *piVar6;
      param_2 = *(byte **)(piVar6 + 2);
      if (iVar5 != 0) {
        if (iVar5 == 1) {
          return 0x3b;
        }
        goto joined_r0x01e5dd0844ef;
      }
      *(undefined1 *)(param_1 + 0x13) = 7;
LAB_1e5dd08455f:
      param_2 = param_2 + 1;
switchD_1e5dd0812d9_caseD_38:
      while( true ) {
        if (param_2 == param_3) {
          return 0x38;
        }
        bVar8 = *param_2;
        if ((bVar8 == 10) || (bVar8 == 0xd)) goto switchD_1e5dd0812d9_caseD_36;
        if (bVar8 != 0x20) break;
        param_2 = param_2 + 1;
      }
      if (bVar8 != 0x2c) {
        *(undefined1 *)(param_1 + 0x13) = 0;
        goto switchD_1e5dd0812d9_caseD_37;
      }
      param_2 = param_2 + 1;
      cVar11 = (char)param_1[0x13];
      if (cVar11 == '\x05') {
        *(ushort *)((longlong)param_1 + 0x52) = *(ushort *)((longlong)param_1 + 0x52) | 1;
        *(undefined1 *)(param_1 + 0x13) = 1;
      }
      else if (cVar11 == '\x06') {
        *(ushort *)((longlong)param_1 + 0x52) = *(ushort *)((longlong)param_1 + 0x52) | 2;
        *(undefined1 *)(param_1 + 0x13) = 1;
      }
      else if (cVar11 == '\a') {
        *(ushort *)((longlong)param_1 + 0x52) = *(ushort *)((longlong)param_1 + 0x52) | 4;
        *(undefined1 *)(param_1 + 0x13) = 1;
      }
      else if (cVar11 == '\b') {
        *(ushort *)((longlong)param_1 + 0x52) = *(ushort *)((longlong)param_1 + 0x52) | 8;
      }
    } while( true );
  }
  if (cVar11 == '\x02') {
    if ((*(byte *)((longlong)param_1 + 0x52) & 0x20) != 0) {
      param_1[6] = 4;
      *(char **)(param_1 + 8) = "Duplicate Content-Length";
      *(byte **)(param_1 + 10) = param_2;
      param_1[0xe] = 0;
      param_1[0xf] = 0;
      return 0;
    }
switchD_1e5dd0812d9_caseD_40:
    do {
      if (param_2 == param_3) {
        return 0x40;
      }
      switch(*param_2) {
      case 0x30:
        iVar5 = 0;
        break;
      case 0x31:
        iVar5 = 1;
        break;
      case 0x32:
        iVar5 = iVar15;
        break;
      case 0x33:
        iVar5 = 3;
        break;
      case 0x34:
        iVar5 = 4;
        break;
      case 0x35:
        iVar5 = 5;
        break;
      case 0x36:
        iVar5 = 6;
        break;
      case 0x37:
        iVar5 = 7;
        break;
      case 0x38:
        iVar5 = 8;
        break;
      case 0x39:
        iVar5 = 9;
        break;
      default:
        goto switchD_1e5dd0812d9_caseD_3f;
      }
      param_2 = param_2 + 1;
      iVar5 = FUN_1e5dd081200(param_1,param_2,param_3,iVar5);
      if (iVar5 == 1) {
        uVar3 = *(undefined8 *)(param_1 + 2);
        param_1[2] = 0;
        param_1[3] = 0;
        uVar10 = FUN_1e5dd07fba0(param_1,uVar3,param_2);
        if (uVar10 != 0) {
          param_1[6] = uVar10;
          *(byte **)(param_1 + 10) = param_2;
          param_1[0xe] = 0x3d;
          param_1[0xf] = 0;
          return 0;
        }
        goto switchD_1e5dd0812d9_caseD_3d;
      }
    } while( true );
  }
  if (cVar11 != '\x03') {
    if (cVar11 == '\x04') {
      *(ushort *)((longlong)param_1 + 0x52) = *(ushort *)((longlong)param_1 + 0x52) | 0x10;
LAB_1e5dd0840da:
      *(undefined1 *)(param_1 + 0x13) = 0;
    }
switchD_1e5dd0812d9_caseD_44:
    while( true ) {
      if (param_2 == param_3) {
        return 0x44;
      }
      if ((&DAT_1e5dd2f8130)[*param_2] != '\x01') break;
      param_2 = param_2 + 1;
    }
    goto switchD_1e5dd0812d9_caseD_36;
  }
  uVar2 = *(ushort *)((longlong)param_1 + 0x52);
  if ((((uVar2 >> 3 & 1) != 1) || ((char)param_1[0x12] != '\x01')) ||
     ((*(byte *)((longlong)param_1 + 0x4e) & 8) != 0)) {
    *(ushort *)((longlong)param_1 + 0x52) = uVar2 | 0x200;
    *(ushort *)((longlong)param_1 + 0x52) = uVar2 & 0xfff7 | 0x200;
switchD_1e5dd0812d9_caseD_47:
    do {
      if (param_2 == param_3) {
        return 0x47;
      }
      uVar10 = *param_1;
      do {
        if ((*param_2 | 0x20) != "chunked"[uVar10]) {
          *param_1 = 0;
          iVar5 = iVar14;
          goto LAB_1e5dd08418c;
        }
        uVar10 = uVar10 + 1;
        if (uVar10 == 7) {
          *param_1 = 0;
          iVar5 = iVar9;
          goto LAB_1e5dd08418c;
        }
        param_2 = param_2 + 1;
      } while (param_2 != param_3);
      *param_1 = uVar10;
      iVar5 = 1;
LAB_1e5dd08418c:
      if (iVar5 != 0) {
        if (iVar5 == 1) {
          return 0x47;
        }
        if (iVar5 != 2) goto switchD_1e5dd0812d9_default;
switchD_1e5dd0812d9_caseD_45:
        while( true ) {
          if (param_2 == param_3) {
            return 0x45;
          }
          if ((&DAT_1e5dd2f8230)[*param_2] != '\x01') break;
          param_2 = param_2 + 1;
        }
        if ((&DAT_1e5dd2f8230)[*param_2] != '\x02') goto LAB_1e5dd0840da;
        do {
          param_2 = param_2 + 1;
switchD_1e5dd0812d9_caseD_43:
          if (param_2 == param_3) {
            return 0x43;
          }
        } while ((*param_2 == 9) || (*param_2 == 0x20));
        goto switchD_1e5dd0812d9_caseD_47;
      }
      param_2 = param_2 + 1;
switchD_1e5dd0812d9_caseD_46:
      while( true ) {
        if (param_2 == param_3) {
          return 0x46;
        }
        bVar8 = *param_2;
        if ((bVar8 == 10) || (bVar8 == 0xd)) {
          *(undefined1 *)(param_1 + 0x13) = 8;
          goto switchD_1e5dd0812d9_caseD_36;
        }
        if (bVar8 != 0x20) break;
        param_2 = param_2 + 1;
      }
      if (bVar8 != 0x2c) goto switchD_1e5dd0812d9_caseD_45;
      if (((char)param_1[0x12] == '\x01') && ((*(byte *)((longlong)param_1 + 0x4e) & 8) == 0)) {
        uVar3 = *(undefined8 *)(param_1 + 2);
        param_1[2] = 0;
        param_1[3] = 0;
        uVar10 = FUN_1e5dd07fba0(param_1,uVar3,param_2);
        if (uVar10 != 0) {
          param_1[6] = uVar10;
          *(byte **)(param_1 + 10) = param_2 + 1;
          param_1[0xe] = 0x42;
          param_1[0xf] = 0;
          return 0;
        }
        goto LAB_1e5dd085f4f;
      }
    } while( true );
  }
  uVar3 = *(undefined8 *)(param_1 + 2);
  param_1[2] = 0;
  param_1[3] = 0;
  uVar10 = FUN_1e5dd07fba0(param_1,uVar3,param_2);
  if (uVar10 != 0) {
    param_1[6] = uVar10;
    *(byte **)(param_1 + 10) = param_2 + 1;
    param_1[0xe] = 0x41;
    param_1[0xf] = 0;
    return 0;
  }
LAB_1e5dd085f4f:
  param_2 = param_2 + 1;
  goto switchD_1e5dd0812d9_caseD_41;
switchD_1e5dd0812d9_caseD_3f:
  if (param_2 == param_3) {
    return 0x3f;
  }
  bVar8 = *param_2;
  if ((bVar8 == 10) || (bVar8 == 0xd)) goto LAB_1e5dd0843dc;
  if (bVar8 != 0x20) {
    uVar3 = *(undefined8 *)(param_1 + 2);
    param_1[2] = 0;
    param_1[3] = 0;
    uVar10 = FUN_1e5dd07fba0(param_1,uVar3,param_2);
    if (uVar10 != 0) {
      param_1[6] = uVar10;
      *(byte **)(param_1 + 10) = param_2;
      param_1[0xe] = 0x3e;
      param_1[0xf] = 0;
      return 0;
    }
    goto switchD_1e5dd0812d9_caseD_3e;
  }
  param_2 = param_2 + 1;
  goto switchD_1e5dd0812d9_caseD_3f;
LAB_1e5dd0843dc:
  *(ushort *)((longlong)param_1 + 0x52) = *(ushort *)((longlong)param_1 + 0x52) | 0x20;
switchD_1e5dd0812d9_caseD_36:
  if (param_2 == param_3) {
    return 0x36;
  }
  if (*param_2 == 10) {
    uVar3 = *(undefined8 *)(param_1 + 2);
    param_1[2] = 0;
    param_1[3] = 0;
    uVar10 = FUN_1e5dd07fba0(param_1,uVar3,param_2);
    if (uVar10 != 0) {
      param_1[6] = uVar10;
      *(byte **)(param_1 + 10) = param_2;
      param_1[0xe] = 0x33;
      param_1[0xf] = 0;
      return 0;
    }
switchD_1e5dd0812d9_caseD_33:
    if ((*(ushort *)((longlong)param_1 + 0x4e) >> 8 & 1) != 1) {
      param_1[6] = 0x19;
      *(char **)(param_1 + 8) = "Missing expected CR after header value";
      *(byte **)(param_1 + 10) = param_2;
      param_1[0xe] = 0;
      param_1[0xf] = 0;
      return 0;
    }
  }
  else {
    if (*param_2 != 0xd) {
      if ((*(ushort *)((longlong)param_1 + 0x4e) & 1) != 1) {
        uVar3 = *(undefined8 *)(param_1 + 2);
        param_1[2] = 0;
        param_1[3] = 0;
        uVar10 = FUN_1e5dd07fba0(param_1,uVar3,param_2);
        if (uVar10 != 0) {
          param_1[6] = uVar10;
          *(byte **)(param_1 + 10) = param_2;
          param_1[0xe] = 0x35;
          param_1[0xf] = 0;
          return 0;
        }
        goto switchD_1e5dd0812d9_caseD_35;
      }
switchD_1e5dd0812d9_caseD_34:
      while( true ) {
        if (param_2 == param_3) {
          return 0x34;
        }
        if (*param_2 == 10) {
          uVar3 = *(undefined8 *)(param_1 + 2);
          param_1[2] = 0;
          param_1[3] = 0;
          uVar10 = FUN_1e5dd07fba0(param_1,uVar3,param_2);
          if (uVar10 != 0) {
            param_1[6] = uVar10;
            *(byte **)(param_1 + 10) = param_2;
            param_1[0xe] = 0x32;
            param_1[0xf] = 0;
            return 0;
          }
          goto switchD_1e5dd0812d9_caseD_32;
        }
        if (*param_2 == 0xd) break;
        param_2 = param_2 + 1;
      }
    }
    uVar3 = *(undefined8 *)(param_1 + 2);
    param_1[2] = 0;
    param_1[3] = 0;
    uVar10 = FUN_1e5dd07fba0(param_1,uVar3,param_2);
    if (uVar10 != 0) {
      param_1[6] = uVar10;
      *(byte **)(param_1 + 10) = param_2 + 1;
      param_1[0xe] = 0x32;
      param_1[0xf] = 0;
      return 0;
    }
    param_2 = param_2 + 1;
  }
switchD_1e5dd0812d9_caseD_32:
  if (param_2 == param_3) {
    return 0x32;
  }
  if (*param_2 != 10) {
    param_1[6] = 3;
    *(char **)(param_1 + 8) = "Missing expected LF after header value";
    *(byte **)(param_1 + 10) = param_2;
    param_1[0xe] = 0;
    param_1[0xf] = 0;
    return 0;
  }
  param_2 = param_2 + 1;
switchD_1e5dd0812d9_caseD_31:
  if (param_2 == param_3) {
    return 0x31;
  }
  if ((*param_2 == 9) || (*param_2 == 0x20)) {
    if ((*(ushort *)((longlong)param_1 + 0x4e) & 1) != 1) {
      param_1[6] = 10;
      *(char **)(param_1 + 8) = "Unexpected whitespace after header value";
      *(byte **)(param_1 + 10) = param_2;
      param_1[0xe] = 0;
      param_1[0xf] = 0;
      return 0;
    }
    if ((char)param_1[0x13] == '\b') {
      *(undefined1 *)(param_1 + 0x13) = 0;
    }
    goto switchD_1e5dd0812d9_caseD_48;
  }
  cVar11 = (char)param_1[0x13];
  if (cVar11 == '\x05') {
    *(ushort *)((longlong)param_1 + 0x52) = *(ushort *)((longlong)param_1 + 0x52) | 1;
    *(undefined1 *)(param_1 + 0x13) = 1;
  }
  else if (cVar11 == '\x06') {
    *(ushort *)((longlong)param_1 + 0x52) = *(ushort *)((longlong)param_1 + 0x52) | 2;
    *(undefined1 *)(param_1 + 0x13) = 1;
  }
  else if (cVar11 == '\a') {
    *(ushort *)((longlong)param_1 + 0x52) = *(ushort *)((longlong)param_1 + 0x52) | 4;
    *(undefined1 *)(param_1 + 0x13) = 1;
  }
  else if (cVar11 == '\b') {
    *(ushort *)((longlong)param_1 + 0x52) = *(ushort *)((longlong)param_1 + 0x52) | 8;
  }
  goto switchD_1e5dd0812d9_caseD_2d;
LAB_1e5dd08477e:
  cVar11 = (char)param_1[0x13];
  if (cVar11 == '\x02') {
    param_1[6] = 0xb;
    *(char **)(param_1 + 8) = "Empty Content-Length";
    *(byte **)(param_1 + 10) = param_2;
    param_1[0xe] = 0;
    param_1[0xf] = 0;
    return 0;
  }
  if (cVar11 == '\x05') {
    *(ushort *)((longlong)param_1 + 0x52) = *(ushort *)((longlong)param_1 + 0x52) | 1;
LAB_1e5dd0847d3:
    *(undefined1 *)(param_1 + 0x13) = 1;
  }
  else {
    if (cVar11 == '\x06') {
      *(ushort *)((longlong)param_1 + 0x52) = *(ushort *)((longlong)param_1 + 0x52) | 2;
      goto LAB_1e5dd0847d3;
    }
    if (cVar11 == '\a') {
      *(ushort *)((longlong)param_1 + 0x52) = *(ushort *)((longlong)param_1 + 0x52) | 4;
      goto LAB_1e5dd0847d3;
    }
    if (cVar11 == '\b') {
      *(ushort *)((longlong)param_1 + 0x52) = *(ushort *)((longlong)param_1 + 0x52) | 8;
    }
  }
switchD_1e5dd0812d9_caseD_2e:
  if (param_2 == param_3) {
    return 0x2e;
  }
  *(byte **)(param_1 + 2) = param_2;
  *(code **)(param_1 + 4) = FUN_1e5dd07fba0;
  uVar3 = *(undefined8 *)(param_1 + 2);
  param_1[2] = 0;
  param_1[3] = 0;
  uVar10 = FUN_1e5dd07fba0(param_1,uVar3,param_2);
  if (uVar10 != 0) {
    param_1[6] = uVar10;
    *(byte **)(param_1 + 10) = param_2;
    param_1[0xe] = 0x2d;
    param_1[0xf] = 0;
    return 0;
  }
switchD_1e5dd0812d9_caseD_2d:
  iVar5 = FUN_1e5dd07fbf0(param_1,param_2,param_3);
  if (iVar5 != 0) {
    if (iVar5 != 0x15) {
      param_1[6] = 0x1d;
      *(char **)(param_1 + 8) = "`on_header_value_complete` callback error";
      *(byte **)(param_1 + 10) = param_2;
      param_1[0xe] = 0;
      param_1[0xf] = 0;
      return 0;
    }
    param_1[6] = 0x15;
    *(char **)(param_1 + 8) = "on_header_value_complete pause";
    *(byte **)(param_1 + 10) = param_2;
    param_1[0xe] = 0x58;
    param_1[0xf] = 0;
    return 0;
  }
  goto switchD_1e5dd0812d9_caseD_58;
switchD_1e5dd0812d9_caseD_21:
  if (param_2 == param_3) {
    return 0x21;
  }
  bVar8 = *param_2;
  if (bVar8 != 9) {
    if (bVar8 == 10) {
      param_2 = param_2 + 1;
      if ((*(ushort *)((longlong)param_1 + 0x4e) >> 8 & 1) != 1) {
        param_1[6] = 0x19;
        *(char **)(param_1 + 8) = "Missing expected CR after chunk size";
        *(byte **)(param_1 + 10) = param_2;
        param_1[0xe] = 0;
        param_1[0xf] = 0;
        return 0;
      }
      goto switchD_1e5dd0812d9_caseD_b;
    }
    if (bVar8 == 0xd) goto LAB_1e5dd084ed6;
    if (bVar8 != 0x20) goto LAB_1e5dd084ac5;
  }
  param_2 = param_2 + 1;
  if ((*(ushort *)((longlong)param_1 + 0x4e) >> 9 & 1) != 1) goto switchD_1e5dd084954_caseD_3a;
  goto switchD_1e5dd0812d9_caseD_21;
code_r0x01e5dd084bc4:
  param_2 = param_2 + 1;
  goto switchD_1e5dd0812d9_caseD_1b;
switchD_1e5dd0812d9_caseD_10:
  if ((*(ushort *)((longlong)param_1 + 0x4e) >> 8 & 1) != 1) {
    param_1[6] = 0x19;
    *(char **)(param_1 + 8) = "Missing expected CR after chunk extension value";
    *(byte **)(param_1 + 10) = param_2;
    param_1[0xe] = 0;
    param_1[0xf] = 0;
    return 0;
  }
switchD_1e5dd0812d9_caseD_b:
  if (param_2 == param_3) {
    return 0xb;
  }
  if (*param_2 == 10) {
    param_2 = param_2 + 1;
  }
  else if ((*(ushort *)((longlong)param_1 + 0x4e) >> 6 & 1) != 1) {
    param_1[6] = 2;
    *(char **)(param_1 + 8) = "Expected LF after chunk size";
    *(byte **)(param_1 + 10) = param_2;
    param_1[0xe] = 0;
    param_1[0xf] = 0;
    return 0;
  }
  iVar5 = FUN_1e5dd07fb10(param_1,param_2,param_3);
  if (iVar5 != 0) {
    if (iVar5 != 0x15) {
      param_1[6] = 0x13;
      *(char **)(param_1 + 8) = "`on_chunk_header` callback error";
      *(byte **)(param_1 + 10) = param_2;
      param_1[0xe] = 0;
      param_1[0xf] = 0;
      return 0;
    }
    param_1[6] = 0x15;
    *(char **)(param_1 + 8) = "on_chunk_header pause";
    *(byte **)(param_1 + 10) = param_2;
    param_1[0xe] = 10;
    param_1[0xf] = 0;
    return 0;
  }
switchD_1e5dd0812d9_caseD_a:
  if (*(longlong *)(param_1 + 0x10) == 0) goto LAB_1e5dd08505c;
switchD_1e5dd0812d9_caseD_9:
  if (param_2 == param_3) {
    return 9;
  }
  *(byte **)(param_1 + 2) = param_2;
  *(code **)(param_1 + 4) = FUN_1e5dd07f9c0;
switchD_1e5dd0812d9_caseD_8:
  uVar12 = *(ulonglong *)(param_1 + 0x10);
  if ((ulonglong)((longlong)param_3 - (longlong)param_2) < uVar12) {
    *(ulonglong *)(param_1 + 0x10) = uVar12 - ((longlong)param_3 - (longlong)param_2);
    return 8;
  }
  param_2 = param_2 + uVar12;
  param_1[0x10] = 0;
  param_1[0x11] = 0;
  uVar3 = *(undefined8 *)(param_1 + 2);
  param_1[2] = 0;
  param_1[3] = 0;
  uVar10 = FUN_1e5dd07f9c0(param_1,uVar3,param_2);
  if (uVar10 != 0) {
    param_1[6] = uVar10;
    *(byte **)(param_1 + 10) = param_2;
    param_1[0xe] = 7;
    param_1[0xf] = 0;
    return 0;
  }
switchD_1e5dd0812d9_caseD_7:
  if (param_2 == param_3) {
    return 7;
  }
  if (*param_2 == 10) {
    param_2 = param_2 + 1;
    if ((*(ushort *)((longlong)param_1 + 0x4e) >> 8 & 1) != 1) {
      param_1[6] = 0x19;
      *(char **)(param_1 + 8) = "Missing expected CR after chunk data";
      *(byte **)(param_1 + 10) = param_2;
      param_1[0xe] = 0;
      param_1[0xf] = 0;
      return 0;
    }
  }
  else {
    if (*param_2 == 0xd) {
      param_2 = param_2 + 1;
switchD_1e5dd0812d9_caseD_6:
      if (param_2 == param_3) {
        return 6;
      }
      if (*param_2 == 10) {
        param_2 = param_2 + 1;
        goto LAB_1e5dd085021;
      }
    }
    if ((*(ushort *)((longlong)param_1 + 0x4e) >> 7 & 1) != 1) {
      param_1[6] = 2;
      *(char **)(param_1 + 8) = "Expected LF after chunk data";
      *(byte **)(param_1 + 10) = param_2;
      param_1[0xe] = 0;
      param_1[0xf] = 0;
      return 0;
    }
  }
LAB_1e5dd085021:
  iVar5 = FUN_1e5dd07fa10(param_1,param_2,param_3);
  if (iVar5 != 0) {
    if (iVar5 == 0x15) {
      param_1[6] = 0x15;
      *(char **)(param_1 + 8) = "on_chunk_complete pause";
      *(byte **)(param_1 + 10) = param_2;
      param_1[0xe] = 0x24;
      param_1[0xf] = 0;
      return 0;
    }
    goto LAB_1e5dd0850f0;
  }
  goto switchD_1e5dd0812d9_caseD_24;
LAB_1e5dd084ed6:
  param_2 = param_2 + 1;
  goto switchD_1e5dd0812d9_caseD_b;
LAB_1e5dd08505c:
  *(ushort *)((longlong)param_1 + 0x52) = *(ushort *)((longlong)param_1 + 0x52) | 0x80;
  goto switchD_1e5dd0812d9_caseD_58;
LAB_1e5dd084ac5:
  if (bVar8 == 0x3b) {
    do {
      param_2 = param_2 + 1;
switchD_1e5dd0812d9_caseD_20:
      while( true ) {
        if (param_2 == param_3) {
          return 0x20;
        }
        if ((*param_2 == 0xd) || (*param_2 == 0x20)) {
          param_1[6] = 2;
          *(char **)(param_1 + 8) = "Invalid character in chunk extensions";
          *(byte **)(param_1 + 10) = param_2 + 1;
          param_1[0xe] = 0;
          param_1[0xf] = 0;
          return 0;
        }
switchD_1e5dd0812d9_caseD_1f:
        if (param_2 == param_3) {
          return 0x1f;
        }
        *(byte **)(param_1 + 2) = param_2;
        *(code **)(param_1 + 4) = FUN_1e5dd07fa30;
switchD_1e5dd0812d9_caseD_1e:
        while( true ) {
          if (param_2 == param_3) {
            return 0x1e;
          }
          cVar11 = (&DAT_1e5dd2f7f30)[*param_2];
          if (cVar11 == '\x01') {
            uVar3 = *(undefined8 *)(param_1 + 2);
            param_1[2] = 0;
            param_1[3] = 0;
            uVar10 = FUN_1e5dd07fa30(param_1,uVar3,param_2);
            if (uVar10 != 0) {
              param_1[6] = uVar10;
              *(byte **)(param_1 + 10) = param_2;
              param_1[0xe] = 0xd;
              param_1[0xf] = 0;
              return 0;
            }
switchD_1e5dd0812d9_caseD_d:
            iVar5 = FUN_1e5dd07fa80(param_1,param_2,param_3);
            if (iVar5 != 0) {
              if (iVar5 == 0x15) {
                param_1[6] = 0x15;
                *(char **)(param_1 + 8) = "on_chunk_extension_name pause";
                *(byte **)(param_1 + 10) = param_2;
                param_1[0xe] = 0xc;
                param_1[0xf] = 0;
                return 0;
              }
              goto LAB_1e5dd0864f1;
            }
switchD_1e5dd0812d9_caseD_c:
            if ((*(ushort *)((longlong)param_1 + 0x4e) >> 8 & 1) != 1) {
              param_1[6] = 0x19;
              *(char **)(param_1 + 8) = "Missing expected CR after chunk extension name";
              *(byte **)(param_1 + 10) = param_2;
              param_1[0xe] = 0;
              param_1[0xf] = 0;
              return 0;
            }
            goto switchD_1e5dd0812d9_caseD_b;
          }
          if (cVar11 == '\x02') {
            uVar3 = *(undefined8 *)(param_1 + 2);
            param_1[2] = 0;
            param_1[3] = 0;
            uVar10 = FUN_1e5dd07fa30(param_1,uVar3,param_2);
            if (uVar10 != 0) {
              param_1[6] = uVar10;
              *(byte **)(param_1 + 10) = param_2 + 1;
              param_1[0xe] = 0xe;
              param_1[0xf] = 0;
              return 0;
            }
            param_2 = param_2 + 1;
switchD_1e5dd0812d9_caseD_e:
            iVar5 = FUN_1e5dd07fa80(param_1,param_2,param_3);
            if (iVar5 != 0) {
              if (iVar5 != 0x15) goto LAB_1e5dd0864f1;
              pcVar7 = "on_chunk_extension_name pause";
              goto LAB_1e5dd084e57;
            }
            goto switchD_1e5dd0812d9_caseD_b;
          }
          if (cVar11 != '\x03') break;
          param_2 = param_2 + 1;
        }
        uVar3 = *(undefined8 *)(param_1 + 2);
        param_1[2] = 0;
        param_1[3] = 0;
        if (cVar11 != '\x04') break;
        uVar10 = FUN_1e5dd07fa30(param_1,uVar3,param_2);
        if (uVar10 != 0) {
          param_1[6] = uVar10;
          *(byte **)(param_1 + 10) = param_2 + 1;
          param_1[0xe] = 0xf;
          param_1[0xf] = 0;
          return 0;
        }
        param_2 = param_2 + 1;
switchD_1e5dd0812d9_caseD_f:
        iVar5 = FUN_1e5dd07fa80(param_1,param_2,param_3);
        if (iVar5 != 0) {
          if (iVar5 == 0x15) {
            pcVar7 = "on_chunk_extension_name pause";
LAB_1e5dd084c5d:
            param_1[6] = 0x15;
            *(char **)(param_1 + 8) = pcVar7;
            *(byte **)(param_1 + 10) = param_2;
            param_1[0xe] = 0x20;
            param_1[0xf] = 0;
            return 0;
          }
          goto LAB_1e5dd0864f1;
        }
      }
      if (cVar11 != '\x05') {
        uVar10 = FUN_1e5dd07fa30(param_1,uVar3,param_2);
        if (uVar10 != 0) {
          param_1[6] = uVar10;
          *(byte **)(param_1 + 10) = param_2 + 1;
          param_1[0xe] = 0x1d;
          param_1[0xf] = 0;
          return 0;
        }
        param_2 = param_2 + 1;
        goto switchD_1e5dd0812d9_caseD_1d;
      }
      uVar10 = FUN_1e5dd07fa30(param_1,uVar3,param_2);
      if (uVar10 != 0) {
        param_1[6] = uVar10;
        *(byte **)(param_1 + 10) = param_2 + 1;
        param_1[0xe] = 0x1c;
        param_1[0xf] = 0;
        return 0;
      }
      param_2 = param_2 + 1;
switchD_1e5dd0812d9_caseD_1c:
      if (param_2 == param_3) {
        return 0x1c;
      }
      *(byte **)(param_1 + 2) = param_2;
      *(code **)(param_1 + 4) = FUN_1e5dd07faa0;
      iVar5 = FUN_1e5dd07fa80(param_1,param_2,param_3);
      if (iVar5 != 0) {
        if (iVar5 == 0x15) {
          param_1[6] = 0x15;
          *(char **)(param_1 + 8) = "on_chunk_extension_name pause";
          *(byte **)(param_1 + 10) = param_2;
          param_1[0xe] = 0x1b;
          param_1[0xf] = 0;
          return 0;
        }
LAB_1e5dd0864f1:
        param_1[6] = 0x22;
        *(char **)(param_1 + 8) = "`on_chunk_extension_name` callback error";
        *(byte **)(param_1 + 10) = param_2;
        param_1[0xe] = 0;
        param_1[0xf] = 0;
        return 0;
      }
switchD_1e5dd0812d9_caseD_1b:
      if (param_2 == param_3) {
        return 0x1b;
      }
      cVar11 = (&DAT_1e5dd2f7e30)[*param_2];
      if (cVar11 == '\x01') {
        uVar3 = *(undefined8 *)(param_1 + 2);
        param_1[2] = 0;
        param_1[3] = 0;
        uVar10 = FUN_1e5dd07faa0(param_1,uVar3,param_2);
        if (uVar10 != 0) {
          param_1[6] = uVar10;
          *(byte **)(param_1 + 10) = param_2;
          param_1[0xe] = 0x11;
          param_1[0xf] = 0;
          return 0;
        }
switchD_1e5dd0812d9_caseD_11:
        iVar5 = FUN_1e5dd07faf0(param_1,param_2,param_3);
        if (iVar5 != 0) {
          if (iVar5 == 0x15) {
            param_1[6] = 0x15;
            *(char **)(param_1 + 8) = "on_chunk_extension_value pause";
            *(byte **)(param_1 + 10) = param_2;
            param_1[0xe] = 0x10;
            param_1[0xf] = 0;
            return 0;
          }
          goto LAB_1e5dd0863cf;
        }
        goto switchD_1e5dd0812d9_caseD_10;
      }
      if (cVar11 == '\x02') {
        uVar3 = *(undefined8 *)(param_1 + 2);
        param_1[2] = 0;
        param_1[3] = 0;
        uVar10 = FUN_1e5dd07faa0(param_1,uVar3,param_2);
        if (uVar10 != 0) {
          param_1[6] = uVar10;
          *(byte **)(param_1 + 10) = param_2 + 1;
          param_1[0xe] = 0x12;
          param_1[0xf] = 0;
          return 0;
        }
        param_2 = param_2 + 1;
switchD_1e5dd0812d9_caseD_12:
        iVar5 = FUN_1e5dd07faf0(param_1,param_2,param_3);
        if (iVar5 != 0) {
          if (iVar5 == 0x15) {
            pcVar7 = "on_chunk_extension_value pause";
LAB_1e5dd084e57:
            param_1[6] = 0x15;
            *(char **)(param_1 + 8) = pcVar7;
            *(byte **)(param_1 + 10) = param_2;
            param_1[0xe] = 0xb;
            param_1[0xf] = 0;
            return 0;
          }
          goto LAB_1e5dd0863cf;
        }
        goto switchD_1e5dd0812d9_caseD_b;
      }
      if (cVar11 == '\x03') goto code_r0x01e5dd084bc4;
      if (cVar11 != '\x04') {
        uVar3 = *(undefined8 *)(param_1 + 2);
        param_1[2] = 0;
        param_1[3] = 0;
        if (cVar11 != '\x05') {
          uVar10 = FUN_1e5dd07faa0(param_1,uVar3,param_2);
          if (uVar10 != 0) {
            param_1[6] = uVar10;
            *(byte **)(param_1 + 10) = param_2 + 1;
            param_1[0xe] = 0x1a;
            param_1[0xf] = 0;
            return 0;
          }
          param_2 = param_2 + 1;
          goto switchD_1e5dd0812d9_caseD_1a;
        }
        uVar10 = FUN_1e5dd07faa0(param_1,uVar3,param_2);
        if (uVar10 != 0) {
          param_1[6] = uVar10;
          *(byte **)(param_1 + 10) = param_2 + 1;
          param_1[0xe] = 0x19;
          param_1[0xf] = 0;
          return 0;
        }
        param_2 = param_2 + 1;
switchD_1e5dd0812d9_caseD_19:
        iVar5 = FUN_1e5dd07faf0(param_1,param_2,param_3);
        if (iVar5 != 0) {
          if (iVar5 == 0x15) {
            pcVar7 = "on_chunk_extension_value pause";
            goto LAB_1e5dd084c5d;
          }
          goto LAB_1e5dd0863cf;
        }
        goto switchD_1e5dd0812d9_caseD_20;
      }
      while( true ) {
        do {
          param_2 = param_2 + 1;
switchD_1e5dd0812d9_caseD_18:
          if (param_2 == param_3) {
            return 0x18;
          }
          cVar11 = (&DAT_1e5dd2f7d30)[*param_2];
        } while (cVar11 == '\x01');
        if (cVar11 == '\x02') break;
        if (cVar11 != '\x03') {
          uVar3 = *(undefined8 *)(param_1 + 2);
          param_1[2] = 0;
          param_1[3] = 0;
          uVar10 = FUN_1e5dd07faa0(param_1,uVar3,param_2);
          if (uVar10 != 0) {
            param_1[6] = uVar10;
            *(byte **)(param_1 + 10) = param_2 + 1;
            param_1[0xe] = 0x17;
            param_1[0xf] = 0;
            return 0;
          }
          param_2 = param_2 + 1;
          goto switchD_1e5dd0812d9_caseD_17;
        }
        param_2 = param_2 + 1;
switchD_1e5dd0812d9_caseD_16:
        if (param_2 == param_3) {
          return 0x16;
        }
        if ((&DAT_1e5dd2f7c30)[*param_2] != '\x01') {
          uVar3 = *(undefined8 *)(param_1 + 2);
          param_1[2] = 0;
          param_1[3] = 0;
          uVar10 = FUN_1e5dd07faa0(param_1,uVar3,param_2);
          if (uVar10 != 0) {
            param_1[6] = uVar10;
            *(byte **)(param_1 + 10) = param_2 + 1;
            param_1[0xe] = 0x15;
            param_1[0xf] = 0;
            return 0;
          }
          param_2 = param_2 + 1;
          goto switchD_1e5dd0812d9_caseD_15;
        }
      }
      param_2 = param_2 + 1;
      uVar3 = *(undefined8 *)(param_1 + 2);
      param_1[2] = 0;
      param_1[3] = 0;
      uVar10 = FUN_1e5dd07faa0(param_1,uVar3,param_2);
      if (uVar10 != 0) {
        param_1[6] = uVar10;
        *(byte **)(param_1 + 10) = param_2;
        param_1[0xe] = 0x14;
        param_1[0xf] = 0;
        return 0;
      }
switchD_1e5dd0812d9_caseD_14:
      iVar5 = FUN_1e5dd07faf0(param_1,param_2,param_3);
      if (iVar5 != 0) {
        if (iVar5 == 0x15) {
          param_1[6] = 0x15;
          *(char **)(param_1 + 8) = "on_chunk_extension_value pause";
          *(byte **)(param_1 + 10) = param_2;
          param_1[0xe] = 0x13;
          param_1[0xf] = 0;
          return 0;
        }
LAB_1e5dd0863cf:
        param_1[6] = 0x23;
        *(char **)(param_1 + 8) = "`on_chunk_extension_value` callback error";
        *(byte **)(param_1 + 10) = param_2;
        param_1[0xe] = 0;
        param_1[0xf] = 0;
        return 0;
      }
switchD_1e5dd0812d9_caseD_13:
      if (param_2 == param_3) {
        return 0x13;
      }
      bVar8 = *param_2;
      if (bVar8 == 10) goto switchD_1e5dd0812d9_caseD_10;
      if (bVar8 == 0xd) goto LAB_1e5dd084ed6;
      if (bVar8 != 0x3b) {
        param_1[6] = 2;
        *(char **)(param_1 + 8) = "Invalid character in chunk extensions quote value";
        *(byte **)(param_1 + 10) = param_2;
        param_1[0xe] = 0;
        param_1[0xf] = 0;
        return 0;
      }
    } while( true );
  }
switchD_1e5dd084954_caseD_3a:
  param_1[6] = 0xc;
  *(char **)(param_1 + 8) = "Invalid character in chunk size";
  *(byte **)(param_1 + 10) = param_2;
  param_1[0xe] = 0;
  param_1[0xf] = 0;
  return 0;
}

