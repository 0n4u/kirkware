/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcfe9c10
 * RVA: 0x3E9C10
 * Ghidra symbol: FUN_1e5dcfe9c10
 * Signature: undefined FUN_1e5dcfe9c10(void)
 */

/* WARNING: Function: __chkstk replaced with injection: alloca_probe */
/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

int FUN_1e5dcfe9c10(undefined8 param_1,code *param_2,undefined8 param_3,undefined8 param_4)

{
  byte *pbVar1;
  uint uVar2;
  longlong *plVar3;
  longlong lVar4;
  longlong lVar5;
  char cVar6;
  byte bVar7;
  int iVar8;
  int iVar9;
  double dVar10;
  longlong lVar11;
  undefined8 uVar12;
  int iVar13;
  longlong lVar14;
  ulonglong uVar15;
  undefined *puVar16;
  byte *pbVar17;
  uint uVar18;
  char *pcVar19;
  ulonglong uVar20;
  uint uVar21;
  double dVar22;
  uint uVar23;
  undefined1 auStack_1a48 [32];
  int *local_1a28;
  undefined8 local_1a20;
  uint local_1a18;
  longlong local_1a10;
  code *local_1a08;
  int local_1a00;
  int local_19fc;
  char *local_19f8;
  undefined4 local_19f0;
  int local_19ec;
  undefined8 local_19e8;
  uint local_19d8 [2];
  double adStack_19d0 [255];
  uint local_11d8 [4];
  longlong alStack_11c8 [510];
  undefined2 local_1d8;
  undefined8 local_1d6;
  undefined8 uStack_1ce;
  undefined8 local_1c6;
  undefined4 local_1be;
  undefined2 local_1ba;
  byte local_1b8;
  byte local_1b7 [323];
  byte local_74 [12];
  ulonglong local_68;
  
  local_68 = DAT_1e5dd2f8b80 ^ (ulonglong)auStack_1a48;
  iVar13 = 0;
  local_1a00 = 0;
  local_19f8 = "0123456789abcdefghijklmnopqrstuvwxyz";
  local_1a28 = &local_19fc;
  local_19fc = 0;
  local_1a20 = param_4;
  local_1a08 = param_2;
  local_19e8 = param_1;
  iVar8 = FUN_1e5dcfea670(param_3,local_11d8,local_19d8,&local_1a00);
  if (iVar8 == 0) {
    local_19fc = 0;
    local_19ec = local_1a00;
    if (0 < local_1a00) {
      local_1a10 = 0;
      do {
        lVar5 = local_1a10;
        lVar14 = alStack_11c8[local_1a10 * 4 + 1];
        local_1a18 = local_11d8[local_1a10 * 8 + 2];
        if (lVar14 != 0) {
          pcVar19 = (char *)alStack_11c8[local_1a10 * 4];
          do {
            if (*pcVar19 == '\0') break;
            iVar8 = (*param_2)(*pcVar19,param_1);
            pcVar19 = pcVar19 + 1;
            if (iVar8 != 0) {
              return iVar13;
            }
            iVar13 = iVar13 + 1;
            lVar14 = lVar14 + -1;
          } while (lVar14 != 0);
          if ((local_1a18 >> 0x14 & 1) == 0) goto LAB_1e5dcfe9d4b;
          goto LAB_1e5dcfe9e89;
        }
LAB_1e5dcfe9d4b:
        param_2 = local_1a08;
        uVar21 = local_11d8[lVar5 * 8];
        uVar18 = uVar21;
        if (((local_1a18 >> 0xe & 1) != 0) &&
           (uVar18 = *(uint *)(adStack_19d0 + (longlong)(int)uVar21 * 2), (int)uVar18 < 0)) {
          if (uVar18 == 0x80000000) {
            local_1a18 = local_1a18 & 0xfffffeff | 4;
            uVar18 = 0x7fffffff;
          }
          else {
            local_1a18 = local_1a18 & 0xfffffeff | 4;
            uVar18 = -uVar18;
          }
        }
        if ((local_1a18 >> 0x10 & 1) == 0) {
          if ((local_1a18 >> 0xf & 1) == 0) goto LAB_1e5dcfe9db4;
          uVar23 = local_11d8[lVar5 * 8 + 1];
        }
        else {
          uVar23 = *(uint *)(adStack_19d0 + (longlong)(int)local_11d8[lVar5 * 8 + 1] * 2);
          if ((int)uVar23 < 0) {
LAB_1e5dcfe9db4:
            uVar23 = 0xffffffff;
          }
        }
        uVar20 = (ulonglong)local_11d8[lVar5 * 8 + 3];
        uVar15 = (ulonglong)CONCAT31((uint3)(local_1a18 >> 0xb),(char)(local_1a18 >> 3)) &
                 0xffffffffffffff01;
        local_19f0 = (undefined4)uVar15;
        uVar2 = local_19d8[uVar20 * 4];
        if (9 < uVar2) goto LAB_1e5dcfe9e89;
        switch(uVar2) {
        case 0:
          pcVar19 = (char *)adStack_19d0[uVar20 * 2];
          if (pcVar19 == (char *)0x0) {
            if ((uVar23 == 0xffffffff) || (4 < (int)uVar23)) {
              local_1a18 = local_1a18 & 0xfffffff7;
              pcVar19 = "(nil)";
              uVar15 = 5;
            }
            else {
              pcVar19 = "";
              uVar15 = 0;
            }
          }
          else if (uVar23 == 0xffffffff) {
            if (*pcVar19 == '\0') {
              uVar15 = 0;
            }
            else {
              uVar15 = 0xffffffffffffffff;
              do {
                uVar15 = uVar15 + 1;
              } while (pcVar19[uVar15] != '\0');
            }
          }
          else {
            uVar15 = (ulonglong)(int)uVar23;
          }
          iVar8 = (int)uVar15;
          if (0x7fffffff < uVar15) {
            iVar8 = 0x7fffffff;
          }
          iVar8 = uVar18 - iVar8;
          uVar21 = local_1a18 & 8;
          if (uVar21 != 0) {
            iVar9 = (*local_1a08)(CONCAT71((int7)((ulonglong)
                                                  (IMAGE_DOS_HEADER_1e5dcc00000.e_magic +
                                                  (&switchD_1e5dcfe9dfd::switchdataD_1e5dcfea61c)
                                                  [(int)uVar2]) >> 8),0x22),param_1);
            if (iVar9 != 0) {
              return iVar13;
            }
            iVar13 = iVar13 + 1;
          }
          local_1a18 = local_1a18 & 4;
          if (local_1a18 == 0) {
            while (0 < iVar8) {
              iVar8 = iVar8 + -1;
              iVar9 = (*param_2)(0x20,param_1);
              if (iVar9 != 0) {
                return iVar13;
              }
              iVar13 = iVar13 + 1;
            }
            iVar8 = iVar8 + -1;
          }
          while ((uVar15 != 0 && (*pcVar19 != '\0'))) {
            iVar9 = (*param_2)(*pcVar19,param_1);
            pcVar19 = pcVar19 + 1;
            if (iVar9 != 0) {
              return iVar13;
            }
            iVar13 = iVar13 + 1;
            uVar15 = uVar15 - 1;
          }
          if (local_1a18 != 0) {
            while (0 < iVar8) {
              iVar8 = iVar8 + -1;
              iVar9 = (*param_2)(0x20,param_1);
              if (iVar9 != 0) {
                return iVar13;
              }
              iVar13 = iVar13 + 1;
            }
          }
          if (uVar21 != 0) {
            iVar8 = (*param_2)(0x22,param_1);
            if (iVar8 != 0) {
              return iVar13;
            }
            iVar13 = iVar13 + 1;
          }
          break;
        case 1:
          dVar22 = adStack_19d0[uVar20 * 2];
          if (dVar22 == 0.0) {
            iVar8 = uVar18 - 5;
            local_1a18 = local_1a18 & 4;
            if (local_1a18 != 0) {
              while (0 < iVar8) {
                iVar8 = iVar8 + -1;
                iVar9 = (*param_2)(0x20,param_1);
                if (iVar9 != 0) {
                  return iVar13;
                }
                iVar13 = iVar13 + 1;
              }
              iVar8 = iVar8 + -1;
            }
            param_2 = local_1a08;
            puVar16 = &DAT_1e5dd1af0b8;
            cVar6 = '(';
            do {
              iVar9 = (*param_2)(cVar6,param_1);
              if (iVar9 != 0) {
                return iVar13;
              }
              cVar6 = puVar16[1];
              puVar16 = puVar16 + 1;
              iVar13 = iVar13 + 1;
            } while (cVar6 != '\0');
            if (local_1a18 == 0) {
              local_1a18 = 0;
              while (0 < iVar8) {
                iVar8 = iVar8 + -1;
                iVar9 = (*param_2)(0x20,param_1);
                if (iVar9 != 0) {
                  return iVar13;
                }
                iVar13 = iVar13 + 1;
              }
            }
            break;
          }
          local_19f8 = "0123456789abcdefghijklmnopqrstuvwxyz";
          uVar21 = 0x10;
          if ((local_1a18 >> 0xc & 1) != 0) {
            local_19f8 = "0123456789ABCDEFGHIJKLMNOPQRSTUVWXYZ";
          }
          local_1a00 = 0x10;
          uVar15 = CONCAT71((int7)(uVar15 >> 8),1);
          local_19f0 = (undefined4)uVar15;
          bVar7 = 0;
          goto LAB_1e5dcfe9eff;
        case 2:
          plVar3 = (longlong *)adStack_19d0[uVar20 * 2];
          if ((local_1a18 & 0x40) == 0) {
            if ((local_1a18 & 0x20) == 0) {
              if ((local_1a18 & 0x10) == 0) {
                *(int *)plVar3 = iVar13;
              }
              else {
                *(short *)plVar3 = (short)iVar13;
              }
            }
            else {
              *(int *)plVar3 = iVar13;
            }
          }
          else {
            *plVar3 = (longlong)iVar13;
          }
          break;
        default:
          goto switchD_1e5dcfe9dfd_caseD_3;
        case 6:
        case 7:
        case 8:
          local_1a18 = local_1a18 | 0x200;
switchD_1e5dcfe9dfd_caseD_3:
          dVar22 = adStack_19d0[uVar20 * 2];
          if ((local_1a18 >> 0x11 & 1) == 0) {
            if ((local_1a18 >> 10 & 1) == 0) {
              if ((local_1a18 >> 0xb & 1) == 0) {
                uVar21 = 10;
                local_1a00 = 10;
                if ((local_1a18 >> 9 & 1) != 0) goto LAB_1e5dcfe9ef7;
                bVar7 = (byte)((ulonglong)dVar22 >> 0x3f);
                if ((longlong)dVar22 < 0) {
                  dVar22 = (double)-(longlong)dVar22;
                }
              }
              else {
                local_19f8 = "0123456789abcdefghijklmnopqrstuvwxyz";
                uVar21 = 0x10;
                if ((local_1a18 >> 0xc & 1) != 0) {
                  local_19f8 = "0123456789ABCDEFGHIJKLMNOPQRSTUVWXYZ";
                }
                local_1a00 = 0x10;
                bVar7 = 0;
              }
            }
            else {
              uVar21 = 8;
              local_1a00 = 8;
LAB_1e5dcfe9ef7:
              bVar7 = 0;
            }
LAB_1e5dcfe9eff:
            pbVar17 = local_74;
            if (uVar23 == 0xffffffff) {
              uVar23 = 1;
            }
            if (dVar22 != 0.0) {
              if (uVar21 == 10) {
                do {
                  dVar10 = (double)((ulonglong)dVar22 / 10);
                  *pbVar17 = SUB81(dVar22,0) + SUB81(dVar10,0) * -10 + 0x30;
                  pbVar17 = pbVar17 + -1;
                  param_1 = local_19e8;
                  dVar22 = dVar10;
                } while (dVar10 != 0.0);
              }
              else {
                do {
                  dVar10 = (double)((ulonglong)dVar22 / (ulonglong)uVar21);
                  *pbVar17 = local_19f8[(ulonglong)dVar22 % (ulonglong)uVar21];
                  pbVar17 = pbVar17 + -1;
                  dVar22 = dVar10;
                } while (dVar10 != 0.0);
              }
            }
            iVar9 = (int)pbVar17 - (int)local_74;
            iVar8 = uVar18 + iVar9;
            iVar9 = uVar23 + iVar9;
            if (((char)uVar15 == '\0') || (uVar21 != 8)) {
              if (0 < iVar9) goto LAB_1e5dcfea19e;
LAB_1e5dcfea1bb:
              if (((char)uVar15 != '\0') && (uVar21 == 0x10)) {
                iVar8 = iVar8 + -2;
              }
            }
            else {
              if (0 < iVar9) {
LAB_1e5dcfea19e:
                iVar8 = iVar8 - iVar9;
                do {
                  iVar9 = iVar9 + -1;
                  if (pbVar17 < &local_1b8) break;
                  *pbVar17 = 0x30;
                  pbVar17 = pbVar17 + -1;
                } while (0 < iVar9);
                goto LAB_1e5dcfea1bb;
              }
              *pbVar17 = 0x30;
              pbVar17 = pbVar17 + -1;
              iVar8 = iVar8 + -1;
            }
            if ((bVar7 != 0) || ((local_1a18 & 3) != 0)) {
              iVar8 = iVar8 + -1;
            }
            uVar21 = local_1a18 & 0x104;
            if (uVar21 == 0) {
              while (0 < iVar8) {
                iVar8 = iVar8 + -1;
                iVar9 = (*param_2)(0x20,param_1);
                if (iVar9 != 0) {
                  return iVar13;
                }
                iVar13 = iVar13 + 1;
              }
              iVar8 = iVar8 + -1;
            }
            param_2 = local_1a08;
            if (bVar7 == 0) {
              if ((local_1a18 & 2) != 0) {
                uVar12 = 0x2b;
                goto LAB_1e5dcfea239;
              }
              if ((local_1a18 & 1) != 0) {
                uVar12 = 0x20;
                goto LAB_1e5dcfea239;
              }
            }
            else {
              uVar12 = 0x2d;
LAB_1e5dcfea239:
              iVar9 = (*local_1a08)(uVar12,param_1);
              if (iVar9 != 0) {
                return iVar13;
              }
              iVar13 = iVar13 + 1;
            }
            uVar18 = local_1a18;
            if (((char)local_19f0 != '\0') && (local_1a00 == 0x10)) {
              iVar9 = (*param_2)(0x30,param_1);
              uVar18 = local_1a18;
              if (iVar9 != 0) {
                return iVar13;
              }
              if ((local_1a18 >> 0xc & 1) == 0) {
                iVar9 = (*param_2)(0x78,param_1);
                if (iVar9 != 0) goto LAB_1e5dcfea614;
                iVar13 = iVar13 + 2;
              }
              else {
                iVar9 = (*param_2)(0x58);
                if (iVar9 != 0) {
LAB_1e5dcfea614:
                  return iVar13 + 1;
                }
                iVar13 = iVar13 + 2;
              }
            }
            if (uVar21 == 0x100) {
              while (0 < iVar8) {
                iVar8 = iVar8 + -1;
                iVar9 = (*param_2)(0x30,param_1);
                if (iVar9 != 0) {
                  return iVar13;
                }
                iVar13 = iVar13 + 1;
              }
              iVar8 = iVar8 + -1;
            }
            pbVar17 = pbVar17 + 1;
            if (pbVar17 <= local_74) {
              do {
                iVar9 = (*param_2)(*pbVar17,param_1);
                if (iVar9 != 0) {
                  return iVar13;
                }
                iVar13 = iVar13 + 1;
                pbVar17 = pbVar17 + 1;
              } while (pbVar17 <= local_74);
            }
            if ((uVar18 & 4) != 0) {
              while (0 < iVar8) {
                iVar8 = iVar8 + -1;
                iVar9 = (*param_2)(0x20,param_1);
                if (iVar9 != 0) {
                  return iVar13;
                }
                iVar13 = iVar13 + 1;
              }
            }
          }
          else {
            local_1a18 = local_1a18 & 4;
            if (local_1a18 == 0) {
              while (uVar18 = uVar18 - 1, 0 < (int)uVar18) {
                iVar8 = (*param_2)(0x20,param_1);
                if (iVar8 != 0) {
                  return iVar13;
                }
                iVar13 = iVar13 + 1;
              }
            }
            iVar8 = (*param_2)((ulonglong)dVar22 & 0xff,param_1);
            if (iVar8 != 0) {
              return iVar13;
            }
            iVar13 = iVar13 + 1;
            if (local_1a18 != 0) {
              while (uVar18 = uVar18 - 1, 0 < (int)uVar18) {
                iVar8 = (*param_2)(0x20,param_1);
                if (iVar8 != 0) {
                  return iVar13;
                }
                iVar13 = iVar13 + 1;
              }
            }
          }
          break;
        case 9:
          local_1d8 = 0x25;
          local_1c6 = 0;
          local_1be = 0;
          local_1ba = 0;
          local_1d6 = 0;
          uStack_1ce = 0;
          lVar14 = -1;
          do {
            lVar11 = lVar14 + 1;
            lVar4 = lVar14 + 1;
            lVar14 = lVar11;
          } while (*(char *)((longlong)&local_1d8 + lVar4) != '\0');
          lVar11 = 0x20 - lVar11;
          if ((local_1a18 >> 0xd & 1) != 0) {
            uVar18 = uVar21;
          }
          if ((local_1a18 & 0x8000) != 0) {
            uVar23 = local_11d8[lVar5 * 8 + 1];
          }
          pbVar17 = (byte *)((longlong)&local_1d8 + 1);
          if ((local_1a18 & 4) != 0) {
            local_1d8 = 0x2d25;
            pbVar17 = (byte *)&local_1d6;
          }
          if ((local_1a18 & 2) != 0) {
            *pbVar17 = 0x2b;
            pbVar17 = pbVar17 + 1;
          }
          if ((local_1a18 & 1) != 0) {
            *pbVar17 = 0x20;
            pbVar17 = pbVar17 + 1;
          }
          if ((local_1a18 & 8) != 0) {
            *pbVar17 = 0x23;
            pbVar17 = pbVar17 + 1;
          }
          *pbVar17 = 0;
          if (-1 < (int)uVar18) {
            if (0x145 < (int)uVar18) {
              uVar18 = 0x145;
            }
            iVar8 = FUN_1e5dcfe9aa0(pbVar17,lVar11,&DAT_1e5dd264b58,uVar18);
            pbVar17 = pbVar17 + iVar8;
            lVar11 = lVar11 - iVar8;
          }
          if (-1 < (int)uVar23) {
            dVar22 = adStack_19d0[uVar20 * 2];
            if (0x145 < (int)uVar23) {
              uVar23 = 0x144;
            }
            iVar8 = 0x145;
            if ((0 < (int)uVar18) && (iVar8 = 0x145, (int)uVar23 <= (int)uVar18)) {
              iVar8 = 0x145 - uVar18;
            }
            for (; 10.0 <= dVar22; dVar22 = dVar22 / 10.0) {
              iVar8 = iVar8 + -1;
            }
            if (iVar8 < (int)uVar23) {
              uVar23 = iVar8 - 1;
            }
            uVar21 = 0;
            if (-1 < (int)uVar23) {
              uVar21 = uVar23;
            }
            iVar8 = FUN_1e5dcfe9aa0(pbVar17,lVar11,&DAT_1e5dd1af0c0,uVar21);
            pbVar17 = pbVar17 + iVar8;
          }
          if ((local_1a18 & 0x20) != 0) {
            *pbVar17 = 0x6c;
            pbVar17 = pbVar17 + 1;
          }
          if ((local_1a18 >> 0x12 & 1) == 0) {
            if ((local_1a18 >> 0x13 & 1) == 0) {
              bVar7 = 0x66;
            }
            else {
              bVar7 = ~(byte)(local_1a18 >> 7) & 0x20 | 0x47;
            }
          }
          else {
            bVar7 = ~(byte)(local_1a18 >> 7) & 0x20 | 0x45;
          }
          *pbVar17 = bVar7;
          dVar22 = adStack_19d0[uVar20 * 2];
          pbVar17[1] = 0;
          FUN_1e5dcc2b4f0(&local_1b8,0x146,&local_1d8,dVar22);
          param_1 = local_19e8;
          param_2 = local_1a08;
          pbVar17 = &local_1b8;
          local_74[1] = 0;
          bVar7 = local_1b8;
          while (bVar7 != 0) {
            iVar8 = (*param_2)(bVar7,param_1);
            if (iVar8 != 0) {
              return iVar13;
            }
            pbVar1 = pbVar17 + 1;
            pbVar17 = pbVar17 + 1;
            iVar13 = iVar13 + 1;
            bVar7 = *pbVar1;
          }
        }
LAB_1e5dcfe9e89:
        local_1a10 = local_1a10 + 1;
        local_19fc = local_19fc + 1;
      } while (local_19fc < local_19ec);
    }
  }
  else {
    iVar13 = 0;
  }
  return iVar13;
}

