/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcfea670
 * RVA: 0x3EA670
 * Ghidra symbol: FUN_1e5dcfea670
 * Signature: undefined FUN_1e5dcfea670(void)
 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

undefined8
FUN_1e5dcfea670(byte *param_1,longlong param_2,longlong param_3,int *param_4,int *param_5,
               longlong param_6)

{
  uint uVar1;
  uint uVar2;
  longlong lVar3;
  uint *puVar4;
  ulonglong uVar5;
  byte bVar6;
  int iVar7;
  uint uVar8;
  uint uVar9;
  uint uVar10;
  int iVar11;
  ulonglong *puVar12;
  byte *pbVar13;
  byte *pbVar14;
  uint uVar15;
  byte *pbVar16;
  int iVar17;
  uint uVar18;
  byte *pbVar19;
  bool bVar20;
  uint local_98;
  uint local_94;
  int local_90;
  longlong local_88;
  byte local_60 [16];
  ulonglong local_50;
  
  local_50 = DAT_1e5dd2f8b80 ^ (ulonglong)&local_98;
  uVar8 = 0;
  bVar6 = *param_1;
  uVar18 = 0xffffffff;
  local_94 = 0;
  local_98 = 0xffffffff;
  local_90 = 0;
  iVar17 = 0;
  iVar7 = 0;
  local_60[0] = 0;
  local_60[1] = 0;
  local_60[2] = 0;
  local_60[3] = 0;
  local_60[4] = 0;
  local_60[5] = 0;
  local_60[6] = 0;
  local_60[7] = 0;
  local_60[8] = 0;
  local_60[9] = 0;
  local_60[10] = 0;
  local_60[0xb] = 0;
  local_60[0xc] = 0;
  local_60[0xd] = 0;
  local_60[0xe] = 0;
  local_60[0xf] = 0;
  pbVar16 = param_1;
  if (bVar6 != 0) {
    lVar3 = 0;
    local_88 = 0;
    pbVar14 = param_1;
LAB_1e5dcfea6f2:
    param_1 = pbVar14 + 1;
    pbVar13 = param_1;
    if (bVar6 == 0x25) {
      pbVar19 = param_1 + (-1 - (longlong)pbVar16);
      if (*param_1 != 0x25) {
        uVar9 = 0;
        uVar10 = 0;
        uVar15 = 0;
        if (iVar7 != 1) {
          if ((byte)(*param_1 - 0x30) < 10) {
            iVar11 = 0;
            pbVar14 = param_1;
            do {
              pbVar13 = pbVar14;
              if (iVar11 < 0x80) {
                iVar11 = (int)(char)*pbVar13 + (iVar11 * 5 + -0x18) * 2;
              }
              bVar6 = pbVar13[1];
            } while (('/' < (char)bVar6) && (pbVar14 = pbVar13 + 1, (char)bVar6 < ':'));
            if ((iVar11 != 0) && ((iVar11 < 0x81 && (bVar6 == 0x24)))) {
              uVar18 = iVar11 - 1;
              param_1 = pbVar13 + 2;
              if (-1 < (int)uVar18) {
                local_90 = 2;
                iVar7 = 2;
                goto LAB_1e5dcfea820;
              }
            }
          }
          if (iVar7 == 2) {
            return 1;
          }
          local_90 = 1;
        }
        uVar18 = 0xffffffff;
        iVar7 = 1;
LAB_1e5dcfea820:
        do {
          bVar6 = *param_1;
          pbVar14 = param_1 + 1;
          switch(bVar6) {
          case 0x20:
            uVar9 = uVar9 | 1;
            param_1 = pbVar14;
            break;
          default:
            goto switchD_1e5dcfea84c_caseD_21;
          case 0x23:
            uVar9 = uVar9 | 8;
            param_1 = pbVar14;
            break;
          case 0x2a:
            uVar9 = uVar9 | 0x4000;
            if (iVar7 == 2) {
              if ((byte)(*pbVar14 - 0x30) < 10) {
                iVar11 = 0;
                do {
                  pbVar13 = pbVar14;
                  if (iVar11 < 0x80) {
                    iVar11 = (int)(char)*pbVar13 + (iVar11 * 5 + -0x18) * 2;
                  }
                  bVar6 = pbVar13[1];
                } while (('/' < (char)bVar6) && (pbVar14 = pbVar13 + 1, (char)bVar6 < ':'));
                if ((iVar11 != 0) && ((iVar11 < 0x81 && (bVar6 == 0x24)))) {
                  uVar15 = iVar11 - 1;
                  param_1 = pbVar13 + 2;
                  if (-1 < (int)uVar15) break;
                }
              }
              return 2;
            }
            uVar15 = 0xffffffff;
            param_1 = pbVar14;
            break;
          case 0x2b:
            uVar9 = uVar9 | 2;
            param_1 = pbVar14;
            break;
          case 0x2d:
            uVar9 = uVar9 & 0xfffffeff | 4;
            param_1 = pbVar14;
            break;
          case 0x2e:
            bVar6 = *pbVar14;
            if (bVar6 == 0x2a) {
              uVar9 = uVar9 | 0x10000;
              pbVar14 = param_1 + 2;
              if (iVar7 == 2) {
                if (9 < (byte)(*pbVar14 - 0x30)) {
                  return 3;
                }
                iVar11 = 0;
                do {
                  pbVar13 = pbVar14;
                  if (iVar11 < 0x80) {
                    iVar11 = (int)(char)*pbVar13 + (iVar11 * 5 + -0x18) * 2;
                  }
                  bVar6 = pbVar13[1];
                } while (('/' < (char)bVar6) && (pbVar14 = pbVar13 + 1, (char)bVar6 < ':'));
                if (iVar11 == 0) {
                  return 3;
                }
                if (0x80 < iVar11) {
                  return 3;
                }
                if (bVar6 != 0x24) {
                  return 3;
                }
                pbVar14 = pbVar13 + 2;
                uVar10 = iVar11 - 1;
                if ((int)uVar10 < 0) {
                  return 3;
                }
              }
              else {
                uVar10 = 0xffffffff;
              }
            }
            else {
              uVar9 = uVar9 | 0x8000;
              uVar10 = 0;
              bVar20 = bVar6 == 0x2d;
              if (bVar20) {
                bVar6 = param_1[2];
                pbVar14 = param_1 + 2;
              }
              while (('/' < (char)bVar6 && (bVar6 < 0x3a))) {
                if ((int)(-0x7fffffd1 - (uint)bVar6) / 10 < (int)uVar10) {
                  return 5;
                }
                pbVar13 = pbVar14 + 1;
                pbVar14 = pbVar14 + 1;
                uVar10 = (uint)bVar6 + (uVar10 * 5 + -0x18) * 2;
                bVar6 = *pbVar13;
              }
              if (bVar20) {
                uVar10 = -uVar10;
              }
            }
            param_1 = pbVar14;
            if ((uVar9 & 0x18000) == 0x18000) {
              return 6;
            }
            break;
          case 0x30:
            if ((uVar9 & 4) == 0) {
              uVar9 = uVar9 | 0x100;
            }
          case 0x31:
          case 0x32:
          case 0x33:
          case 0x34:
          case 0x35:
          case 0x36:
          case 0x37:
          case 0x38:
          case 0x39:
            uVar9 = uVar9 | 0x2000;
            uVar15 = uVar8;
            do {
              iVar11 = (int)(char)bVar6;
              if ((-0x7fffffd1 - iVar11) / 10 < (int)uVar15) {
                return 7;
              }
              bVar6 = param_1[1];
              param_1 = param_1 + 1;
              uVar15 = iVar11 + (uVar15 * 5 + -0x18) * 2;
            } while (('/' < (char)bVar6) && ((char)bVar6 < ':'));
            break;
          case 0x49:
            if (*pbVar14 == 0x33) {
              if (param_1[2] != 0x32) goto switchD_1e5dcfea84c_caseD_4f;
              uVar9 = uVar9 | 0x20;
              param_1 = param_1 + 3;
              break;
            }
            if ((*pbVar14 == 0x36) && (param_1[2] == 0x34)) {
              uVar9 = uVar9 | 0x40;
              param_1 = param_1 + 3;
              break;
            }
          case 0x4f:
          case 0x71:
          case 0x7a:
switchD_1e5dcfea84c_caseD_4f:
            uVar9 = uVar9 | 0x40;
            param_1 = pbVar14;
            break;
          case 0x4c:
            uVar9 = uVar9 | 0x80;
            param_1 = pbVar14;
            break;
          case 0x68:
            uVar9 = uVar9 | 0x10;
            param_1 = pbVar14;
            break;
          case 0x6c:
            if ((uVar9 & 0x20) != 0) goto switchD_1e5dcfea84c_caseD_4f;
            uVar9 = uVar9 | 0x20;
            param_1 = pbVar14;
          }
        } while( true );
      }
      if (pbVar19 != (byte *)0x0) {
        iVar17 = iVar17 + 1;
        local_88 = lVar3 + 1;
        lVar3 = lVar3 * 0x20;
        if (0x80 < local_88) {
          return 0xb;
        }
        *(undefined8 *)(lVar3 + 8 + param_2) = 0x100000;
        *(byte **)(lVar3 + 0x10 + param_2) = pbVar16;
        *(byte **)(lVar3 + 0x18 + param_2) = pbVar19;
        lVar3 = local_88;
      }
      pbVar13 = pbVar14 + 2;
      pbVar16 = param_1;
    }
    goto LAB_1e5dcfea748;
  }
LAB_1e5dcfea766:
  if ((longlong)param_1 - (longlong)pbVar16 != 0) {
    lVar3 = (longlong)iVar17;
    iVar17 = iVar17 + 1;
    lVar3 = lVar3 * 0x20;
    if (0x80 < iVar17) {
      return 0xb;
    }
    *(undefined8 *)(lVar3 + 8 + param_2) = 0x100000;
    *(byte **)(lVar3 + 0x10 + param_2) = pbVar16;
    *(longlong *)(lVar3 + 0x18 + param_2) = (longlong)param_1 - (longlong)pbVar16;
  }
  iVar7 = uVar18 + 1;
  if (0 < iVar7) {
    puVar12 = (ulonglong *)(param_3 + 8);
    param_6 = param_6 + -8;
    do {
      uVar18 = uVar8;
      if ((int)uVar8 < 0) {
        uVar18 = uVar8 + 7;
      }
      if ((local_60[(int)uVar18 >> 3] & (byte)(1 << ((byte)uVar8 & 7))) == 0) {
        return 8;
      }
      switch((int)puVar12[-1]) {
      case 0:
      case 1:
      case 2:
      case 5:
      case 8:
      case 9:
        uVar5 = *(ulonglong *)(param_6 + 8);
        break;
      case 3:
      case 4:
      case 0xb:
      case 0xc:
        uVar5 = (ulonglong)*(int *)(param_6 + 8);
        break;
      case 6:
      case 7:
        uVar5 = (ulonglong)*(uint *)(param_6 + 8);
        break;
      default:
        goto switchD_1e5dcfeae87_caseD_a;
      }
      param_6 = param_6 + 8;
      *puVar12 = uVar5;
switchD_1e5dcfeae87_caseD_a:
      uVar8 = uVar8 + 1;
      puVar12 = puVar12 + 2;
    } while ((int)uVar8 < iVar7);
  }
  *param_5 = iVar7;
  *param_4 = iVar17;
  return 0;
switchD_1e5dcfea84c_caseD_21:
  bVar6 = *param_1;
  iVar7 = local_90;
  switch(bVar6) {
  case 0x45:
    uVar9 = uVar9 | 0x41000;
  case 0x66:
switchD_1e5dcfeaab5_caseD_66:
    uVar2 = 9;
    break;
  default:
    lVar3 = local_88;
    uVar18 = local_98;
    goto LAB_1e5dcfea74c;
  case 0x47:
    uVar9 = uVar9 | 0x81000;
    goto switchD_1e5dcfeaab5_caseD_66;
  case 0x53:
    uVar9 = uVar9 | 8;
  case 0x73:
    uVar2 = 0;
    break;
  case 0x58:
    if ((uVar9 & 0x40) == 0) {
      uVar2 = (uVar9 & 0xff | 0xc0) >> 5;
      uVar9 = uVar9 | 0x1a00;
    }
    else {
      uVar2 = 8;
      uVar9 = uVar9 | 0x1a00;
    }
    break;
  case 99:
    uVar2 = 3;
    uVar9 = uVar9 | 0x20000;
    break;
  case 100:
  case 0x69:
    if ((uVar9 & 0x40) == 0) {
      uVar2 = ((uVar9 & 0x20) != 0) + 3;
    }
    else {
      uVar2 = 5;
    }
    break;
  case 0x65:
    uVar9 = uVar9 | 0x40000;
    goto switchD_1e5dcfeaab5_caseD_66;
  case 0x67:
    uVar9 = uVar9 | 0x80000;
    goto switchD_1e5dcfeaab5_caseD_66;
  case 0x6e:
    uVar2 = 2;
    break;
  case 0x6f:
    if ((uVar9 & 0x40) == 0) {
      uVar2 = (uVar9 & 0xff | 0xc0) >> 5;
      uVar9 = uVar9 | 0x600;
    }
    else {
      uVar2 = 8;
      uVar9 = uVar9 | 0x600;
    }
    break;
  case 0x70:
    uVar2 = 1;
    break;
  case 0x75:
    if ((uVar9 & 0x40) == 0) {
      uVar2 = (uVar9 & 0xff | 0xc0) >> 5;
      uVar9 = uVar9 | 0x200;
    }
    else {
      uVar2 = 8;
      uVar9 = uVar9 | 0x200;
    }
    break;
  case 0x78:
    if ((uVar9 & 0x40) == 0) {
      uVar2 = (uVar9 & 0xff | 0xc0) >> 5;
      uVar9 = uVar9 | 0xa00;
    }
    else {
      uVar2 = 8;
      uVar9 = uVar9 | 0xa00;
    }
  }
  if ((uVar9 >> 0xe & 1) != 0) {
    if ((int)uVar15 < 0) {
      uVar15 = local_94;
      local_94 = local_94 + 1;
    }
    else {
      uVar1 = uVar15;
      if ((int)uVar15 < 0) {
        uVar1 = uVar15 + 7;
      }
      if ((local_60[(int)uVar1 >> 3] & (byte)(1 << ((byte)uVar15 & 7))) != 0) {
        return 9;
      }
    }
    if (0x7f < (int)uVar15) {
      return 4;
    }
    if ((int)local_98 <= (int)uVar15) {
      local_98 = uVar15;
    }
    *(undefined4 *)(param_3 + (longlong)(int)uVar15 * 0x10) = 0xb;
    uVar1 = uVar15;
    if ((int)uVar15 < 0) {
      uVar1 = uVar15 + 7;
    }
    local_60[(int)uVar1 >> 3] = local_60[(int)uVar1 >> 3] | (byte)(1 << (uVar15 & 7));
  }
  if ((uVar9 >> 0x10 & 1) != 0) {
    if ((int)uVar10 < 0) {
      uVar10 = local_94;
      local_94 = local_94 + 1;
    }
    else {
      uVar1 = uVar10;
      if ((int)uVar10 < 0) {
        uVar1 = uVar10 + 7;
      }
      if ((local_60[(int)uVar1 >> 3] & (byte)(1 << ((byte)uVar10 & 7))) != 0) {
        return 10;
      }
    }
    if (0x7f < (int)uVar10) {
      return 4;
    }
    if ((int)local_98 <= (int)uVar10) {
      local_98 = uVar10;
    }
    *(undefined4 *)(param_3 + (longlong)(int)uVar10 * 0x10) = 0xc;
    uVar1 = uVar10;
    if ((int)uVar10 < 0) {
      uVar1 = uVar10 + 7;
    }
    local_60[(int)uVar1 >> 3] = local_60[(int)uVar1 >> 3] | (byte)(1 << (uVar10 & 7));
  }
  uVar1 = local_94 + 1;
  if (-1 < (int)uVar18) {
    uVar1 = local_94;
    local_94 = uVar18;
  }
  if (0x7f < (int)local_94) {
    return 4;
  }
  uVar18 = local_98;
  if ((int)local_98 <= (int)local_94) {
    uVar18 = local_94;
  }
  *(uint *)(param_3 + (longlong)(int)local_94 * 0x10) = uVar2;
  uVar2 = local_94;
  if ((int)local_94 < 0) {
    uVar2 = local_94 + 7;
  }
  iVar17 = iVar17 + 1;
  local_60[(int)uVar2 >> 3] = local_60[(int)uVar2 >> 3] | (byte)(1 << (local_94 & 7));
  pbVar13 = param_1 + 1;
  lVar3 = local_88 + 1;
  puVar4 = (uint *)(local_88 * 0x20 + param_2);
  if (0x80 < lVar3) {
    return 0xb;
  }
  puVar4[3] = local_94;
  puVar4[1] = uVar10;
  *(byte **)(puVar4 + 4) = pbVar16;
  puVar4[2] = uVar9;
  *puVar4 = uVar15;
  *(byte **)(puVar4 + 6) = pbVar19;
  pbVar16 = pbVar13;
  local_98 = uVar18;
  local_94 = uVar1;
  local_88 = lVar3;
LAB_1e5dcfea748:
  bVar6 = *pbVar13;
  param_1 = pbVar13;
LAB_1e5dcfea74c:
  pbVar14 = param_1;
  if (bVar6 == 0) goto LAB_1e5dcfea766;
  goto LAB_1e5dcfea6f2;
}

