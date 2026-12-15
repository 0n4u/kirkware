/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcf83a40
 * RVA: 0x383A40
 * Ghidra symbol: FUN_1e5dcf83a40
 * Signature: undefined FUN_1e5dcf83a40(void)
 */

void FUN_1e5dcf83a40(longlong param_1,uint param_2)

{
  int *piVar1;
  byte bVar2;
  byte bVar3;
  byte *pbVar4;
  bool bVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  uint uVar11;
  byte *pbVar12;
  int iVar13;
  longlong lVar14;
  longlong lVar15;
  byte *pbVar16;
  longlong lVar17;
  byte *pbVar18;
  byte *pbVar19;
  longlong lVar20;
  int iVar21;
  uint uVar22;
  longlong lVar23;
  ulonglong uVar24;
  longlong lVar25;
  byte *pbVar26;
  char local_res18;
  int local_res20;
  
  uVar24 = (ulonglong)(int)param_2;
  pbVar4 = *(byte **)(uVar24 * 0x898 + 0x50 + param_1);
  if (pbVar4 == (byte *)0x0) {
    pbVar19 = (byte *)0x0;
  }
  else {
    pbVar19 = pbVar4 + (ulonglong)*(uint *)(uVar24 * 0x898 + 0x48 + param_1) * 0x48;
  }
  iVar10 = 0;
  pbVar26 = (byte *)0x0;
  local_res20 = 0;
  local_res18 = '\0';
  if (param_2 == 1) {
    local_res18 = (&PTR_DAT_1e5dd195130)[*(int *)(**(longlong **)(param_1 + 0x1170) + 8)][0x18];
    iVar10 = 0;
    if (pbVar4 < pbVar19) {
      pbVar18 = pbVar4 + 0x18;
      do {
        bVar2 = pbVar18[-0xc];
        if ((bVar2 & 4) == 0) {
          pbVar12 = *(byte **)(pbVar18 + 8);
          if (((*(longlong *)pbVar18 != 0) && (pbVar12 != (byte *)0x0)) &&
             (*(longlong *)(pbVar12 + 0x18) != 0)) {
            if ((pbVar12[0xc] & 8) == 0) {
              if ((bVar2 & 8) != 0) {
                pbVar18[0] = 0;
                pbVar18[1] = 0;
                pbVar18[2] = 0;
                pbVar18[3] = 0;
                pbVar18[4] = 0;
                pbVar18[5] = 0;
                pbVar18[6] = 0;
                pbVar18[7] = 0;
                pbVar18[-0xc] = bVar2 & 0xf7;
              }
            }
            else {
              pbVar12[0x18] = 0;
              pbVar12[0x19] = 0;
              pbVar12[0x1a] = 0;
              pbVar12[0x1b] = 0;
              pbVar12[0x1c] = 0;
              pbVar12[0x1d] = 0;
              pbVar12[0x1e] = 0;
              pbVar12[0x1f] = 0;
              pbVar12[0xc] = pbVar12[0xc] & 0xf7;
            }
          }
          lVar14 = *(longlong *)pbVar18;
          if (lVar14 == 0) {
            if ((pbVar12 != (byte *)0x0) && (lVar14 = *(longlong *)(pbVar12 + 0x18), lVar14 != 0)) {
              pbVar16 = pbVar12;
              pbVar12 = pbVar18 + -0x18;
              goto LAB_1e5dcf83b6d;
            }
          }
          else {
            pbVar16 = pbVar18 + -0x18;
            if (pbVar16 != (byte *)0x0) {
LAB_1e5dcf83b6d:
              iVar10 = *(int *)(lVar14 + 8);
              bVar2 = pbVar16[0xc];
              *(int *)(pbVar16 + 8) = iVar10;
              pbVar16[0xc] = bVar2 | 4;
              if ((pbVar12 != (byte *)0x0) && (*(longlong *)(pbVar12 + 0x18) == 0)) {
                bVar3 = pbVar12[0xc];
                iVar6 = FUN_1e5dcf836e0(param_1,1,*(int *)(pbVar12 + 4) - *(int *)(pbVar16 + 4),
                                        iVar10 - *(int *)(pbVar16 + 4),bVar2 | 4,bVar3);
                *(int *)(pbVar12 + 8) = iVar6 + iVar10;
                pbVar12[0xc] = bVar3 | 4;
              }
              if (pbVar26 == (byte *)0x0) {
                pbVar26 = pbVar18 + -0x18;
              }
            }
          }
        }
        pbVar12 = pbVar18 + 0x30;
        pbVar18 = pbVar18 + 0x48;
      } while (pbVar12 < pbVar19);
      uVar24 = 1;
LAB_1e5dcf83c01:
      pbVar18 = pbVar4 + 0xc;
      do {
        bVar2 = *pbVar18;
        if ((bVar2 & 4) == 0) {
          lVar14 = *(longlong *)(pbVar18 + 0x14);
          if (lVar14 == 0) {
            local_res20 = local_res20 + 1;
          }
          else if (*(longlong *)(lVar14 + 0x18) == 0) {
            iVar10 = *(int *)(pbVar18 + -8);
            iVar9 = *(int *)(lVar14 + 4) - iVar10;
            iVar6 = iVar9 >> 1;
            if (pbVar26 == (byte *)0x0) {
              iVar7 = FUN_1e5dcf836e0(param_1,uVar24 & 0xffffffff,iVar9,0,bVar2,
                                      *(undefined1 *)(lVar14 + 0xc));
              iVar9 = 0x20;
              if (0x40 < iVar7) {
                iVar9 = 0x1a;
              }
              iVar8 = 0x20;
              if (0x40 < iVar7) {
                iVar8 = 0x26;
              }
              if (iVar7 < 0x60) {
                uVar11 = iVar6 + iVar10 + 0x20U & 0xffffffc0;
                iVar6 = (iVar6 + iVar10) - uVar11;
                iVar10 = iVar9 - iVar6;
                if (-1 < iVar6 - iVar9) {
                  iVar10 = iVar6 - iVar9;
                }
                iVar13 = -(iVar6 + iVar8);
                if (iVar13 < 0) {
                  iVar13 = iVar6 + iVar8;
                }
                iVar6 = -iVar8;
                if (iVar10 <= iVar13) {
                  iVar6 = iVar9;
                }
                iVar10 = (uVar11 + iVar6) - iVar7 / 2;
                *(int *)(pbVar18 + -4) = iVar10;
                *(int *)(lVar14 + 8) = iVar10 + iVar7;
              }
              else {
                *(uint *)(pbVar18 + -4) = iVar10 + 0x20U & 0xffffffc0;
              }
              *pbVar18 = *pbVar18 | 4;
              pbVar26 = pbVar18 + -0xc;
              iVar10 = FUN_1e5dcf836e0(param_1,param_2,*(int *)(lVar14 + 4) - *(int *)(pbVar18 + -8)
                                       ,*(int *)(pbVar18 + -4) - *(int *)(pbVar18 + -8),*pbVar18,
                                       *(undefined1 *)(lVar14 + 0xc));
              *(int *)(lVar14 + 8) = iVar10 + *(int *)(pbVar18 + -4);
            }
            else {
              iVar7 = *(int *)(pbVar26 + 8);
              iVar13 = (iVar6 - *(int *)(pbVar26 + 4)) + iVar7 + iVar10;
              iVar8 = FUN_1e5dcf836e0(param_1,uVar24 & 0xffffffff,iVar9,0,bVar2,
                                      *(undefined1 *)(lVar14 + 0xc));
              if ((*(byte *)(lVar14 + 0xc) & 4) == 0) {
                if (iVar8 < 0x60) {
                  uVar11 = iVar13 + 0x20U & 0xffffffc0;
                  iVar10 = 0x20;
                  if (0x40 < iVar8) {
                    iVar10 = 0x26;
                  }
                  iVar6 = 0x20;
                  if (0x40 < iVar8) {
                    iVar6 = 0x1a;
                  }
                  iVar21 = (iVar10 - uVar11) + iVar13;
                  iVar7 = (iVar13 - iVar6) - uVar11;
                  iVar9 = uVar11 - (iVar13 - iVar6);
                  if (-1 < iVar7) {
                    iVar9 = iVar7;
                  }
                  iVar7 = -iVar21;
                  if (iVar7 < 0) {
                    iVar7 = iVar21;
                  }
                  iVar10 = -iVar10;
                  if (iVar9 <= iVar7) {
                    iVar10 = iVar6;
                  }
                  *(uint *)(pbVar18 + -4) = (uVar11 + iVar10) - iVar8 / 2;
                  iVar7 = iVar8 / 2 + uVar11 + iVar10;
                }
                else {
                  iVar10 = (iVar7 - *(int *)(pbVar26 + 4)) + iVar10;
                  iVar7 = FUN_1e5dcf836e0(param_1,param_2,iVar9,0,bVar2,*(byte *)(lVar14 + 0xc));
                  iVar6 = ((iVar7 >> 1) - iVar10) - iVar6;
                  uVar11 = (iVar10 + 0x20 + iVar9 & 0xffffffc0U) - iVar7;
                  uVar22 = iVar10 + 0x20U & 0xffffffc0;
                  iVar9 = uVar11 + iVar6;
                  iVar6 = uVar22 + iVar6;
                  iVar10 = -iVar9;
                  if (iVar10 < 0) {
                    iVar10 = iVar9;
                  }
                  iVar9 = -iVar6;
                  if (iVar9 < 0) {
                    iVar9 = iVar6;
                  }
                  if (iVar9 < iVar10) {
                    uVar11 = uVar22;
                  }
                  *(uint *)(pbVar18 + -4) = uVar11;
                  iVar7 = uVar11 + iVar7;
                }
                *(int *)(lVar14 + 8) = iVar7;
              }
              else {
                *(int *)(pbVar18 + -4) = *(int *)(lVar14 + 8) - iVar8;
              }
              *pbVar18 = *pbVar18 | 4;
              *(byte *)(lVar14 + 0xc) = *(byte *)(lVar14 + 0xc) | 4;
              if (pbVar4 < pbVar18 + -0xc) {
                iVar10 = *(int *)(pbVar18 + -0x4c);
                if (local_res18 == '\0') {
                  bVar5 = *(int *)(pbVar18 + -4) < iVar10;
                }
                else {
                  bVar5 = iVar10 < *(int *)(pbVar18 + -4);
                }
                if ((bVar5) && (*(longlong *)(pbVar18 + 0x14) != 0)) {
                  iVar6 = *(int *)(*(longlong *)(pbVar18 + 0x14) + 8);
                  iVar9 = iVar6 - iVar10;
                  iVar6 = iVar10 - iVar6;
                  if (-1 < iVar9) {
                    iVar6 = iVar9;
                  }
                  if (0x10 < iVar6) {
                    *(int *)(pbVar18 + -4) = iVar10;
                  }
                }
              }
            }
          }
          else {
            iVar10 = FUN_1e5dcf836e0(param_1,uVar24 & 0xffffffff,
                                     *(int *)(pbVar18 + -8) - *(int *)(lVar14 + 4),
                                     *(int *)(lVar14 + 8) - *(int *)(lVar14 + 4),
                                     *(undefined1 *)(lVar14 + 0xc),bVar2);
            *(int *)(pbVar18 + -4) = iVar10 + *(int *)(lVar14 + 8);
            *pbVar18 = bVar2 | 4;
          }
        }
        uVar24 = (ulonglong)param_2;
        pbVar12 = pbVar18 + 0x3c;
        pbVar18 = pbVar18 + 0x48;
        iVar10 = local_res20;
      } while (pbVar12 < pbVar19);
    }
  }
  else if (pbVar4 < pbVar19) goto LAB_1e5dcf83c01;
  if (param_2 == 0) {
    if (pbVar19 + (-0x1b0 - (longlong)pbVar4) < (byte *)0x48) {
      lVar17 = 0x128;
      lVar15 = 0x124;
      lVar23 = 300;
      lVar25 = 0x140;
      lVar20 = 0x98;
      lVar14 = 0x94;
      pbVar18 = pbVar4;
    }
    else {
      if ((byte *)0x47 < pbVar19 + (-0x360 - (longlong)pbVar4)) goto LAB_1e5dcf84030;
      lVar17 = 0x290;
      lVar15 = 0x28c;
      lVar23 = 0x294;
      lVar25 = 0x2a8;
      lVar20 = 0x170;
      lVar14 = 0x16c;
      pbVar18 = pbVar4 + 0x48;
    }
    iVar6 = *(int *)(pbVar4 + lVar14) * 2 - *(int *)(pbVar18 + 4);
    iVar9 = iVar6 - *(int *)(pbVar4 + lVar15);
    iVar6 = *(int *)(pbVar4 + lVar15) - iVar6;
    if (-1 < iVar9) {
      iVar6 = iVar9;
    }
    if (iVar6 < 8) {
      iVar6 = *(int *)(pbVar18 + 8) + *(int *)(pbVar4 + lVar20) * -2 + *(int *)(pbVar4 + lVar17);
      lVar14 = *(longlong *)(pbVar4 + lVar25);
      *(int *)(pbVar4 + lVar17) = *(int *)(pbVar4 + lVar17) - iVar6;
      if (lVar14 != 0) {
        piVar1 = (int *)(lVar14 + 8);
        *piVar1 = *piVar1 - iVar6;
      }
      if (pbVar19 + (-0x360 - (longlong)pbVar4) < (byte *)0x48) {
        *(int *)(pbVar4 + 0x248) = *(int *)(pbVar4 + 0x248) - iVar6;
        *(int *)(pbVar4 + 800) = *(int *)(pbVar4 + 800) - iVar6;
      }
      pbVar4[lVar23] = pbVar4[lVar23] | 4;
      if (*(longlong *)(pbVar4 + lVar25) != 0) {
        pbVar18 = (byte *)(*(longlong *)(pbVar4 + lVar25) + 0xc);
        *pbVar18 = *pbVar18 | 4;
      }
    }
  }
LAB_1e5dcf84030:
  if (((iVar10 != 0) || (pbVar26 == (byte *)0x0)) && (pbVar4 < pbVar19)) {
    pbVar18 = pbVar4 + 4;
    do {
      if ((pbVar18[8] & 4) == 0) {
        lVar14 = *(longlong *)(pbVar18 + 0x24);
        if (lVar14 == 0) {
LAB_1e5dcf8408a:
          if (pbVar26 == (byte *)0x0) {
            pbVar26 = pbVar18 + -4;
            uVar11 = *(int *)pbVar18 + 0x20U & 0xffffffc0;
          }
          else {
            for (pbVar12 = pbVar18 + -0x4c; (pbVar4 <= pbVar12 && ((pbVar12[0xc] & 4) == 0));
                pbVar12 = pbVar12 + -0x48) {
            }
            for (pbVar16 = pbVar18 + 0x44; (pbVar16 < pbVar19 && ((pbVar16[0xc] & 4) == 0));
                pbVar16 = pbVar16 + 0x48) {
            }
            if ((((pbVar12 < pbVar4) || (pbVar18 + -4 <= pbVar12)) || (pbVar19 <= pbVar16)) ||
               (pbVar16 <= pbVar18 + -4)) {
              uVar11 = ((*(int *)pbVar18 - *(int *)(pbVar26 + 4)) + 0x10U & 0xffffffe0) +
                       *(int *)(pbVar26 + 8);
            }
            else {
              iVar10 = *(int *)(pbVar12 + 4);
              uVar11 = *(uint *)(pbVar12 + 8);
              if (*(int *)(pbVar16 + 4) != iVar10) {
                iVar10 = FUN_1e5dcf77650(*(int *)pbVar18 - iVar10,*(int *)(pbVar16 + 8) - uVar11,
                                         *(int *)(pbVar16 + 4) - iVar10);
                uVar11 = iVar10 + uVar11;
              }
            }
          }
        }
        else {
          iVar6 = *(int *)(lVar14 + 4) - *(int *)pbVar18;
          iVar10 = -iVar6;
          if (iVar10 < 0) {
            iVar10 = iVar6;
          }
          if (0x4f < iVar10) goto LAB_1e5dcf8408a;
          uVar11 = (*(int *)(lVar14 + 8) - *(int *)(lVar14 + 4)) + *(int *)pbVar18;
        }
        *(uint *)(pbVar18 + 4) = uVar11;
        pbVar18[8] = pbVar18[8] | 4;
        if (pbVar4 < pbVar18 + -4) {
          uVar22 = *(uint *)(pbVar18 + -0x44);
          if (local_res18 == '\0') {
            bVar5 = (int)uVar11 < (int)uVar22;
          }
          else {
            bVar5 = (int)uVar22 < (int)uVar11;
          }
          if ((bVar5) && (*(longlong *)(pbVar18 + 0x1c) != 0)) {
            iVar10 = *(int *)(*(longlong *)(pbVar18 + 0x1c) + 8);
            iVar6 = iVar10 - uVar22;
            iVar10 = uVar22 - iVar10;
            if (-1 < iVar6) {
              iVar10 = iVar6;
            }
            if (0x10 < iVar10) {
              *(uint *)(pbVar18 + 4) = uVar22;
              uVar11 = uVar22;
            }
          }
        }
        if ((pbVar18 + 0x44 < pbVar19) && ((pbVar18[0x50] & 4) != 0)) {
          iVar10 = *(int *)(pbVar18 + 0x4c);
          if (local_res18 == '\0') {
            bVar5 = iVar10 < (int)uVar11;
          }
          else {
            bVar5 = (int)uVar11 < iVar10;
          }
          if ((bVar5) && (lVar14 = *(longlong *)(pbVar18 + 0x1c), lVar14 != 0)) {
            iVar9 = *(int *)(lVar14 + 8) - *(int *)(pbVar18 + -0x44);
            iVar6 = *(int *)(pbVar18 + -0x44) - *(int *)(lVar14 + 8);
            if (-1 < iVar9) {
              iVar6 = iVar9;
            }
            if (0x10 < iVar6) {
              *(int *)(pbVar18 + 4) = iVar10;
            }
          }
        }
      }
      pbVar12 = pbVar18 + 0x44;
      pbVar18 = pbVar18 + 0x48;
    } while (pbVar12 < pbVar19);
  }
  return;
}

