/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcfdaba0
 * RVA: 0x3DABA0
 * Ghidra symbol: FUN_1e5dcfdaba0
 * Signature: undefined FUN_1e5dcfdaba0(void)
 */

int FUN_1e5dcfdaba0(int *param_1,longlong *param_2,int param_3,int *param_4)

{
  int *piVar1;
  undefined1 auVar2 [16];
  uint uVar3;
  int iVar4;
  int *piVar5;
  longlong lVar6;
  ulonglong uVar7;
  int iVar8;
  ulonglong uVar9;
  int iVar10;
  int iVar11;
  ulonglong uVar12;
  char cVar13;
  int iVar14;
  int iVar15;
  int iVar16;
  char cVar17;
  int iVar18;
  int iVar19;
  int iVar20;
  int iVar21;
  int iVar22;
  int iVar23;
  int local_res10 [2];
  int local_res18;
  undefined8 local_a8;
  int local_a0;
  int local_98;
  ulonglong local_90;
  undefined8 local_88;
  undefined8 local_80;
  int local_78;
  int local_70;
  int local_6c;
  ulonglong local_68;
  longlong local_60;
  longlong local_58;
  longlong local_50;
  undefined8 local_48;
  
  uVar12 = 0;
  local_68 = 0;
  local_98 = param_3 << 0x10;
  iVar8 = 0;
  local_res10[0] = 0;
  local_50 = 0;
  uVar9 = 0;
  uVar7 = uVar12;
  local_res18 = param_3;
  if ((((param_2 == (longlong *)0x0) || (uVar7 = uVar9, param_4 == (int *)0x0)) ||
      (0x1e < param_3 - 2U)) || (local_50 = *param_2, local_50 == 0)) {
LAB_1e5dcfdb06b:
    local_res10[0] = 6;
  }
  else {
    local_90 = FUN_1e5dcf7cc10(local_50,*param_4 * param_4[1] * 0xc,local_res10);
    uVar7 = local_90;
    if (local_res10[0] == 0) {
      local_60 = param_2[1];
      uVar3 = param_4[1];
      local_58 = *(longlong *)(param_4 + 4);
      iVar4 = *param_4;
      if ((uVar3 == 0) || (iVar4 == 0)) {
        local_res10[0] = 0x13;
      }
      else {
        for (; local_60 != 0; local_60 = *(longlong *)(local_60 + 0x10)) {
          for (piVar5 = *(int **)(local_60 + 8); piVar5 != (int *)0x0;
              piVar5 = *(int **)(piVar5 + 10)) {
            iVar19 = piVar5[8];
            iVar20 = *piVar5;
            iVar11 = piVar5[1];
            iVar22 = piVar5[2];
            iVar14 = piVar5[3];
            auVar2 = *(undefined1 (*) [16])(piVar5 + 4);
            iVar16 = auVar2._0_4_;
            iVar23 = iVar11;
            iVar21 = iVar20;
            if (iVar19 == 1) {
LAB_1e5dcfdad59:
              iVar15 = iVar11;
LAB_1e5dcfdad5c:
              if (iVar22 < iVar21) {
                iVar21 = iVar22;
              }
              iVar10 = iVar20;
              if (iVar20 < iVar22) {
                iVar10 = iVar22;
              }
              if (iVar14 < iVar23) {
                iVar23 = iVar14;
              }
              if (iVar15 < iVar14) {
                iVar15 = iVar14;
              }
            }
            else {
              iVar18 = auVar2._4_4_;
              iVar23 = iVar18;
              iVar15 = iVar18;
              iVar21 = iVar16;
              if (iVar19 == 2) {
LAB_1e5dcfdad28:
                if (iVar20 < iVar21) {
                  iVar21 = iVar20;
                }
                if (iVar16 < iVar20) {
                  iVar16 = iVar20;
                }
                iVar20 = iVar16;
                if (iVar11 < iVar23) {
                  iVar23 = iVar11;
                }
                if (iVar15 < iVar11) goto LAB_1e5dcfdad59;
                goto LAB_1e5dcfdad5c;
              }
              iVar21 = iVar8;
              iVar10 = iVar8;
              iVar23 = iVar8;
              iVar15 = iVar8;
              if (iVar19 == 3) {
                iVar19 = auVar2._8_4_;
                iVar15 = auVar2._12_4_;
                iVar21 = iVar19;
                if (iVar16 < iVar19) {
                  iVar21 = iVar16;
                }
                if (iVar19 < iVar16) {
                  iVar19 = iVar16;
                }
                iVar16 = iVar19;
                iVar23 = iVar18;
                if ((iVar15 <= iVar18) && (iVar23 = iVar15, iVar15 < iVar18)) {
                  iVar15 = iVar18;
                }
                goto LAB_1e5dcfdad28;
              }
            }
            iVar19 = ((int)((iVar21 + -0x3f >> 0x1f & 0x3fU) + iVar21 + -0x3f) >> 6) - local_res18;
            iVar21 = ((int)((iVar10 + 0x3f >> 0x1f & 0x3fU) + iVar10 + 0x3f) >> 6) + local_res18;
            iVar23 = ((int)((iVar23 + -0x3f >> 0x1f & 0x3fU) + iVar23 + -0x3f) >> 6) - local_res18;
            iVar16 = iVar15 + 0x3f;
            if (iVar16 < 0) {
              iVar16 = iVar15 + 0x7e;
            }
            local_6c = (iVar16 >> 6) + local_res18;
            local_70 = iVar19;
            if (iVar23 < local_6c) {
              iVar20 = iVar23 * 0x40 + 0x20;
              iVar16 = local_6c;
              do {
                if (iVar19 < iVar21) {
                  iVar22 = iVar19 * 0x40 + 0x20;
                  iVar11 = iVar19;
                  do {
                    local_88 = 0;
                    local_a8 = 0x7fffffff;
                    local_a0 = 0;
                    if ((((-1 < iVar11) && (iVar11 < (int)uVar3)) && (0x1f < iVar20)) &&
                       (iVar23 < iVar4)) {
                      iVar19 = piVar5[8];
                      local_88 = CONCAT44(iVar20,iVar22);
                      if (iVar19 == 1) {
                        FUN_1e5dcfda9d0(piVar5,local_88,&local_a8);
                      }
                      else if (iVar19 == 2) {
                        FUN_1e5dcfda230(piVar5,local_88,&local_a8);
                      }
                      else {
                        uVar7 = local_90;
                        if (iVar19 != 3) goto LAB_1e5dcfdb06b;
                        FUN_1e5dcfda590(piVar5,local_88,&local_a8);
                      }
                      local_res10[0] = 0;
                      cVar17 = (char)local_a0;
                      if (*param_1 == 1) {
                        cVar17 = -(char)local_a0;
                        local_a0 = CONCAT31(local_a0._1_3_,cVar17);
                      }
                      if ((int)local_a8 <= local_98) {
                        iVar19 = iVar23;
                        if (*(char *)((longlong)param_1 + 5) == '\0') {
                          iVar19 = (iVar4 - iVar23) + -1;
                        }
                        uVar7 = (ulonglong)(iVar19 * uVar3 + iVar11);
                        piVar1 = (int *)(local_90 + uVar7 * 0xc);
                        if (*(char *)(local_90 + 8 + uVar7 * 0xc) == '\0') {
LAB_1e5dcfdaf76:
                          *(undefined8 *)piVar1 = local_a8;
                          piVar1[2] = local_a0;
                        }
                        else {
                          iVar19 = *piVar1;
                          iVar16 = iVar19 - (int)local_a8;
                          if (iVar16 < 0) {
                            iVar16 = (int)local_a8 - iVar19;
                          }
                          if (iVar16 < 0x21) {
                            local_48 = *(undefined8 *)piVar1;
                            iVar16 = (int)((ulonglong)local_a8 >> 0x20);
                            iVar19 = -iVar16;
                            iVar14 = (int)((ulonglong)local_48 >> 0x20);
                            if (iVar19 < 0) {
                              iVar19 = iVar16;
                            }
                            iVar16 = -iVar14;
                            if (iVar16 < 0) {
                              iVar16 = iVar14;
                            }
                            if (iVar19 < iVar16) {
                              local_78 = piVar1[2];
                              local_80 = local_48;
                            }
                            else {
                              local_80 = local_a8;
                              local_78 = CONCAT31((int3)((uint)local_a0 >> 8),cVar17);
                            }
                            *(undefined8 *)(local_90 + uVar7 * 0xc) = local_80;
                            *(int *)(local_90 + 8 + uVar7 * 0xc) = local_78;
                          }
                          else if ((int)local_a8 < iVar19) goto LAB_1e5dcfdaf76;
                        }
                      }
                    }
                    iVar11 = iVar11 + 1;
                    iVar22 = iVar22 + 0x40;
                    iVar19 = local_70;
                    iVar16 = local_6c;
                  } while (iVar11 < iVar21);
                }
                iVar23 = iVar23 + 1;
                iVar20 = iVar20 + 0x40;
              } while (iVar23 < iVar16);
            }
          }
        }
        uVar7 = local_90;
        if (0 < iVar4) {
          iVar8 = param_1[2];
          do {
            lVar6 = local_58;
            uVar7 = local_90;
            iVar19 = local_98;
            iVar16 = (int)uVar12;
            cVar17 = -1;
            if (iVar8 != 0) {
              cVar17 = '\x01';
              if (iVar8 < 0) {
                cVar17 = -1;
              }
            }
            if (0 < (int)uVar3) {
              uVar9 = (ulonglong)(iVar16 * uVar3);
              uVar12 = (ulonglong)uVar3;
              if ((char)param_1[1] == '\0') {
                do {
                  cVar13 = *(char *)(uVar7 + 8 + uVar9 * 0xc);
                  piVar5 = (int *)(uVar7 + uVar9 * 0xc);
                  if (cVar13 == '\0') {
                    *piVar5 = iVar19;
                    cVar13 = cVar17;
                  }
                  cVar17 = cVar13;
                  iVar8 = *piVar5;
                  if (iVar19 < *piVar5) {
                    iVar8 = iVar19;
                  }
                  *piVar5 = cVar17 * iVar8;
                  iVar16 = FUN_1e5dcf753e0(cVar17 * iVar8,iVar19);
                  iVar8 = -iVar16;
                  if (-iVar16 < 0) {
                    iVar8 = iVar16;
                  }
                  iVar8 = iVar8 >> 9;
                  if (iVar16 < 1) {
                    if ((iVar16 < 0) && (0x80 < iVar8)) {
                      iVar8 = 0x80;
                    }
                  }
                  else if (0x7f < iVar8) {
                    iVar8 = 0x7f;
                  }
                  cVar13 = -(char)iVar8;
                  if (-1 < iVar16) {
                    cVar13 = (char)iVar8;
                  }
                  *(char *)(uVar9 + lVar6) = cVar13 + -0x80;
                  uVar9 = (ulonglong)((int)uVar9 + 1);
                  uVar12 = uVar12 - 1;
                } while (uVar12 != 0);
              }
              else {
                do {
                  cVar13 = *(char *)(uVar7 + 8 + uVar9 * 0xc);
                  piVar5 = (int *)(uVar7 + uVar9 * 0xc);
                  if (cVar13 == '\0') {
                    *piVar5 = iVar19;
                    cVar13 = cVar17;
                  }
                  iVar8 = *piVar5;
                  if (iVar19 < *piVar5) {
                    iVar8 = iVar19;
                  }
                  *piVar5 = -(cVar13 * iVar8);
                  iVar16 = FUN_1e5dcf753e0(-(cVar13 * iVar8),iVar19);
                  iVar8 = -iVar16;
                  if (-iVar16 < 0) {
                    iVar8 = iVar16;
                  }
                  iVar8 = iVar8 >> 9;
                  if (iVar16 < 1) {
                    if ((iVar16 < 0) && (0x80 < iVar8)) {
                      iVar8 = 0x80;
                    }
                  }
                  else if (0x7f < iVar8) {
                    iVar8 = 0x7f;
                  }
                  cVar17 = -(char)iVar8;
                  if (-1 < iVar16) {
                    cVar17 = (char)iVar8;
                  }
                  *(char *)(uVar9 + lVar6) = cVar17 + -0x80;
                  uVar9 = (ulonglong)((int)uVar9 + 1);
                  uVar12 = uVar12 - 1;
                  cVar17 = cVar13;
                } while (uVar12 != 0);
              }
              iVar16 = (int)local_68;
              iVar8 = param_1[2];
            }
            uVar12 = (ulonglong)(iVar16 + 1U);
            uVar7 = local_90;
            local_68 = uVar12;
          } while ((int)(iVar16 + 1U) < iVar4);
        }
      }
    }
  }
  FUN_1e5dcf7cd10(local_50,uVar7);
  return local_res10[0];
}

