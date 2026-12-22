/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcf91020
 * RVA: 0x391020
 * Ghidra symbol: FUN_1e5dcf91020
 * Signature: undefined FUN_1e5dcf91020(void)
 */

ulonglong FUN_1e5dcf91020(longlong *param_1,longlong param_2,longlong param_3)

{
  longlong lVar1;
  int *piVar2;
  int *piVar3;
  int *piVar4;
  undefined1 *puVar5;
  ushort uVar6;
  ushort uVar7;
  short sVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  int iVar12;
  longlong lVar13;
  int *piVar14;
  undefined4 *puVar15;
  undefined8 *puVar16;
  longlong lVar17;
  undefined1 *puVar18;
  uint uVar19;
  ulonglong uVar20;
  uint uVar21;
  ushort *puVar22;
  undefined4 *puVar23;
  ulonglong uVar24;
  int *piVar25;
  longlong *plVar26;
  longlong lVar27;
  uint *puVar28;
  ulonglong uVar29;
  longlong *plVar30;
  uint local_108;
  uint local_104;
  uint local_100;
  undefined8 *local_f8;
  uint local_f0;
  uint local_ec;
  int local_e8;
  uint local_e4;
  uint local_e0;
  longlong local_d8;
  undefined1 *local_d0;
  int *local_c8;
  longlong local_c0;
  uint local_b8;
  uint local_b4;
  ushort *local_b0;
  ushort *local_a8;
  longlong local_a0;
  longlong local_98;
  longlong local_90;
  longlong *local_88;
  ulonglong local_80;
  undefined4 *local_78;
  int *local_70;
  longlong local_68;
  longlong local_60;
  uint *local_58;
  longlong local_50;
  
  uVar19 = *(uint *)((longlong)param_1 + 0x24);
  local_50 = *param_1;
  local_d8 = 0;
  local_f8 = (undefined8 *)0x0;
  plVar30 = *(longlong **)(local_50 + 0xa0);
  puVar28 = *(uint **)(local_50 + 0x410);
  local_d0 = (undefined1 *)0x0;
  local_c0 = plVar30[6];
  local_b4 = (uint)*(ushort *)(param_2 + 2);
  local_f0 = 0;
  uVar21 = *(ushort *)(param_2 + 2) + 4;
  uVar29 = (ulonglong)uVar21;
  local_a8 = (ushort *)0x0;
  local_b0 = (ushort *)0x0;
  local_c8 = (int *)0x0;
  if ((*(char *)(local_50 + 0x409) == '\0') || (puVar28 == (uint *)0x0)) {
    return 6;
  }
  if (uVar21 != 0) {
    uVar24 = (ulonglong)uVar21;
    lVar13 = 0;
    do {
      *(int *)(lVar13 + param_3) = *(int *)(lVar13 + *(longlong *)(param_2 + 8)) << 6;
      *(int *)(lVar13 + 4 + param_3) = *(int *)(lVar13 + 4 + *(longlong *)(param_2 + 8)) << 6;
      uVar24 = uVar24 - 1;
      lVar13 = lVar13 + 8;
    } while (uVar24 != 0);
  }
  if (uVar19 < puVar28[0x1e]) {
    iVar9 = *(int *)(*(longlong *)(puVar28 + 0x20) + (ulonglong)(uVar19 + 1) * 4);
    iVar12 = *(int *)(*(longlong *)(puVar28 + 0x20) + (ulonglong)uVar19 * 4);
    if (iVar12 != iVar9) {
      uVar19 = iVar9 - iVar12;
      local_104 = uVar21;
      local_88 = plVar30;
      local_58 = puVar28;
      uVar24 = FUN_1e5dcf7aad0(plVar30);
      local_108 = (uint)uVar24;
      if (local_108 != 0) {
        return uVar24;
      }
      uVar24 = FUN_1e5dcf79e20(plVar30,uVar19);
      local_108 = (uint)uVar24;
      if (local_108 != 0) {
        return uVar24;
      }
      lVar13 = plVar30[7];
      lVar27 = *plVar30;
      uVar6 = FUN_1e5dcf7a100(plVar30);
      uVar7 = FUN_1e5dcf7a100(plVar30);
      if ((uVar19 < uVar7) || (local_e0 = uVar6 & 0xfff, uVar19 < local_e0 * 4)) {
        local_108 = 8;
      }
      else {
        local_100 = (uint)uVar7 + ((int)lVar13 - (int)lVar27);
        if ((short)uVar6 < 0) {
          uVar19 = (int)plVar30[7] - (int)*plVar30;
          if (local_100 < (uint)((int)plVar30[8] - (int)*plVar30)) {
            lVar13 = (ulonglong)local_100 + *plVar30;
          }
          else {
            lVar13 = plVar30[8];
          }
          plVar30[7] = lVar13;
          local_a8 = (ushort *)FUN_1e5dcf92d80(plVar30,&local_f0);
          local_100 = (int)plVar30[7] - (int)*plVar30;
          if (uVar19 < (uint)((int)plVar30[8] - (int)*plVar30)) {
            lVar13 = (ulonglong)uVar19 + *plVar30;
          }
          else {
            lVar13 = plVar30[8];
          }
          plVar30[7] = lVar13;
        }
        lVar27 = local_c0;
        lVar13 = FUN_1e5dcf7cd80(local_c0,4,0,*puVar28 * 3,0,&local_108);
        local_68 = lVar13;
        if ((((local_108 == 0) &&
             (piVar14 = (int *)FUN_1e5dcf7ce50(lVar27,4,0,uVar21 * 2,0,&local_108),
             local_c8 = piVar14, local_108 == 0)) &&
            (local_d8 = FUN_1e5dcf7cd80(lVar27,8,0,uVar21,0,&local_108), local_108 == 0)) &&
           ((local_f8 = (undefined8 *)FUN_1e5dcf7cd80(lVar27,8,0,uVar21,0,&local_108),
            local_108 == 0 &&
            (local_d0 = (undefined1 *)FUN_1e5dcf7cd80(lVar27,1,0,uVar21,0,&local_108),
            local_108 == 0)))) {
          local_98 = lVar13 + (ulonglong)*puVar28 * 4;
          local_a0 = local_98 + (ulonglong)*puVar28 * 4;
          local_90 = uVar29 * 4;
          local_80 = (ulonglong)uVar21;
          local_70 = piVar14 + uVar29;
          if (uVar21 != 0) {
            uVar24 = (ulonglong)uVar21;
            lVar17 = 0;
            do {
              *(int *)(lVar17 + local_d8) = *(int *)(lVar17 + *(longlong *)(param_2 + 8)) << 0x10;
              *(int *)(lVar17 + 4 + local_d8) =
                   *(int *)(lVar17 + 4 + *(longlong *)(param_2 + 8)) << 0x10;
              uVar24 = uVar24 - 1;
              lVar17 = lVar17 + 8;
            } while (uVar24 != 0);
          }
          local_e4 = 0;
          if (local_e0 != 0) {
            do {
              uVar24 = 0;
              uVar6 = FUN_1e5dcf7a100(plVar30);
              uVar7 = FUN_1e5dcf7a100(plVar30);
              if ((short)uVar7 < 0) {
                uVar19 = 0;
                uVar20 = uVar24;
                if (*puVar28 != 0) {
                  do {
                    sVar8 = FUN_1e5dcf7a100(plVar30);
                    uVar21 = (int)uVar20 + 1;
                    *(int *)(lVar13 + uVar20 * 4) = (int)sVar8 << 2;
                    uVar19 = *puVar28;
                    uVar20 = (ulonglong)uVar21;
                  } while (uVar21 < uVar19);
                }
              }
              else {
                if (puVar28[0x1a] <= (uVar7 & 0xfff)) {
                  local_108 = 8;
                  goto LAB_1e5dcf91969;
                }
                uVar19 = *puVar28;
                lVar13 = *(longlong *)(puVar28 + 0x1c) + (ulonglong)((uVar7 & 0xfff) * uVar19) * 4;
              }
              lVar27 = local_98;
              if ((uVar7 >> 0xe & 1) != 0) {
                uVar21 = 0;
                uVar20 = uVar24;
                if (uVar19 != 0) {
                  do {
                    sVar8 = FUN_1e5dcf7a100(plVar30);
                    uVar19 = (int)uVar20 + 1;
                    *(int *)(lVar27 + uVar20 * 4) = (int)sVar8 << 2;
                    uVar21 = *puVar28;
                    uVar20 = (ulonglong)uVar19;
                  } while (uVar19 < uVar21);
                }
                lVar27 = local_a0;
                if (uVar21 != 0) {
                  do {
                    sVar8 = FUN_1e5dcf7a100(plVar30);
                    uVar19 = (int)uVar24 + 1;
                    *(int *)(lVar27 + uVar24 * 4) = (int)sVar8 << 2;
                    uVar24 = (ulonglong)uVar19;
                  } while (uVar19 < *puVar28);
                }
              }
              iVar9 = FUN_1e5dcf91d10(puVar28,uVar7,lVar13,local_98,local_a0);
              lVar27 = local_c0;
              local_e8 = iVar9;
              if (iVar9 != 0) {
                local_b8 = (int)plVar30[7] - (int)*plVar30;
                if (local_100 < (uint)((int)plVar30[8] - (int)*plVar30)) {
                  lVar13 = (ulonglong)local_100 + *plVar30;
                }
                else {
                  lVar13 = plVar30[8];
                }
                plVar30[7] = lVar13;
                if ((uVar7 >> 0xd & 1) == 0) {
                  local_ec = local_f0;
                  puVar22 = local_a8;
                }
                else {
                  local_b0 = (ushort *)FUN_1e5dcf92d80(plVar30,&local_ec);
                  puVar22 = local_b0;
                }
                uVar19 = local_ec;
                uVar24 = (ulonglong)local_ec;
                uVar29 = uVar24;
                if (local_ec == 0) {
                  uVar29 = (ulonglong)local_104;
                }
                lVar13 = FUN_1e5dcf92c20(plVar30,uVar29);
                local_60 = lVar13;
                puVar15 = (undefined4 *)FUN_1e5dcf92c20(plVar30,uVar29);
                puVar5 = local_d0;
                local_78 = puVar15;
                if (((puVar22 != (ushort *)0x0) && (puVar15 != (undefined4 *)0x0)) && (lVar13 != 0))
                {
                  if (puVar22 == (ushort *)&DAT_ffffffffffffffff) {
                    if (local_104 != 0) {
                      lVar27 = (longlong)puVar15 - (longlong)local_c8;
                      piVar14 = local_c8;
                      uVar29 = local_80;
                      do {
                        puVar23 = (undefined4 *)((longlong)piVar14 + lVar27);
                        iVar9 = *piVar14;
                        iVar12 = *(int *)(local_90 + (longlong)piVar14);
                        iVar10 = FUN_1e5dcf77760(*(undefined4 *)
                                                  ((longlong)puVar23 + (lVar13 - (longlong)puVar15))
                                                 ,local_e8);
                        iVar11 = FUN_1e5dcf77760(*puVar23,local_e8);
                        *piVar14 = iVar9 + iVar10;
                        *(int *)(local_90 + (longlong)piVar14) = iVar11 + iVar12;
                        piVar14 = piVar14 + 1;
                        uVar29 = uVar29 - 1;
                        plVar30 = local_88;
                      } while (uVar29 != 0);
                    }
                  }
                  else {
                    if (local_104 != 0) {
                      uVar29 = (ulonglong)local_104;
                      puVar16 = local_f8;
                      puVar18 = local_d0;
                      do {
                        *puVar18 = 0;
                        puVar18 = puVar18 + 1;
                        *puVar16 = *(undefined8 *)
                                    ((longlong)puVar16 + (local_d8 - (longlong)local_f8));
                        puVar16 = puVar16 + 1;
                        uVar29 = uVar29 - 1;
                      } while (uVar29 != 0);
                    }
                    puVar16 = local_f8;
                    uVar21 = local_104;
                    if (uVar19 != 0) {
                      lVar13 = lVar13 - (longlong)puVar15;
                      do {
                        uVar7 = *puVar22;
                        uVar19 = (uint)uVar7;
                        if (uVar19 < uVar21) {
                          puVar5[uVar7] = 1;
                          iVar12 = FUN_1e5dcf77760(*(undefined4 *)((longlong)puVar15 + lVar13),iVar9
                                                  );
                          puVar16 = local_f8;
                          *(int *)(local_f8 + uVar19) = *(int *)(local_f8 + uVar19) + iVar12;
                          iVar12 = FUN_1e5dcf77760(*puVar15,iVar9);
                          piVar14 = (int *)((longlong)puVar16 + (ulonglong)uVar19 * 8 + 4);
                          *piVar14 = *piVar14 + iVar12;
                          uVar21 = local_104;
                        }
                        puVar22 = puVar22 + 1;
                        puVar15 = puVar15 + 1;
                        uVar24 = uVar24 - 1;
                        plVar30 = local_88;
                      } while (uVar24 != 0);
                    }
                    lVar13 = local_d8;
                    FUN_1e5dcf952d0(param_2,puVar16,local_d8,local_d0);
                    if (uVar21 != 0) {
                      piVar14 = (int *)(lVar13 + 4);
                      lVar13 = (longlong)local_f8 - lVar13;
                      piVar25 = local_70;
                      uVar29 = local_80;
                      do {
                        iVar9 = *(int *)((longlong)piVar14 + lVar13);
                        iVar12 = *piVar14;
                        iVar10 = *piVar25;
                        piVar2 = (int *)((longlong)piVar14 + lVar13 + -4);
                        piVar4 = piVar14 + -1;
                        piVar14 = piVar14 + 2;
                        piVar3 = (int *)((longlong)piVar25 +
                                        ((longlong)local_c8 - (longlong)local_70));
                        *piVar3 = *piVar3 + (*piVar2 - *piVar4);
                        *piVar25 = iVar10 + (iVar9 - iVar12);
                        uVar29 = uVar29 - 1;
                        piVar25 = piVar25 + 1;
                      } while (uVar29 != 0);
                    }
                  }
                }
                lVar27 = local_c0;
                uVar29 = (ulonglong)local_104;
                if (local_b0 != (ushort *)&DAT_ffffffffffffffff) {
                  FUN_1e5dcf7cd10(local_c0,local_b0);
                  local_b0 = (ushort *)0x0;
                }
                FUN_1e5dcf7cd10(lVar27,local_60);
                FUN_1e5dcf7cd10(lVar27,local_78);
                puVar28 = local_58;
                if (local_b8 < (uint)((int)plVar30[8] - (int)*plVar30)) {
                  plVar30[7] = (ulonglong)local_b8 + *plVar30;
                }
                else {
                  plVar30[7] = plVar30[8];
                }
              }
              local_e4 = local_e4 + 1;
              local_100 = local_100 + uVar6;
              lVar13 = local_68;
              piVar14 = local_c8;
            } while (local_e4 < local_e0);
          }
          lVar17 = 0;
          iVar9 = (int)uVar29;
          if ((*(byte *)(local_50 + 0x418) & 2) != 0) {
            piVar14[local_b4] = 0;
            local_70[local_b4] = 0;
            piVar14[iVar9 - 3U] = 0;
            local_70[iVar9 - 3U] = 0;
          }
          if ((*(byte *)(local_50 + 0x418) & 0x10) != 0) {
            piVar14[iVar9 - 2U] = 0;
            local_70[iVar9 - 2U] = 0;
            piVar14[iVar9 - 1U] = 0;
            local_70[iVar9 - 1U] = 0;
          }
          if (iVar9 != 0) {
            piVar25 = local_70;
            do {
              lVar17 = lVar17 + 8;
              piVar4 = (int *)(param_3 + -8 + lVar17);
              *piVar4 = *piVar4 + (*(int *)((longlong)piVar25 +
                                           ((longlong)piVar14 - (longlong)local_70)) + 0x200 >> 10);
              piVar4 = (int *)(param_3 + -4 + lVar17);
              *piVar4 = *piVar4 + (*piVar25 + 0x200 >> 10);
              piVar4 = (int *)(*(longlong *)(param_2 + 8) + -8 + lVar17);
              *piVar4 = *piVar4 + (int)(short)((uint)(*(int *)((longlong)piVar25 +
                                                              ((longlong)piVar14 -
                                                              (longlong)local_70)) + 0x8000) >> 0x10
                                              );
              piVar4 = (int *)(*(longlong *)(param_2 + 8) + -4 + lVar17);
              *piVar4 = *piVar4 + (int)(short)((uint)(*piVar25 + 0x8000) >> 0x10);
              uVar29 = uVar29 - 1;
              piVar25 = piVar25 + 1;
            } while (uVar29 != 0);
          }
          plVar26 = (longlong *)(param_2 + 8);
          if ((*(byte *)(local_50 + 0x418) & 2) == 0) {
            lVar17 = (ulonglong)(iVar9 - 4) * 8;
            lVar1 = (ulonglong)(iVar9 - 3) * 8;
            param_1[0xb] = *(longlong *)(lVar17 + *plVar26);
            param_1[0xc] = *(longlong *)(lVar1 + *plVar26);
            uVar19 = (*(int *)(lVar1 + param_3) - *(int *)(lVar17 + param_3)) + 0x20;
            *(int *)(param_1 + 10) =
                 (int)((uVar19 & 0xffffffc0) + ((int)uVar19 >> 0x1f & 0x3fU)) >> 6;
          }
          if ((*(byte *)(local_50 + 0x418) & 0x10) == 0) {
            lVar17 = (ulonglong)(iVar9 - 2) * 8;
            lVar1 = (ulonglong)(iVar9 - 1) * 8;
            param_1[0x22] = *(longlong *)(lVar17 + *plVar26);
            param_1[0x23] = *(longlong *)(lVar1 + *plVar26);
            uVar19 = (*(int *)(lVar1 + 4 + param_3) - *(int *)(lVar17 + 4 + param_3)) + 0x20;
            *(int *)((longlong)param_1 + 0x10c) =
                 (int)((uVar19 & 0xffffffc0) + ((int)uVar19 >> 0x1f & 0x3fU)) >> 6;
          }
        }
LAB_1e5dcf91969:
        if (local_a8 != (ushort *)&DAT_ffffffffffffffff) {
          FUN_1e5dcf7cd10(lVar27,local_a8);
        }
        FUN_1e5dcf7cd10(lVar27,local_d8);
        FUN_1e5dcf7cd10(lVar27,local_f8);
        FUN_1e5dcf7cd10(lVar27,local_d0);
        FUN_1e5dcf7cd10(lVar27,lVar13);
        FUN_1e5dcf7cd10(lVar27,local_c8);
      }
      FUN_1e5dcf79f60(plVar30);
      return (ulonglong)local_108;
    }
  }
  return 0;
}

