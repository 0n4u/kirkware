/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd0f1f00
 * RVA: 0x4F1F00
 * Ghidra symbol: FUN_1e5dd0f1f00
 * Signature: undefined FUN_1e5dd0f1f00(void)
 */

undefined8
FUN_1e5dd0f1f00(int *param_1,longlong *param_2,longlong *param_3,longlong *param_4,longlong *param_5
               ,undefined8 *param_6)

{
  byte *pbVar1;
  ushort uVar2;
  longlong lVar3;
  int iVar4;
  int iVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  int iVar9;
  undefined8 uVar10;
  int *piVar11;
  int *piVar12;
  longlong lVar13;
  byte bVar14;
  byte bVar15;
  int *piVar16;
  ulonglong uVar17;
  longlong *plVar18;
  ulonglong uVar19;
  ulonglong uVar20;
  byte *pbVar21;
  longlong lVar22;
  ulonglong uVar23;
  longlong lVar24;
  longlong *plVar25;
  int *in_stack_ffffffffffffff88;
  ulonglong local_60;
  longlong local_58 [3];
  
  lVar3 = *param_2;
  iVar9 = 1;
  if (param_6 != (undefined8 *)0x0) {
    *param_6 = *(undefined8 *)(param_1 + 0x6c);
  }
  if (param_1[0x20] < 0) {
    return 0;
  }
  if ((*param_4 != 0) && ((param_5 == (longlong *)0x0 || (*param_5 == 0)))) {
    uVar10 = FUN_1e5dd0f7c40(param_1,0xffffffec,lVar3 - *param_2);
    return uVar10;
  }
  plVar25 = (longlong *)0x0;
  if (*param_4 != 0) {
    plVar25 = param_5;
  }
  lVar13 = *(longlong *)(param_1 + 0x14);
  if (lVar13 == 0) {
    lVar13 = *param_2;
    piVar16 = (int *)*param_3;
    *(int **)(param_1 + 6) = piVar16;
    piVar11 = piVar16;
    if (lVar13 != 0) {
      piVar11 = (int *)((longlong)piVar16 + lVar13);
    }
    *(int **)(param_1 + 10) = piVar11;
    piVar11 = (int *)((longlong)piVar16 + lVar13 + -0x1b);
    if (lVar13 + 1U < 0x1d) {
      piVar11 = piVar16;
    }
  }
  else {
    piVar11 = param_1 + 0x12;
    iVar9 = 2;
    *(int **)(param_1 + 6) = piVar11;
    *(longlong *)(param_1 + 10) = lVar13 + (longlong)piVar11;
    if (0x1c < lVar13 + 1U) {
      piVar11 = (int *)(lVar13 + (longlong)piVar11 + -0x1b);
    }
  }
  *(int **)(param_1 + 8) = piVar11;
switchD_1e5dd0f2153_default:
  uVar6 = (uint)((ulonglong)in_stack_ffffffffffffff88 >> 0x20);
  iVar4 = iVar9;
  if (iVar9 == 1) {
    switch(*param_1) {
    case 0:
      iVar9 = FUN_1e5dd0f7f80(param_1 + 2);
      if (iVar9 == 0) {
        iVar9 = 2;
      }
      else {
        uVar6 = param_1[0xc1];
        param_1[0xc1] = uVar6 & 0xffffffdf;
        uVar19 = *(ulonglong *)(param_1 + 2);
        lVar13 = *(longlong *)(param_1 + 4);
        *(longlong *)(param_1 + 4) = lVar13 + -1;
        *(ulonglong *)(param_1 + 2) = uVar19 >> 1;
        if ((uVar19 & 1) != 0) {
          uVar20 = uVar19 >> 1 & 7;
          *(longlong *)(param_1 + 4) = lVar13 + -4;
          *(ulonglong *)(param_1 + 2) = uVar19 >> 4;
          if (uVar20 == 0) {
            uVar20 = uVar19 >> 4 & 7;
            *(longlong *)(param_1 + 4) = lVar13 + -7;
            *(ulonglong *)(param_1 + 2) = uVar19 >> 7;
            if (uVar20 == 1) {
              if ((uVar6 & 0x20) != 0) {
                *(ulonglong *)(param_1 + 2) = uVar19 >> 8;
                *(longlong *)(param_1 + 4) = lVar13 + -8;
                if ((uVar19 >> 7 & 1) != 1) {
                  param_1[0xc1] = param_1[0xc1] | 0x20;
                  iVar9 = 1;
                  *param_1 = 2 - (uint)((param_1[0xc1] & 0x20U) != 0);
                  break;
                }
              }
              iVar9 = -0xd;
              break;
            }
            uVar6 = param_1[0xc1];
            if (uVar20 == 0) {
              uVar6 = uVar6 & 0xfffff47f | 0x440;
            }
            else {
              uVar6 = (((int)uVar20 + 8) * 0x40 ^ uVar6) & 0xfc0 ^ uVar6;
            }
          }
          else {
            uVar6 = (((int)uVar20 + 0x11) * 0x40 ^ param_1[0xc1]) & 0xfc0U ^ param_1[0xc1];
          }
          param_1[0xc1] = uVar6;
          iVar9 = 1;
          *param_1 = 2 - (uint)((uVar6 & 0x20) != 0);
          break;
        }
        param_1[0xc1] = param_1[0xc1] & 0xfffff43f;
        iVar9 = 1;
        param_1[0xc1] = param_1[0xc1] | 0x400;
        *param_1 = 2 - (uint)((param_1[0xc1] & 0x20U) != 0);
      }
      break;
    case 1:
      uVar19 = *(ulonglong *)(param_1 + 4);
      if (uVar19 < 6) {
        do {
          pbVar21 = *(byte **)(param_1 + 6);
          if (pbVar21 == *(byte **)(param_1 + 10)) goto LAB_1e5dd0f2399;
          bVar14 = (byte)uVar19;
          uVar19 = uVar19 + 8;
          *(ulonglong *)(param_1 + 2) =
               *(ulonglong *)(param_1 + 2) | (ulonglong)*pbVar21 << (bVar14 & 0x3f);
          *(byte **)(param_1 + 6) = pbVar21 + 1;
          *(ulonglong *)(param_1 + 4) = uVar19;
        } while (uVar19 < 6);
      }
      uVar6 = (uint)*(ulonglong *)(param_1 + 2) & 0x3f;
      *(ulonglong *)(param_1 + 4) = uVar19 - 6;
      *(ulonglong *)(param_1 + 2) = *(ulonglong *)(param_1 + 2) >> 6;
      param_1[0xc1] = (uVar6 << 6 ^ param_1[0xc1]) & 0xfc0 ^ param_1[0xc1];
      if (0x14 < uVar6 - 10) {
        iVar9 = -0xd;
        break;
      }
      *param_1 = 2;
    case 2:
      param_1[0x17] = (1 << ((byte)((uint)param_1[0xc1] >> 6) & 0x1f)) + -0x10;
      lVar13 = (**(code **)(param_1 + 0xc))(*(undefined8 *)(param_1 + 0x10),0x3030);
      *(longlong *)(param_1 + 0x40) = lVar13;
      if (lVar13 == 0) {
        iVar9 = -0x1e;
      }
      else {
        *param_1 = 3;
        *(longlong *)(param_1 + 0x42) = lVar13 + 0x1da0;
switchD_1e5dd0f2153_caseD_3:
        FUN_1e5dd0f8c60(param_1);
        *param_1 = 4;
switchD_1e5dd0f2153_caseD_4:
        iVar9 = FUN_1e5dd0f42a0(param_1,param_1 + 2);
        if (iVar9 == 1) {
          if ((*(byte *)(param_1 + 0xc1) & 6) != 0) {
            uVar19 = *(ulonglong *)(param_1 + 4);
            uVar20 = 0;
            uVar6 = (uint)uVar19 & 7;
            if ((uVar19 & 7) != 0) {
              uVar19 = uVar19 - uVar6;
              uVar20 = *(ulonglong *)(&DAT_1e5dd201f50 + (ulonglong)uVar6 * 8) &
                       *(ulonglong *)(param_1 + 2);
              *(ulonglong *)(param_1 + 4) = uVar19;
              *(ulonglong *)(param_1 + 2) = *(ulonglong *)(param_1 + 2) >> (sbyte)uVar6;
            }
            if (uVar19 < 0x40) {
              *(ulonglong *)(param_1 + 2) =
                   *(ulonglong *)(param_1 + 2) & (1L << ((byte)uVar19 & 0x3f)) - 1U;
            }
            if (uVar20 != 0) {
              iVar9 = -0xe;
              break;
            }
          }
          pbVar21 = (byte *)(param_1 + 0xc1);
          if ((*pbVar21 & 4) == 0) {
            if (param_1[0x21] == 0) {
              *param_1 = 0xe;
            }
            else {
              FUN_1e5dd0f1db0(param_1);
              if ((*pbVar21 & 2) == 0) {
switchD_1e5dd0f2153_caseD_11:
                param_1[0] = 0x12;
                param_1[1] = 0;
                *(int **)(param_1 + 0x104) = param_1 + 0x10e;
                param_1[0xd8] = 0;
                param_1[0xd9] = 0;
                param_1[0xd5] = 0;
                param_1[0xd6] = 0;
                param_1[0xd4] = 0;
switchD_1e5dd0f2153_caseD_12:
                if (param_1[1] < 3) {
                  iVar9 = FUN_1e5dd0f4860(param_1,param_1 + 2,
                                          param_1 + ((longlong)param_1[1] + 0x27) * 2);
                  if (iVar9 == 1) {
                    *(longlong *)(param_1 + (longlong)param_1[1] * 2 + 0x4e) =
                         *(longlong *)(param_1 + (longlong)param_1[1] * 2 + 0x4e) + 1;
                    if (*(ulonglong *)(param_1 + (longlong)param_1[1] * 2 + 0x4e) < 2) {
                      param_1[1] = param_1[1] + 1;
                    }
                    else {
                      *param_1 = 0x13;
switchD_1e5dd0f2153_caseD_13:
                      in_stack_ffffffffffffff88 = param_1;
                      iVar9 = FUN_1e5dd0f5770(*(longlong *)
                                               (param_1 + (longlong)param_1[1] * 2 + 0x4e) + 2,
                                              *(longlong *)
                                               (param_1 + (longlong)param_1[1] * 2 + 0x4e) + 2,
                                              *(longlong *)(param_1 + 0x40) +
                                              (longlong)(param_1[1] * 0x278) * 4,0,param_1);
                      if (iVar9 == 1) {
                        *param_1 = 0x14;
switchD_1e5dd0f2153_caseD_14:
                        in_stack_ffffffffffffff88 = param_1;
                        iVar9 = FUN_1e5dd0f5770(0x1a,0x1a,
                                                *(longlong *)(param_1 + 0x42) +
                                                (longlong)(param_1[1] * 0x18c) * 4,0,param_1);
                        if (iVar9 == 1) {
                          *param_1 = 0x15;
switchD_1e5dd0f2153_caseD_15:
                          iVar4 = param_1[1];
                          lVar13 = *(longlong *)(param_1 + 0x42) + (longlong)(iVar4 * 0x18c) * 4;
                          if (param_1[0xbf] == 0) {
                            uVar19 = *(ulonglong *)(param_1 + 4);
                            if (uVar19 < 0xf) {
                              do {
                                pbVar21 = *(byte **)(param_1 + 6);
                                if (pbVar21 == *(byte **)(param_1 + 10)) {
                                  iVar5 = FUN_1e5dd0f6b60(lVar13,param_1 + 2,&local_60);
                                  if (iVar5 == 0) goto LAB_1e5dd0f2863;
                                  goto LAB_1e5dd0f27a0;
                                }
                                bVar14 = (byte)uVar19;
                                uVar19 = uVar19 + 8;
                                *(ulonglong *)(param_1 + 2) =
                                     *(ulonglong *)(param_1 + 2) |
                                     (ulonglong)*pbVar21 << (bVar14 & 0x3f);
                                *(byte **)(param_1 + 6) = pbVar21 + 1;
                                *(ulonglong *)(param_1 + 4) = uVar19;
                              } while (uVar19 < 0xf);
                            }
                            uVar20 = *(ulonglong *)(param_1 + 2);
                            uVar23 = uVar20 & 0x7fff;
                            pbVar21 = (byte *)(lVar13 + (uVar20 & 0xff) * 4);
                            bVar14 = *pbVar21;
                            if (8 < bVar14) {
                              uVar20 = uVar20 >> 8;
                              *(ulonglong *)(param_1 + 2) = uVar20;
                              uVar19 = uVar19 - 8;
                              *(ulonglong *)(param_1 + 4) = uVar19;
                              pbVar21 = pbVar21 + ((*(ulonglong *)
                                                     (&DAT_1e5dd201f50 + (ulonglong)(bVar14 - 8) * 8
                                                     ) & uVar23 >> 8) +
                                                  (ulonglong)*(ushort *)(pbVar21 + 2)) * 4;
                              bVar14 = *pbVar21;
                            }
                            *(ulonglong *)(param_1 + 4) = uVar19 - bVar14;
                            *(ulonglong *)(param_1 + 2) = uVar20 >> (bVar14 & 0x3f);
                            local_60 = (ulonglong)*(ushort *)(pbVar21 + 2);
                          }
                          else {
                            local_60 = *(ulonglong *)(param_1 + 0x4c);
                          }
LAB_1e5dd0f27a0:
                          bVar14 = (&DAT_1e5dd224ae2)[local_60 * 4];
                          uVar20 = (ulonglong)bVar14;
                          uVar19 = *(ulonglong *)(param_1 + 4);
                          uVar2 = *(ushort *)(&DAT_1e5dd224ae0 + local_60 * 4);
                          if (uVar19 < uVar20) {
                            while (pbVar21 = *(byte **)(param_1 + 6),
                                  pbVar21 != *(byte **)(param_1 + 10)) {
                              bVar15 = (byte)uVar19;
                              uVar19 = uVar19 + 8;
                              *(ulonglong *)(param_1 + 2) =
                                   *(ulonglong *)(param_1 + 2) |
                                   (ulonglong)*pbVar21 << (bVar15 & 0x3f);
                              *(byte **)(param_1 + 6) = pbVar21 + 1;
                              *(ulonglong *)(param_1 + 4) = uVar19;
                              if (uVar20 <= uVar19) goto LAB_1e5dd0f27f3;
                            }
                            *(ulonglong *)(param_1 + 0x4c) = local_60;
                            param_1[0xbf] = 1;
LAB_1e5dd0f2863:
                            iVar9 = 2;
                          }
                          else {
LAB_1e5dd0f27f3:
                            uVar23 = *(ulonglong *)(&DAT_1e5dd201f50 + uVar20 * 8);
                            uVar17 = *(ulonglong *)(param_1 + 2);
                            *(ulonglong *)(param_1 + 4) = uVar19 - uVar20;
                            *(ulonglong *)(param_1 + 2) = uVar17 >> (bVar14 & 0x3f);
                            *(ulonglong *)(param_1 + (longlong)iVar4 * 2 + 0x46) =
                                 (uVar23 & uVar17) + (ulonglong)uVar2;
                            param_1[1] = param_1[1] + 1;
                            param_1[0xbf] = 0;
                            *param_1 = 0x12;
                          }
                        }
                      }
                    }
                  }
                }
                else {
                  *param_1 = 5;
                }
              }
              else {
                *param_1 = 0xb;
              }
            }
          }
          else {
            *param_1 = 0xc;
            if (*(code **)(param_1 + 0xb4) != (code *)0x0) {
              (**(code **)(param_1 + 0xb4))(*(undefined8 *)(param_1 + 0xb8),(longlong)param_1[0x21])
              ;
            }
          }
        }
      }
      break;
    case 3:
      goto switchD_1e5dd0f2153_caseD_3;
    case 4:
      goto switchD_1e5dd0f2153_caseD_4;
    case 5:
      uVar19 = *(ulonglong *)(param_1 + 4);
      if (uVar19 < 6) {
        do {
          pbVar21 = *(byte **)(param_1 + 6);
          if (pbVar21 == *(byte **)(param_1 + 10)) goto LAB_1e5dd0f2399;
          bVar14 = (byte)uVar19;
          uVar19 = uVar19 + 8;
          *(ulonglong *)(param_1 + 2) =
               *(ulonglong *)(param_1 + 2) | (ulonglong)*pbVar21 << (bVar14 & 0x3f);
          *(byte **)(param_1 + 6) = pbVar21 + 1;
          *(ulonglong *)(param_1 + 4) = uVar19;
        } while (uVar19 < 6);
      }
      uVar20 = *(ulonglong *)(param_1 + 2);
      *(ulonglong *)(param_1 + 2) = uVar20 >> 6;
      *(ulonglong *)(param_1 + 4) = uVar19 - 6;
      *(ulonglong *)(param_1 + 0x60) = uVar20 & 3;
      *(ulonglong *)(param_1 + 0x62) = ((uVar20 & 0x3f) >> 2) << (sbyte)(uVar20 & 3);
      lVar13 = (**(code **)(param_1 + 0xc))
                         (*(undefined8 *)(param_1 + 0x10),*(undefined8 *)(param_1 + 0x4e));
      *(longlong *)(param_1 + 0xc6) = lVar13;
      if (lVar13 != 0) {
        param_1[0] = 6;
        param_1[1] = 0;
        goto switchD_1e5dd0f2153_caseD_6;
      }
      iVar9 = -0x15;
      break;
    case 6:
switchD_1e5dd0f2153_caseD_6:
      uVar20 = (ulonglong)param_1[1];
      uVar19 = uVar20;
      if (param_1[1] < param_1[0x4e]) {
        do {
          uVar23 = *(ulonglong *)(param_1 + 4);
          if (uVar23 < 2) {
            do {
              pbVar21 = *(byte **)(param_1 + 6);
              if (pbVar21 == *(byte **)(param_1 + 10)) {
                param_1[1] = (int)uVar20;
                iVar9 = 2;
                goto switchD_1e5dd0f2153_default;
              }
              bVar14 = (byte)uVar23;
              uVar23 = uVar23 + 8;
              *(ulonglong *)(param_1 + 2) =
                   *(ulonglong *)(param_1 + 2) | (ulonglong)*pbVar21 << (bVar14 & 0x3f);
              *(byte **)(param_1 + 6) = pbVar21 + 1;
              *(ulonglong *)(param_1 + 4) = uVar23;
            } while (uVar23 < 2);
          }
          uVar17 = *(ulonglong *)(param_1 + 2);
          uVar6 = (int)uVar20 + 1;
          uVar20 = (ulonglong)uVar6;
          *(ulonglong *)(param_1 + 4) = uVar23 - 2;
          *(ulonglong *)(param_1 + 2) = uVar17 >> 2;
          *(byte *)(uVar19 + *(longlong *)(param_1 + 0xc6)) = (byte)uVar17 & 3;
          uVar19 = uVar19 + 1;
        } while ((int)uVar6 < param_1[0x4e]);
      }
      *param_1 = 0x16;
switchD_1e5dd0f2153_caseD_16:
      iVar9 = FUN_1e5dd0f3980(*(longlong *)(param_1 + 0x4e) << 6,param_1 + 0xc2,param_1 + 0xc4,
                              param_1);
      if (iVar9 == 1) {
        uVar20 = 0;
        param_1[0xcc] = 0;
        param_1[0xcd] = 0;
        param_1[0xce] = 0;
        param_1[0xcf] = 0;
        param_1[0xd0] = 0;
        param_1[0xd1] = 0;
        param_1[0xd2] = 0;
        param_1[0xd3] = 0;
        uVar19 = uVar20;
        if (*(longlong *)(param_1 + 0x4e) != 0) {
          do {
            lVar13 = *(longlong *)(param_1 + 0xc4);
            bVar14 = *(byte *)(lVar13 + uVar19 * 0x40);
            lVar13 = lVar13 + uVar19 * 0x40;
            pbVar21 = (byte *)(lVar13 + 2);
            uVar23 = uVar20;
            uVar17 = uVar20;
            do {
              pbVar1 = (byte *)(uVar23 + lVar13);
              uVar23 = uVar23 + 4;
              uVar17 = uVar17 | (byte)(*pbVar1 ^ bVar14 | pbVar21[-1] ^ bVar14 | pbVar21[1] ^ bVar14
                                      | *pbVar21 ^ bVar14);
              pbVar21 = pbVar21 + 4;
            } while (uVar23 < 0x40);
            if (uVar17 == 0) {
              param_1[(uVar19 >> 5) + 0xcc] =
                   param_1[(uVar19 >> 5) + 0xcc] | 1 << ((uint)uVar19 & 0x1f);
            }
            uVar19 = uVar19 + 1;
          } while (uVar19 < *(ulonglong *)(param_1 + 0x4e));
        }
        *param_1 = 0x17;
LAB_1e5dd0f2b75:
        lVar13 = *(longlong *)(param_1 + 0x62);
        bVar14 = (byte)*(undefined8 *)(param_1 + 0x60);
        uVar20 = lVar13 + 0x10 + (ulonglong)(uint)(0x18 << (bVar14 + 1 & 0x1f));
        uVar19 = uVar20;
        if ((*(byte *)(param_1 + 0xc1) & 0x20) != 0) {
          uVar6 = (uint)lVar13;
          if (uVar6 < 0x7ffffffc) {
            iVar9 = 0;
            uVar8 = (0x7ffffffc - uVar6 >> (bVar14 & 0x1f)) + 4;
            uVar7 = uVar8;
            while (uVar7 = uVar7 >> 1, uVar7 != 0) {
              iVar9 = iVar9 + 1;
            }
            uVar7 = uVar8 >> ((char)iVar9 - 1U & 0x1f) & 1 | iVar9 * 2 - 4U;
            if (uVar7 == 0) {
              uVar20 = (ulonglong)(uVar6 + 0x10);
            }
            else {
              uVar20 = (ulonglong)
                       ((uVar7 - 1 << (bVar14 & 0x1f) | (1 << (bVar14 & 0x1f)) - 1U) + 0x11 + uVar6)
              ;
            }
          }
          else {
            uVar20 = 0x8000000c;
          }
          uVar19 = (ulonglong)(uint)(0x3e << (bVar14 + 1 & 0x1f)) + 0x10 + lVar13;
        }
        iVar9 = FUN_1e5dd0f3980(*(longlong *)(param_1 + 0x52) << 2,param_1 + 100,param_1 + 0x66,
                                param_1);
        if (iVar9 == 1) {
          uVar6 = FUN_1e5dd0f8880(param_1,param_1 + 0x2e,0x100,0x100,*(undefined8 *)(param_1 + 0xc2)
                                 );
          uVar7 = FUN_1e5dd0f8880(param_1,param_1 + 0x34,0x2c0,0x2c0,*(undefined8 *)(param_1 + 0x50)
                                 );
          in_stack_ffffffffffffff88 = *(int **)(param_1 + 100);
          uVar8 = FUN_1e5dd0f8880(param_1,param_1 + 0x3a,uVar19,uVar20,in_stack_ffffffffffffff88);
          if ((uVar8 & uVar7 & uVar6 & 1) == 0) {
            iVar4 = -0x16;
            goto LAB_1e5dd0f32a4;
          }
          param_1[0] = 0x18;
          param_1[1] = 0;
switchD_1e5dd0f2153_caseD_18:
          iVar9 = param_1[1];
          if (iVar9 == 0) {
            lVar13 = 0xb8;
          }
          else if (iVar9 == 1) {
            lVar13 = 0xd0;
          }
          else {
            if (iVar9 != 2) {
              iVar4 = -0x1f;
              goto LAB_1e5dd0f32a4;
            }
            lVar13 = 0xe8;
          }
          plVar18 = (longlong *)(param_1 + 0x29c);
          if (param_1[0xd4] != 1) {
            *plVar18 = *(longlong *)(lVar13 + 8 + (longlong)param_1);
            param_1[0x29b] = 0;
            param_1[0xd4] = 1;
          }
          if (param_1[0x29b] < (int)(uint)*(ushort *)(lVar13 + 0x14 + (longlong)param_1)) {
            do {
              in_stack_ffffffffffffff88 = param_1;
              iVar9 = FUN_1e5dd0f5770(*(undefined2 *)(lVar13 + 0x10 + (longlong)param_1),
                                      *(undefined2 *)(lVar13 + 0x12 + (longlong)param_1),*plVar18,
                                      local_58,param_1);
              if (iVar9 != 1) goto switchD_1e5dd0f2153_default;
              *(longlong *)
               (*(longlong *)(lVar13 + (longlong)param_1) + (longlong)param_1[0x29b] * 8) = *plVar18
              ;
              iVar9 = param_1[0x29b];
              param_1[0x29b] = iVar9 + 1;
              *plVar18 = *plVar18 + local_58[0] * 4;
            } while (iVar9 + 1 < (int)(uint)*(ushort *)(lVar13 + 0x14 + (longlong)param_1));
          }
          param_1[0xd4] = 0;
          iVar4 = param_1[1];
          param_1[1] = iVar4 + 1;
          iVar9 = 1;
          if (2 < iVar4 + 1) {
            *param_1 = 0x19;
switchD_1e5dd0f2153_caseD_19:
            uVar19 = *(ulonglong *)(param_1 + 0x56);
            pbVar21 = (byte *)(uVar19 * 0x40 + *(longlong *)(param_1 + 0xc4));
            *(byte **)(param_1 + 0x2a) = pbVar21;
            param_1[0x44] = (uint)param_1[(uVar19 >> 5) + 0xcc] >> ((byte)uVar19 & 0x1f) & 1;
            *(undefined8 *)(param_1 + 0x68) =
                 *(undefined8 *)(*(longlong *)(param_1 + 0x2e) + (ulonglong)*pbVar21 * 8);
            bVar14 = *(byte *)(*(longlong *)(param_1 + 0xc6) + uVar19);
            *(undefined8 *)(param_1 + 0x2c) = *(undefined8 *)(param_1 + 0x66);
            *(undefined **)(param_1 + 0x28) = &DAT_1e5dd224b50 + (ulonglong)(bVar14 & 3) * 0x200;
            *(undefined8 *)(param_1 + 0x26) = **(undefined8 **)(param_1 + 0x34);
            iVar9 = FUN_1e5dd0f33f0(param_1);
            if (iVar9 == 0) {
              iVar9 = -0x1b;
            }
            else {
              uVar10 = *(undefined8 *)(param_1 + 0x60);
              lVar13 = *(longlong *)(param_1 + 0x62);
              uVar2 = *(ushort *)((longlong)param_1 + 0xfa);
              lVar22 = 1;
              uVar23 = (ulonglong)(uint)(1 << ((byte)uVar10 & 0x1f));
              uVar20 = 0;
              uVar19 = 0x10;
              if (lVar13 != 0) {
                piVar11 = param_1 + 0xd8;
                piVar16 = param_1 + 0x17c;
                uVar19 = lVar13 + 0x10;
                lVar24 = lVar13;
                do {
                  *(undefined1 *)piVar11 = 0;
                  *(undefined1 **)piVar16 =
                       (undefined1 *)((-0xf - (longlong)(param_1 + 0xd4)) + (longlong)piVar11);
                  piVar16 = piVar16 + 2;
                  piVar11 = (int *)((longlong)piVar11 + 1);
                  lVar24 = lVar24 + -1;
                } while (lVar24 != 0);
              }
              while (uVar19 < uVar2) {
                uVar17 = 0;
                if (uVar23 != 0) {
                  plVar18 = (longlong *)(param_1 + uVar19 * 2 + 0x15c);
                  do {
                    *(byte *)(uVar19 + (longlong)(param_1 + 0xd4)) = (byte)lVar22;
                    uVar19 = uVar19 + 1;
                    *plVar18 = ((uVar20 + 2 << ((byte)lVar22 & 0x3f)) + -4 << ((byte)uVar10 & 0x3f))
                               + 1 + lVar13 + uVar17;
                    uVar17 = uVar17 + 1;
                    plVar18 = plVar18 + 1;
                  } while (uVar17 < uVar23);
                }
                lVar22 = lVar22 + uVar20;
                uVar20 = uVar20 ^ 1;
              }
              *param_1 = 7;
switchD_1e5dd0f2153_caseD_7:
              iVar9 = FUN_1e5dd0f4c20(param_1);
              if (iVar9 == 2) {
                iVar9 = FUN_1e5dd0f6c00(param_1);
              }
            }
          }
        }
      }
      break;
    case 7:
    case 8:
    case 9:
    case 10:
      goto switchD_1e5dd0f2153_caseD_7;
    case 0xb:
      iVar9 = FUN_1e5dd0f35a0(param_4,plVar25,param_6,param_1);
      if (iVar9 == 1) {
        *param_1 = 0xe;
      }
      break;
    case 0xc:
      iVar9 = FUN_1e5dd0f7c90(param_1);
      if (iVar9 == 1) {
        *param_1 = 0xe;
      }
      break;
    case 0xd:
    case 0xf:
    case 0x10:
      in_stack_ffffffffffffff88 = (int *)((ulonglong)uVar6 << 0x20);
      iVar9 = FUN_1e5dd0f7e40(param_1,param_4,plVar25,param_6,in_stack_ffffffffffffff88);
      if (iVar9 == 1) {
        FUN_1e5dd0f7e00(param_1);
        if (param_1[0x19] == 1 << ((byte)((uint)param_1[0xc1] >> 6) & 0x1f)) {
          param_1[0x18] = param_1[0x17];
        }
        if (*param_1 != 0xf) {
          if (*param_1 == 0x10) {
            *param_1 = 10;
          }
          else if (param_1[1] == 0) {
            iVar4 = 0xe;
            if (param_1[0x21] != 0) {
              iVar4 = 9;
            }
            *param_1 = iVar4;
          }
          else {
            *param_1 = 8;
          }
          break;
        }
        lVar13 = *(longlong *)(param_1 + 0xca);
        if ((lVar13 != 0) && (*(int *)(lVar13 + 0x10) != *(int *)(lVar13 + 0x14))) {
          iVar4 = param_1[0x16];
          iVar5 = FUN_1e5dd0f34c0(param_1,iVar4);
          iVar5 = iVar5 + iVar4;
          param_1[0x16] = iVar5;
          if (param_1[0x19] <= iVar5) break;
        }
        iVar4 = 0xe;
        if (param_1[0x21] != 0) {
          iVar4 = 7;
        }
        *param_1 = iVar4;
        break;
      }
      break;
    case 0xe:
      if (param_1[0x21] < 0) {
        iVar9 = -10;
      }
      else {
        FUN_1e5dd0f8a10(param_1);
        uVar6 = (uint)((ulonglong)in_stack_ffffffffffffff88 >> 0x20);
        if ((*(byte *)(param_1 + 0xc1) & 1) == 0) {
          *param_1 = 3;
        }
        else {
          uVar19 = *(ulonglong *)(param_1 + 4);
          uVar20 = 0;
          uVar7 = (uint)uVar19 & 7;
          if ((uVar19 & 7) != 0) {
            uVar19 = uVar19 - uVar7;
            uVar20 = *(ulonglong *)(&DAT_1e5dd201f50 + (ulonglong)uVar7 * 8) &
                     *(ulonglong *)(param_1 + 2);
            *(ulonglong *)(param_1 + 4) = uVar19;
            *(ulonglong *)(param_1 + 2) = *(ulonglong *)(param_1 + 2) >> (sbyte)uVar7;
          }
          if (uVar19 < 0x40) {
            *(ulonglong *)(param_1 + 2) =
                 *(ulonglong *)(param_1 + 2) & (1L << ((byte)uVar19 & 0x3f)) - 1U;
          }
          if (uVar20 == 0) {
            if (*(longlong *)(param_1 + 0x14) == 0) {
              uVar20 = uVar19 >> 3;
              lVar13 = *(longlong *)(param_1 + 6);
              if (uVar20 != 0) {
                lVar13 = *(longlong *)(param_1 + 6) - uVar20;
              }
              uVar19 = uVar19 + uVar20 * -8;
              *(longlong *)(param_1 + 6) = lVar13;
              *(ulonglong *)(param_1 + 4) = uVar19;
              if (uVar19 < 0x40) {
                *(ulonglong *)(param_1 + 2) =
                     *(ulonglong *)(param_1 + 2) & (1L << ((byte)uVar19 & 0x3f)) - 1U;
              }
              *param_2 = *(longlong *)(param_1 + 10) - lVar13;
              *param_3 = *(longlong *)(param_1 + 6);
            }
            *param_1 = 0x1a;
            goto switchD_1e5dd0f2153_caseD_1a;
          }
          iVar9 = -0xf;
        }
      }
      break;
    case 0x11:
      goto switchD_1e5dd0f2153_caseD_11;
    case 0x12:
      goto switchD_1e5dd0f2153_caseD_12;
    case 0x13:
      goto switchD_1e5dd0f2153_caseD_13;
    case 0x14:
      goto switchD_1e5dd0f2153_caseD_14;
    case 0x15:
      goto switchD_1e5dd0f2153_caseD_15;
    case 0x16:
      goto switchD_1e5dd0f2153_caseD_16;
    case 0x17:
      goto LAB_1e5dd0f2b75;
    case 0x18:
      goto switchD_1e5dd0f2153_caseD_18;
    case 0x19:
      goto switchD_1e5dd0f2153_caseD_19;
    case 0x1a:
switchD_1e5dd0f2153_caseD_1a:
      if (*(longlong *)(param_1 + 0x22) != 0) goto code_r0x01e5dd0f3263;
      goto LAB_1e5dd0f32a4;
    }
    goto switchD_1e5dd0f2153_default;
  }
  if (iVar9 != 2) {
    if (*(longlong *)(param_1 + 0x14) == 0) {
      uVar19 = *(ulonglong *)(param_1 + 4) >> 3;
      lVar13 = *(longlong *)(param_1 + 6);
      if (uVar19 != 0) {
        lVar13 = *(longlong *)(param_1 + 6) - uVar19;
      }
      uVar19 = *(ulonglong *)(param_1 + 4) + uVar19 * -8;
      *(longlong *)(param_1 + 6) = lVar13;
      *(ulonglong *)(param_1 + 4) = uVar19;
      if (uVar19 < 0x40) {
        *(ulonglong *)(param_1 + 2) =
             *(ulonglong *)(param_1 + 2) & (1L << ((byte)uVar19 & 0x3f)) - 1U;
      }
      *param_2 = *(longlong *)(param_1 + 10) - lVar13;
      *param_3 = *(longlong *)(param_1 + 6);
    }
    else {
      param_1[0x14] = 0;
      param_1[0x15] = 0;
    }
    goto LAB_1e5dd0f32a4;
  }
  if (*(longlong *)(param_1 + 0x22) != 0) {
    in_stack_ffffffffffffff88 = (int *)CONCAT44(uVar6,1);
    iVar4 = FUN_1e5dd0f7e40(param_1,param_4,plVar25,param_6,in_stack_ffffffffffffff88);
    if (iVar4 < 0) goto LAB_1e5dd0f32a4;
  }
  if (*(longlong *)(param_1 + 0x14) != 0) {
    if (*(longlong *)(param_1 + 6) == *(longlong *)(param_1 + 10)) {
      param_1[0x14] = 0;
      param_1[0x15] = 0;
      lVar13 = *param_2;
      lVar22 = *param_3;
      *(longlong *)(param_1 + 6) = lVar22;
      lVar24 = lVar22;
      if (lVar13 != 0) {
        lVar24 = lVar22 + lVar13;
      }
      *(longlong *)(param_1 + 10) = lVar24;
      lVar24 = lVar22 + lVar13 + -0x1b;
      if (lVar13 + 1U < 0x1d) {
        lVar24 = lVar22;
      }
      *(longlong *)(param_1 + 8) = lVar24;
      iVar9 = 1;
    }
    else {
      iVar4 = iVar9;
      if (*param_2 == 0) goto LAB_1e5dd0f32a4;
      piVar11 = param_1 + 0x12;
      *(undefined1 *)(*(longlong *)(param_1 + 0x14) + 0x48 + (longlong)param_1) =
           *(undefined1 *)*param_3;
      plVar18 = (longlong *)(param_1 + 0x14);
      *plVar18 = *plVar18 + 1;
      *(int **)(param_1 + 6) = piVar11;
      piVar16 = (int *)(*(longlong *)(param_1 + 0x14) + (longlong)piVar11);
      piVar12 = piVar11;
      if (*plVar18 != 0) {
        piVar12 = piVar16;
      }
      *(int **)(param_1 + 10) = piVar12;
      piVar16 = (int *)((longlong)piVar16 + -0x1b);
      if (*(longlong *)(param_1 + 0x14) + 1U < 0x1d) {
        piVar16 = piVar11;
      }
      *(int **)(param_1 + 8) = piVar16;
      *param_3 = *param_3 + 1;
      *param_2 = *param_2 + -1;
      iVar9 = 1;
    }
    goto switchD_1e5dd0f2153_default;
  }
  *param_3 = *(longlong *)(param_1 + 6);
  lVar13 = *(longlong *)(param_1 + 10) - *(longlong *)(param_1 + 6);
  *param_2 = lVar13;
  while (iVar4 = iVar9, lVar13 != 0) {
    *(undefined1 *)(*(longlong *)(param_1 + 0x14) + 0x48 + (longlong)param_1) =
         *(undefined1 *)*param_3;
    *(longlong *)(param_1 + 0x14) = *(longlong *)(param_1 + 0x14) + 1;
    *param_3 = *param_3 + 1;
    *param_2 = *param_2 + -1;
    lVar13 = *param_2;
  }
LAB_1e5dd0f32a4:
  uVar10 = FUN_1e5dd0f7c40(param_1,iVar4,lVar3 - *param_2);
  return uVar10;
code_r0x01e5dd0f3263:
  in_stack_ffffffffffffff88 = (int *)CONCAT44(uVar6,1);
  iVar9 = FUN_1e5dd0f7e40(param_1,param_4,plVar25,param_6,in_stack_ffffffffffffff88);
  iVar4 = iVar9;
  if (iVar9 == 1) goto LAB_1e5dd0f32a4;
  goto switchD_1e5dd0f2153_default;
LAB_1e5dd0f2399:
  iVar9 = 2;
  goto switchD_1e5dd0f2153_default;
}

