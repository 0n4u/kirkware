/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcf959c0
 * RVA: 0x3959C0
 * Ghidra symbol: FUN_1e5dcf959c0
 * Signature: undefined FUN_1e5dcf959c0(void)
 */

ulonglong FUN_1e5dcf959c0(longlong param_1,uint param_2,int *param_3,char param_4)

{
  int *piVar1;
  int iVar2;
  bool bVar3;
  bool bVar4;
  longlong lVar5;
  ushort uVar6;
  ushort uVar7;
  short sVar8;
  int iVar9;
  int iVar10;
  ulonglong uVar11;
  undefined8 uVar12;
  undefined8 uVar13;
  ulonglong uVar14;
  longlong lVar15;
  ushort *puVar16;
  undefined4 *puVar17;
  uint uVar18;
  uint uVar19;
  ulonglong uVar20;
  longlong *plVar21;
  int *piVar22;
  uint *puVar23;
  uint *puVar24;
  ushort *puVar25;
  longlong lVar26;
  uint local_c4;
  uint local_c0;
  uint local_bc;
  uint local_b8;
  uint *local_b0;
  uint local_a8;
  uint local_a4;
  uint local_a0;
  int local_9c;
  uint local_98;
  longlong local_90;
  longlong local_88;
  longlong local_80;
  uint local_78;
  longlong local_70;
  longlong local_68;
  longlong *local_60;
  ushort *local_58;
  undefined4 *local_50;
  uint *local_48;
  
  uVar13 = *(undefined8 *)(param_1 + 0x98);
  uVar14 = 0;
  iVar9 = 0;
  local_c0 = 0;
  bVar4 = false;
  *(undefined1 *)(param_1 + 0x409) = 0;
  local_80 = uVar13;
  if (*(longlong *)(param_1 + 0x410) == 0) {
    uVar11 = FUN_1e5dcf87fc0(param_1,0);
    local_c0 = (uint)uVar11;
    if (local_c0 != 0) {
      return uVar11;
    }
  }
  puVar23 = *(uint **)(param_1 + 0x410);
  puVar24 = *(uint **)(puVar23 + 6);
  if (*puVar24 < param_2) {
    param_2 = *puVar24;
  }
  uVar20 = (ulonglong)param_2;
  piVar22 = param_3;
  uVar11 = uVar14;
  if (param_2 != 0) {
    do {
      if (0x20000 < *piVar22 + 0x10000U) {
        return 6;
      }
      uVar18 = (int)uVar11 + 1;
      piVar22 = piVar22 + 1;
      uVar11 = (ulonglong)uVar18;
    } while (uVar18 < param_2);
  }
  local_b0 = puVar24;
  if ((*(char *)(param_1 + 0x408) == '\0') && (*(longlong *)(puVar23 + 0x20) == 0)) {
    uVar11 = FUN_1e5dcf92450(param_1);
    if (((int)uVar11 != 0x8e) && ((int)uVar11 != 0)) {
      return uVar11;
    }
    local_c0 = 0;
  }
  if (*(longlong *)(puVar23 + 2) == 0) {
    uVar12 = FUN_1e5dcf7ce50(uVar13,4,0,*puVar24,0,&local_c0);
    *(undefined8 *)(puVar23 + 2) = uVar12;
    if (local_c0 != 0) {
      return (ulonglong)local_c0;
    }
    bVar4 = true;
  }
  lVar15 = *(longlong *)(puVar23 + 4);
  if (lVar15 == 0) {
    uVar13 = FUN_1e5dcf7ce50(uVar13,4,0,*puVar24,0,&local_c0);
    *(undefined8 *)(puVar23 + 4) = uVar13;
    if (local_c0 != 0) {
      return (ulonglong)local_c0;
    }
    iVar9 = 1;
  }
  else {
    bVar3 = false;
    if (param_2 != 0) {
      do {
        if (*(int *)(lVar15 + uVar14 * 4) != param_3[uVar14]) {
          iVar9 = 2;
          goto LAB_1e5dcf95c04;
        }
        uVar18 = (int)uVar14 + 1;
        uVar14 = (ulonglong)uVar18;
      } while (uVar18 < param_2);
    }
    uVar19 = (uint)uVar14;
    uVar18 = *local_b0;
    piVar22 = (int *)(lVar15 + uVar14 * 4);
    if ((*(uint *)(param_1 + 4) & 0x7fff0000) == 0) {
      if (uVar18 <= uVar19) goto LAB_1e5dcf96190;
      uVar11 = (ulonglong)(uVar18 - uVar19);
      do {
        iVar2 = *piVar22;
        piVar22 = piVar22 + 1;
        if (iVar2 != 0) {
          bVar3 = true;
        }
        uVar11 = uVar11 - 1;
      } while (uVar11 != 0);
    }
    else {
      if (uVar18 <= uVar19) goto LAB_1e5dcf96190;
      uVar11 = (ulonglong)(uVar18 - uVar19);
      do {
        piVar1 = (int *)(((*(longlong *)(puVar23 + 10) +
                          (ulonglong)(((*(uint *)(param_1 + 4) >> 0x10) - 1) * uVar18) * 4) - lVar15
                         ) + (longlong)piVar22);
        iVar2 = *piVar22;
        piVar22 = piVar22 + 1;
        if (iVar2 != *piVar1) {
          bVar3 = true;
        }
        uVar11 = uVar11 - 1;
      } while (uVar11 != 0);
    }
    puVar24 = local_b0;
    if (!bVar3) {
LAB_1e5dcf96190:
      *(undefined1 *)(param_1 + 0x409) = 1;
      return 0xffffffff;
    }
LAB_1e5dcf95c04:
    if ((uint)uVar14 < *puVar24) {
      do {
        if (*(int *)(*(longlong *)(puVar23 + 4) + uVar14 * 4) != 0) {
          iVar9 = 2;
          break;
        }
        uVar18 = (int)uVar14 + 1;
        uVar14 = (ulonglong)uVar18;
      } while (uVar18 < *puVar24);
    }
  }
  *puVar23 = *puVar24;
  if (param_3 != (int *)0x0) {
    FUN_1e5dd16b4d0(*(undefined8 *)(puVar23 + 4),param_3,uVar20 << 2);
  }
  if (param_4 != '\0') {
    if (bVar4) {
      uVar20 = (ulonglong)*puVar23;
    }
    FUN_1e5dcf92ef0(param_1,uVar20,*(undefined8 *)(puVar23 + 4),*(undefined8 *)(puVar23 + 2));
  }
  *(undefined1 *)(param_1 + 0x409) = 1;
  if (*(longlong *)(param_1 + 0x3d8) != 0) {
    if (iVar9 == 1) {
      plVar21 = *(longlong **)(param_1 + 0xa0);
      puVar23 = *(uint **)(param_1 + 0x410);
      local_90 = plVar21[6];
      local_a4 = 0;
      local_b0 = (uint *)0x0;
      if (((puVar23 == (uint *)0x0) ||
          (local_60 = plVar21, local_48 = puVar23,
          local_c4 = (**(code **)(param_1 + 0x2a0))(param_1,0x63766172,plVar21,&local_a8),
          local_c4 != 0)) || (local_c4 = FUN_1e5dcf79e20(plVar21,local_a8), local_c4 != 0)) {
        return 0;
      }
      lVar15 = plVar21[7];
      lVar5 = *plVar21;
      iVar9 = FUN_1e5dcf7a060(plVar21);
      if (iVar9 != 0x10000) {
        local_c4 = 0;
        FUN_1e5dcf79f60(plVar21);
        return (ulonglong)local_c4;
      }
      uVar6 = FUN_1e5dcf7a100(plVar21);
      local_b8 = (uint)uVar6;
      uVar6 = FUN_1e5dcf7a100(plVar21);
      if (local_a8 < (uint)uVar6 + (local_b8 & 0xfff) * 4) {
        local_c4 = 8;
        FUN_1e5dcf79f60(plVar21);
        return (ulonglong)local_c4;
      }
      local_bc = (uint)uVar6 + ((int)lVar15 - (int)lVar5);
      if ((local_b8 >> 0xf & 1) != 0) {
        uVar18 = (int)plVar21[7] - (int)*plVar21;
        if (local_bc < (uint)((int)plVar21[8] - (int)*plVar21)) {
          lVar15 = (ulonglong)local_bc + *plVar21;
        }
        else {
          lVar15 = plVar21[8];
        }
        plVar21[7] = lVar15;
        local_b0 = (uint *)FUN_1e5dcf92d80(plVar21,&local_a4);
        local_bc = (int)plVar21[7] - (int)*plVar21;
        if (uVar18 < (uint)((int)plVar21[8] - (int)*plVar21)) {
          lVar15 = (ulonglong)uVar18 + *plVar21;
        }
        else {
          lVar15 = plVar21[8];
        }
        plVar21[7] = lVar15;
      }
      lVar5 = local_90;
      lVar15 = FUN_1e5dcf7cd80(local_90,4,0,*puVar23 * 3,0,&local_c4);
      lVar26 = 0;
      local_80 = lVar15;
      if ((local_c4 == 0) &&
         (local_88 = FUN_1e5dcf7ce50(lVar5,4,0,*(undefined4 *)(param_1 + 0x3d0),0,&local_c4),
         lVar26 = local_88, local_c4 == 0)) {
        local_b8 = local_b8 & 0xfff;
        local_98 = 0;
        local_68 = lVar15 + (ulonglong)*puVar23 * 4;
        local_70 = local_68 + (ulonglong)*puVar23 * 4;
        if (local_b8 != 0) {
          do {
            puVar25 = (ushort *)0x0;
            uVar6 = FUN_1e5dcf7a100(plVar21);
            uVar7 = FUN_1e5dcf7a100(plVar21);
            if ((short)uVar7 < 0) {
              uVar18 = 0;
              puVar16 = puVar25;
              if (*puVar23 != 0) {
                do {
                  sVar8 = FUN_1e5dcf7a100(plVar21);
                  uVar19 = (int)puVar16 + 1;
                  *(int *)(lVar15 + (longlong)puVar16 * 4) = (int)sVar8 << 2;
                  uVar18 = *puVar23;
                  puVar16 = (ushort *)(ulonglong)uVar19;
                } while (uVar19 < uVar18);
              }
            }
            else {
              if (puVar23[0x1a] <= (uVar7 & 0xfff)) {
                local_c4 = 8;
                lVar26 = local_88;
                goto LAB_1e5dcf96143;
              }
              uVar18 = *puVar23;
              lVar15 = *(longlong *)(puVar23 + 0x1c) + (ulonglong)((uVar7 & 0xfff) * uVar18) * 4;
            }
            lVar5 = local_68;
            if ((uVar7 >> 0xe & 1) != 0) {
              uVar19 = 0;
              puVar16 = puVar25;
              if (uVar18 != 0) {
                do {
                  sVar8 = FUN_1e5dcf7a100(plVar21);
                  uVar18 = (int)puVar16 + 1;
                  *(int *)(lVar5 + (longlong)puVar16 * 4) = (int)sVar8 << 2;
                  uVar19 = *puVar23;
                  puVar16 = (ushort *)(ulonglong)uVar18;
                } while (uVar18 < uVar19);
              }
              lVar5 = local_70;
              puVar16 = puVar25;
              if (uVar19 != 0) {
                do {
                  sVar8 = FUN_1e5dcf7a100(plVar21);
                  uVar18 = (int)puVar16 + 1;
                  *(int *)(lVar5 + (longlong)puVar16 * 4) = (int)sVar8 << 2;
                  puVar16 = (ushort *)(ulonglong)uVar18;
                } while (uVar18 < *puVar23);
              }
            }
            local_9c = FUN_1e5dcf91d10(puVar23,uVar7,lVar15,local_68,local_70);
            if (local_9c != 0) {
              local_78 = (int)plVar21[7] - (int)*plVar21;
              if (local_bc < (uint)((int)plVar21[8] - (int)*plVar21)) {
                lVar15 = (ulonglong)local_bc + *plVar21;
              }
              else {
                lVar15 = plVar21[8];
              }
              plVar21[7] = lVar15;
              if ((uVar7 >> 0xd & 1) == 0) {
                local_a0 = local_a4;
                puVar16 = puVar25;
                puVar23 = local_b0;
              }
              else {
                puVar16 = (ushort *)FUN_1e5dcf92d80(plVar21,&local_a0);
                puVar23 = (uint *)puVar16;
              }
              uVar19 = local_a0;
              uVar18 = local_a0;
              if (local_a0 == 0) {
                uVar18 = *(uint *)(param_1 + 0x3d0);
              }
              local_58 = puVar16;
              puVar17 = (undefined4 *)FUN_1e5dcf92c20(plVar21,uVar18);
              lVar15 = local_88;
              iVar9 = local_9c;
              local_50 = puVar17;
              if ((puVar23 == (uint *)0x0) || (puVar17 == (undefined4 *)0x0)) {
                if (puVar16 != (ushort *)&DAT_ffffffffffffffff) goto LAB_1e5dcf9609b;
              }
              else if (puVar16 == (ushort *)&DAT_ffffffffffffffff) {
                if (*(int *)(param_1 + 0x3d0) != 0) {
                  do {
                    iVar2 = *(int *)(lVar15 + (longlong)puVar25 * 4);
                    lVar5 = (longlong)puVar25 * 4;
                    iVar10 = FUN_1e5dcf77760(puVar17[(longlong)puVar25],iVar9);
                    uVar18 = (int)puVar25 + 1;
                    puVar25 = (ushort *)(ulonglong)uVar18;
                    *(int *)(lVar15 + lVar5) = iVar10 + iVar2;
                    plVar21 = local_60;
                  } while (uVar18 < *(uint *)(param_1 + 0x3d0));
                }
              }
              else {
                if (uVar19 != 0) {
                  uVar14 = (ulonglong)uVar19;
                  do {
                    uVar7 = *(ushort *)puVar23;
                    if ((uint)uVar7 < *(uint *)(param_1 + 0x3d0)) {
                      iVar2 = *(int *)(local_88 + (ulonglong)uVar7 * 4);
                      piVar22 = (int *)(local_88 + (ulonglong)uVar7 * 4);
                      iVar10 = FUN_1e5dcf77760(*puVar17,iVar9);
                      *piVar22 = iVar10 + iVar2;
                    }
                    puVar23 = (uint *)((longlong)puVar23 + 2);
                    puVar17 = puVar17 + 1;
                    uVar14 = uVar14 - 1;
                    plVar21 = local_60;
                    puVar16 = local_58;
                  } while (uVar14 != 0);
                }
LAB_1e5dcf9609b:
                puVar17 = local_50;
                FUN_1e5dcf7cd10(local_90,puVar16);
              }
              FUN_1e5dcf7cd10(local_90,puVar17);
              if (local_78 < (uint)((int)plVar21[8] - (int)*plVar21)) {
                lVar15 = (ulonglong)local_78 + *plVar21;
              }
              else {
                lVar15 = plVar21[8];
              }
              plVar21[7] = lVar15;
              puVar23 = local_48;
            }
            local_98 = local_98 + 1;
            local_bc = local_bc + uVar6;
            lVar15 = local_80;
          } while (local_98 < local_b8);
        }
        lVar26 = local_88;
        uVar14 = 0;
        if (*(int *)(param_1 + 0x3d0) != 0) {
          do {
            uVar18 = (int)uVar14 + 1;
            piVar22 = (int *)(*(longlong *)(param_1 + 0x3d8) + uVar14 * 4);
            *piVar22 = *piVar22 + (*(int *)(local_88 + uVar14 * 4) + 0x200 >> 10);
            uVar14 = (ulonglong)uVar18;
          } while (uVar18 < *(uint *)(param_1 + 0x3d0));
        }
        FUN_1e5dcf76730(param_1 + 0xa8,&LAB_1e5dcf944d0,0);
      }
LAB_1e5dcf96143:
      if (local_b0 != (uint *)&DAT_ffffffffffffffff) {
        FUN_1e5dcf7cd10(local_90,local_b0);
      }
      FUN_1e5dcf7cd10(local_90,lVar26);
      FUN_1e5dcf7cd10(local_90,lVar15);
      FUN_1e5dcf79f60(plVar21);
      return (ulonglong)local_c4;
    }
    if (iVar9 == 2) {
      FUN_1e5dcf7cd10(local_80);
      *(undefined8 *)(param_1 + 0x3d8) = 0;
      uVar14 = FUN_1e5dcf946e0(param_1,*(undefined8 *)(param_1 + 0xa0));
      return uVar14;
    }
  }
  return (ulonglong)local_c0;
}

