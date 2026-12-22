/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcd346c0
 * RVA: 0x1346C0
 * Ghidra symbol: FUN_1e5dcd346c0
 * Signature: undefined FUN_1e5dcd346c0(void)
 */

longlong FUN_1e5dcd346c0(longlong *param_1,undefined4 *param_2,undefined4 *param_3,
                        undefined4 *param_4,uint param_5)

{
  longlong *plVar1;
  byte *pbVar2;
  byte *pbVar3;
  byte *pbVar4;
  byte bVar5;
  byte bVar6;
  byte bVar7;
  byte bVar8;
  undefined8 uVar9;
  bool bVar10;
  bool bVar11;
  int iVar12;
  int iVar13;
  int iVar14;
  longlong lVar15;
  code *pcVar16;
  int *piVar17;
  uint uVar18;
  longlong *plVar19;
  ulonglong uVar20;
  longlong lVar21;
  int *piVar22;
  byte *pbVar23;
  longlong *plVar24;
  longlong lVar25;
  longlong *plVar26;
  uint uVar27;
  uint uVar28;
  uint uVar29;
  longlong lVar30;
  undefined4 uVar31;
  longlong lVar32;
  ulonglong uVar33;
  longlong lVar34;
  uint local_144;
  longlong local_130 [8];
  int local_ec [2];
  int local_e4 [41];
  
  lVar21 = 0;
  bVar10 = false;
  *(undefined4 *)(*param_1 + 8) = 0;
  if (4 < param_5) {
    return 0;
  }
  iVar12 = FUN_1e5dcd33a80();
  if (iVar12 == 0) {
    lVar21 = (longlong)*(int *)(*param_1 + 8);
    if (lVar21 < 1) {
      return 0;
    }
    param_1 = param_1 + 0x8db;
    do {
      if (*param_1 != 0) {
        thunk_FUN_1e5dd0e06e0();
        *param_1 = 0;
        param_1[-1] = 0;
      }
      if (param_1[1] != 0) {
        thunk_FUN_1e5dd0e06e0();
        param_1[1] = 0;
        param_1[3] = 0;
      }
      if (param_1[2] != 0) {
        thunk_FUN_1e5dd0e06e0();
        param_1[2] = 0;
      }
      param_1 = param_1 + 0xc;
      lVar21 = lVar21 + -1;
    } while (lVar21 != 0);
    return 0;
  }
  if (param_5 == 0) {
    param_5 = 1;
    if (2 < *(int *)(*param_1 + 8)) {
      param_5 = 3;
    }
  }
  uVar18 = *(uint *)(*param_1 + 8);
  if ((uVar18 == 3) &&
     (((int)param_1[0x90a] == 3 ||
      ((*(int *)((longlong)param_1 + 0x484c) == 0 && ((int)param_1[0x909] == 0)))))) {
    bVar10 = true;
    bVar11 = true;
LAB_1e5dcd347d5:
    if (((int)param_5 < 3) && (!bVar10)) {
      uVar18 = 1;
      goto LAB_1e5dcd347ea;
    }
  }
  else {
    bVar11 = false;
    if (uVar18 == 3) goto LAB_1e5dcd347d5;
  }
  if ((int)uVar18 < 1) {
    return 0;
  }
LAB_1e5dcd347ea:
  uVar33 = (ulonglong)uVar18;
  local_130[0] = 0;
  local_130[1] = 0;
  local_130[2] = 0;
  local_130[3] = 0;
  if (uVar18 != 0) {
    piVar22 = local_ec;
    piVar17 = (int *)((longlong)param_1 + 0x46a4);
    do {
      lVar15 = _malloc_base(*(int *)*param_1 + 3);
      *(longlong *)(piVar17 + 0x11) = lVar15;
      if (lVar15 == 0) {
        lVar21 = (longlong)*(int *)(*param_1 + 8);
        if (lVar21 < 1) {
          return 0;
        }
        param_1 = param_1 + 0x8db;
        do {
          if (*param_1 != 0) {
            thunk_FUN_1e5dd0e06e0();
            *param_1 = 0;
            param_1[-1] = 0;
          }
          if (param_1[1] != 0) {
            thunk_FUN_1e5dd0e06e0();
            param_1[1] = 0;
            param_1[3] = 0;
          }
          if (param_1[2] != 0) {
            thunk_FUN_1e5dd0e06e0();
            param_1[2] = 0;
          }
          param_1 = param_1 + 0xc;
          lVar21 = lVar21 + -1;
        } while (lVar21 != 0);
        return 0;
      }
      lVar15 = param_1[0x8d1];
      piVar22[3] = 0;
      uVar20 = (longlong)(int)lVar15 / (longlong)*piVar17;
      iVar13 = (int)uVar20;
      piVar22[-1] = iVar13;
      iVar14 = *(int *)((longlong)param_1 + 0x468c) / piVar17[1];
      *piVar22 = iVar14;
      piVar22[2] = iVar14 >> 1;
      iVar12 = *(int *)*param_1;
      uVar9 = *(undefined8 *)(piVar17 + 0xb);
      *(undefined8 *)(piVar22 + -3) = uVar9;
      *(undefined8 *)(piVar22 + -5) = uVar9;
      piVar22[1] = (int)((ulonglong)(uint)(iVar12 + -1 + iVar13) / (uVar20 & 0xffffffff));
      if (iVar13 == 1) {
        if (iVar14 == 1) {
          pcVar16 = FUN_1e5dcd33cb0;
        }
        else {
          if (iVar14 != 2) goto LAB_1e5dcd34923;
          pcVar16 = FUN_1e5dcd33cc0;
        }
      }
      else if (iVar13 == 2) {
        if (iVar14 == 1) {
          pcVar16 = FUN_1e5dcd33e90;
        }
        else {
          if (iVar14 != 2) goto LAB_1e5dcd34923;
          pcVar16 = (code *)param_1[0x910];
        }
      }
      else {
LAB_1e5dcd34923:
        pcVar16 = (code *)&LAB_1e5dcd34240;
      }
      *(code **)(piVar22 + -7) = pcVar16;
      lVar21 = lVar21 + 1;
      piVar22 = piVar22 + 0xc;
      piVar17 = piVar17 + 0x18;
    } while (lVar21 < (longlong)uVar33);
  }
  iVar12 = ((int *)*param_1)[1];
  iVar13 = *(int *)*param_1;
  if (((((((int)param_5 < 0) || (iVar13 < 0)) ||
        ((iVar13 != 0 && ((int)(0x7fffffff / (longlong)iVar13) < (int)param_5)))) ||
       (((int)(iVar13 * param_5) < 0 || (iVar12 < 0)))) ||
      ((iVar12 != 0 && ((int)(0x7fffffff / (longlong)iVar12) < (int)(iVar13 * param_5))))) ||
     (iVar12 = iVar13 * iVar12 * param_5, iVar12 == 0x7fffffff)) {
    piVar17 = (int *)*param_1;
  }
  else {
    lVar21 = _malloc_base((longlong)(iVar12 + 1));
    piVar17 = (int *)*param_1;
    if (lVar21 != 0) {
      local_144 = 0;
      lVar15 = local_130[2];
      lVar25 = local_130[0];
      lVar32 = local_130[3];
      lVar34 = local_130[1];
      if (piVar17[1] != 0) {
        do {
          pbVar23 = (byte *)((ulonglong)(local_144 * *piVar17 * param_5) + lVar21);
          lVar30 = 0;
          if (uVar33 != 0) {
            plVar24 = param_1 + 0x8d8;
            piVar17 = local_e4;
            do {
              plVar1 = (longlong *)(piVar17 + -7);
              iVar12 = *piVar17;
              plVar26 = plVar1;
              if (iVar12 < piVar17[-2] >> 1) {
                plVar26 = (longlong *)(piVar17 + -5);
              }
              plVar19 = (longlong *)(piVar17 + -5);
              if (iVar12 < piVar17[-2] >> 1) {
                plVar19 = plVar1;
              }
              lVar15 = (**(code **)(piVar17 + -9))
                                 (plVar24[5],*plVar19,*plVar26,piVar17[-1],piVar17[-3]);
              local_130[lVar30] = lVar15;
              *piVar17 = iVar12 + 1;
              if (piVar17[-2] <= iVar12 + 1) {
                piVar17[1] = piVar17[1] + 1;
                *piVar17 = 0;
                *plVar1 = *(longlong *)(piVar17 + -5);
                if (piVar17[1] < (int)*plVar24) {
                  *(longlong *)(piVar17 + -5) =
                       (longlong)*(int *)((longlong)plVar24 + 4) + *(longlong *)(piVar17 + -5);
                }
              }
              lVar30 = lVar30 + 1;
              piVar17 = piVar17 + 0xc;
              plVar24 = plVar24 + 0xc;
            } while (lVar30 < (longlong)uVar33);
            piVar17 = (int *)*param_1;
            lVar15 = local_130[2];
            lVar25 = local_130[0];
            lVar32 = local_130[3];
            lVar34 = local_130[1];
          }
          if ((int)param_5 < 3) {
            if (bVar11) {
              uVar20 = 0;
              if (param_5 == 1) {
                if (*piVar17 != 0) {
                  do {
                    pbVar2 = (byte *)(uVar20 + lVar34);
                    pbVar3 = (byte *)(uVar20 + lVar15);
                    pbVar4 = (byte *)(uVar20 + lVar25);
                    uVar18 = (int)uVar20 + 1;
                    uVar20 = (ulonglong)uVar18;
                    *pbVar23 = (byte)((uint)*pbVar2 * 0x96 + (uint)*pbVar3 * 0x1d +
                                      (uint)*pbVar4 * 0x4d >> 8);
                    pbVar23 = pbVar23 + 1;
                  } while (uVar18 < *(uint *)*param_1);
                }
              }
              else if (*piVar17 != 0) {
                do {
                  bVar5 = *(byte *)(uVar20 + lVar34);
                  bVar6 = *(byte *)(uVar20 + lVar15);
                  bVar7 = *(byte *)(uVar20 + lVar25);
                  uVar18 = (int)uVar20 + 1;
                  uVar20 = (ulonglong)uVar18;
                  pbVar23[1] = 0xff;
                  *pbVar23 = (byte)((uint)bVar5 * 0x96 + (uint)bVar6 * 0x1d + (uint)bVar7 * 0x4d >>
                                   8);
                  pbVar23 = pbVar23 + 2;
                } while (uVar18 < *(uint *)*param_1);
              }
            }
            else if (piVar17[2] == 4) {
              if (*(int *)((longlong)param_1 + 0x484c) == 0) {
                uVar20 = 0;
                if (*piVar17 != 0) {
                  do {
                    bVar5 = *(byte *)(uVar20 + lVar32);
                    bVar6 = *(byte *)(uVar20 + lVar15);
                    bVar7 = *(byte *)(uVar20 + lVar34);
                    bVar8 = *(byte *)(uVar20 + lVar25);
                    uVar29 = (int)uVar20 + 1;
                    uVar20 = (ulonglong)uVar29;
                    pbVar23[1] = 0xff;
                    uVar18 = (uint)bVar6 * (uint)bVar5 + 0x80;
                    uVar27 = (uint)bVar7 * (uint)bVar5 + 0x80;
                    uVar28 = (uint)bVar8 * (uint)bVar5 + 0x80;
                    *pbVar23 = (byte)(((uVar18 >> 8) + uVar18 >> 8 & 0xff) * 0x1d +
                                      ((uVar27 >> 8) + uVar27 >> 8 & 0xff) * 0x96 +
                                      ((uVar28 >> 8) + uVar28 >> 8 & 0xff) * 0x4d >> 8);
                    pbVar23 = pbVar23 + (int)param_5;
                  } while (uVar29 < *(uint *)*param_1);
                }
              }
              else {
                if (*(int *)((longlong)param_1 + 0x484c) != 2) goto LAB_1e5dcd34ee5;
                uVar20 = 0;
                if (*piVar17 != 0) {
                  do {
                    bVar5 = *(byte *)(uVar20 + lVar25);
                    bVar6 = *(byte *)(uVar20 + lVar32);
                    uVar27 = (int)uVar20 + 1;
                    uVar20 = (ulonglong)uVar27;
                    pbVar23[1] = 0xff;
                    uVar18 = (uint)(byte)~bVar5 * (uint)bVar6 + 0x80;
                    *pbVar23 = (byte)((uVar18 >> 8) + uVar18 >> 8);
                    pbVar23 = pbVar23 + (int)param_5;
                  } while (uVar27 < *(uint *)*param_1);
                }
              }
            }
            else {
LAB_1e5dcd34ee5:
              uVar20 = 0;
              if (param_5 == 1) {
                if (*piVar17 != 0) {
                  do {
                    pbVar23[uVar20] = *(byte *)(uVar20 + lVar25);
                    uVar18 = (int)uVar20 + 1;
                    uVar20 = (ulonglong)uVar18;
                  } while (uVar18 < *(uint *)*param_1);
                }
              }
              else if (*piVar17 != 0) {
                do {
                  pbVar2 = (byte *)(uVar20 + lVar25);
                  uVar18 = (int)uVar20 + 1;
                  uVar20 = (ulonglong)uVar18;
                  *pbVar23 = *pbVar2;
                  pbVar23[1] = 0xff;
                  pbVar23 = pbVar23 + 2;
                } while (uVar18 < *(uint *)*param_1);
              }
            }
          }
          else if (piVar17[2] == 3) {
            if (bVar11) {
              uVar20 = 0;
              if (*piVar17 != 0) {
                do {
                  *pbVar23 = *(byte *)(uVar20 + lVar25);
                  pbVar23[1] = *(byte *)(uVar20 + lVar34);
                  pbVar2 = (byte *)(uVar20 + lVar15);
                  uVar18 = (int)uVar20 + 1;
                  uVar20 = (ulonglong)uVar18;
                  pbVar23[2] = *pbVar2;
                  pbVar23[3] = 0xff;
                  pbVar23 = pbVar23 + (int)param_5;
                } while (uVar18 < *(uint *)*param_1);
              }
            }
            else {
              iVar12 = *piVar17;
              pcVar16 = (code *)param_1[0x90f];
LAB_1e5dcd34ba9:
              (*pcVar16)(pbVar23,lVar25,lVar34,lVar15,iVar12,param_5);
            }
          }
          else if (piVar17[2] == 4) {
            if (*(int *)((longlong)param_1 + 0x484c) == 0) {
              uVar20 = 0;
              if (*piVar17 != 0) {
                do {
                  bVar5 = *(byte *)(uVar20 + lVar32);
                  uVar18 = (uint)*(byte *)(uVar20 + lVar25) * (uint)bVar5 + 0x80;
                  *pbVar23 = (byte)((uVar18 >> 8) + uVar18 >> 8);
                  uVar18 = (uint)*(byte *)(uVar20 + lVar34) * (uint)bVar5 + 0x80;
                  pbVar23[1] = (byte)((uVar18 >> 8) + uVar18 >> 8);
                  bVar6 = *(byte *)(uVar20 + lVar15);
                  uVar27 = (int)uVar20 + 1;
                  uVar20 = (ulonglong)uVar27;
                  pbVar23[3] = 0xff;
                  uVar18 = (uint)bVar6 * (uint)bVar5 + 0x80;
                  pbVar23[2] = (byte)((uVar18 >> 8) + uVar18 >> 8);
                  pbVar23 = pbVar23 + (int)param_5;
                } while (uVar27 < *(uint *)*param_1);
              }
            }
            else {
              iVar12 = *piVar17;
              pcVar16 = (code *)param_1[0x90f];
              if (*(int *)((longlong)param_1 + 0x484c) != 2) goto LAB_1e5dcd34ba9;
              (*pcVar16)(pbVar23,lVar25,lVar34,lVar15,iVar12,param_5);
              uVar20 = 0;
              if (*(int *)*param_1 != 0) {
                do {
                  bVar5 = *(byte *)(uVar20 + lVar32);
                  uVar27 = (int)uVar20 + 1;
                  uVar20 = (ulonglong)uVar27;
                  uVar18 = (uint)(byte)~*pbVar23 * (uint)bVar5 + 0x80;
                  *pbVar23 = (byte)((uVar18 >> 8) + uVar18 >> 8);
                  uVar18 = (uint)(byte)~pbVar23[1] * (uint)bVar5 + 0x80;
                  pbVar23[1] = (byte)((uVar18 >> 8) + uVar18 >> 8);
                  uVar18 = (uint)(byte)~pbVar23[2] * (uint)bVar5 + 0x80;
                  pbVar23[2] = (byte)((uVar18 >> 8) + uVar18 >> 8);
                  pbVar23 = pbVar23 + (int)param_5;
                } while (uVar27 < *(uint *)*param_1);
              }
            }
          }
          else {
            uVar20 = 0;
            if (*piVar17 != 0) {
              do {
                bVar5 = *(byte *)(uVar20 + lVar25);
                uVar18 = (int)uVar20 + 1;
                uVar20 = (ulonglong)uVar18;
                pbVar23[2] = bVar5;
                pbVar23[1] = bVar5;
                *pbVar23 = bVar5;
                pbVar23[3] = 0xff;
                pbVar23 = pbVar23 + (int)param_5;
              } while (uVar18 < *(uint *)*param_1);
            }
          }
          piVar17 = (int *)*param_1;
          local_144 = local_144 + 1;
        } while (local_144 < (uint)piVar17[1]);
      }
      lVar15 = (longlong)piVar17[2];
      if (0 < lVar15) {
        plVar24 = param_1 + 0x8db;
        do {
          if (*plVar24 != 0) {
            thunk_FUN_1e5dd0e06e0();
            *plVar24 = 0;
            plVar24[-1] = 0;
          }
          if (plVar24[1] != 0) {
            thunk_FUN_1e5dd0e06e0();
            plVar24[1] = 0;
            plVar24[3] = 0;
          }
          if (plVar24[2] != 0) {
            thunk_FUN_1e5dd0e06e0();
            plVar24[2] = 0;
          }
          plVar24 = plVar24 + 0xc;
          lVar15 = lVar15 + -1;
        } while (lVar15 != 0);
      }
      *param_2 = *(undefined4 *)*param_1;
      *param_3 = *(undefined4 *)(*param_1 + 4);
      if (param_4 != (undefined4 *)0x0) {
        uVar31 = 1;
        if (2 < *(int *)(*param_1 + 8)) {
          uVar31 = 3;
        }
        *param_4 = uVar31;
        return lVar21;
      }
      return lVar21;
    }
  }
  lVar21 = (longlong)piVar17[2];
  if (0 < lVar21) {
    param_1 = param_1 + 0x8db;
    do {
      if (*param_1 != 0) {
        thunk_FUN_1e5dd0e06e0();
        *param_1 = 0;
        param_1[-1] = 0;
      }
      if (param_1[1] != 0) {
        thunk_FUN_1e5dd0e06e0();
        param_1[1] = 0;
        param_1[3] = 0;
      }
      if (param_1[2] != 0) {
        thunk_FUN_1e5dd0e06e0();
        param_1[2] = 0;
      }
      param_1 = param_1 + 0xc;
      lVar21 = lVar21 + -1;
    } while (lVar21 != 0);
  }
  return 0;
}

