/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dce46e50
 * RVA: 0x246E50
 * Ghidra symbol: FUN_1e5dce46e50
 * Signature: undefined FUN_1e5dce46e50(void)
 */

longlong * FUN_1e5dce46e50(longlong *param_1,undefined8 *param_2)

{
  ulonglong uVar1;
  byte bVar2;
  undefined1 uVar3;
  bool bVar4;
  bool bVar5;
  undefined8 ***pppuVar6;
  byte ***pppbVar7;
  int iVar8;
  char cVar9;
  int iVar10;
  uint uVar11;
  int iVar12;
  uint uVar13;
  undefined8 *puVar14;
  longlong lVar15;
  undefined8 ****ppppuVar16;
  byte ****ppppbVar17;
  longlong *plVar18;
  longlong lVar19;
  longlong lVar20;
  undefined8 ****ppppuVar21;
  undefined7 uVar23;
  longlong lVar22;
  ulonglong uVar24;
  ulonglong uVar25;
  byte bVar26;
  ulonglong uVar27;
  ulonglong uVar28;
  bool bVar29;
  byte local_res20;
  char local_174 [4];
  int local_170;
  int local_16c;
  uint local_168;
  int local_164;
  int local_160 [2];
  ulonglong local_158;
  int local_150 [2];
  undefined8 ***local_148;
  undefined8 uStack_140;
  longlong local_138;
  ulonglong local_130;
  longlong **local_128;
  longlong *local_120;
  longlong *local_118;
  undefined8 ***local_110;
  undefined8 uStack_108;
  ulonglong local_100;
  ulonglong uStack_f8;
  ulonglong local_f0;
  byte ***local_e8;
  undefined8 uStack_e0;
  longlong local_d8;
  ulonglong local_d0;
  undefined8 *local_c8;
  undefined8 ***local_c0;
  undefined8 uStack_b8;
  undefined8 local_b0;
  ulonglong uStack_a8;
  undefined8 **local_a0;
  undefined8 *local_98;
  longlong **local_90;
  int *local_88;
  int *local_80;
  int *local_78;
  char **local_70;
  char *local_68;
  int *local_60;
  int *local_58;
  
  iVar12 = 0;
  *param_1 = 0;
  param_1[1] = 0;
  param_1[2] = 0;
  param_1[3] = 0xf;
  *(undefined1 *)param_1 = 0;
  local_168 = 1;
  FUN_1e5dcc1e9f0(0,param_2[2] + 0x40);
  local_16c = 0;
  local_164 = 0;
  local_160[0] = 0;
  local_174[0] = '\0';
  local_150[0] = -1;
  bVar4 = false;
  bVar5 = false;
  local_170 = 0;
  bVar26 = 0;
  local_res20 = 0;
  local_128 = &local_118;
  local_a0 = &local_c8;
  local_68 = local_174;
  local_60 = local_150;
  local_58 = &local_16c;
  local_90 = &local_118;
  local_88 = &local_164;
  local_80 = local_160;
  local_78 = &local_16c;
  local_70 = &local_68;
  local_158 = 0;
  uVar27 = param_2[2];
  local_120 = param_1;
  local_118 = param_1;
  local_c8 = param_2;
  local_98 = param_2;
  if (uVar27 != 0) {
    do {
      uVar24 = local_158;
      puVar14 = param_2;
      if (0xf < (ulonglong)param_2[3]) {
        puVar14 = (undefined8 *)*param_2;
      }
      bVar2 = *(byte *)((longlong)puVar14 + local_158);
      if (local_158 + 1 < uVar27) {
        puVar14 = param_2;
        if (0xf < (ulonglong)param_2[3]) {
          puVar14 = (undefined8 *)*param_2;
        }
        cVar9 = *(char *)((longlong)puVar14 + local_158 + 1);
      }
      else {
        cVar9 = '\0';
      }
      iVar8 = iVar12;
      if (iVar12 == 0) {
        if (bVar2 == 0x2d) {
          if (cVar9 == '-') {
            uVar24 = local_158 + 2;
            if (uVar24 < uVar27) {
              uVar27 = param_2[3];
              puVar14 = param_2;
              if (0xf < uVar27) {
                puVar14 = (undefined8 *)*param_2;
              }
              if ((*(char *)((longlong)puVar14 + local_158 + 2) == '[') &&
                 (uVar25 = param_2[2], uVar24 < uVar25)) {
                puVar14 = param_2;
                if (0xf < uVar27) {
                  puVar14 = (undefined8 *)*param_2;
                }
                if (*(char *)((longlong)puVar14 + uVar24) == '[') {
                  for (uVar24 = local_158 + 3; uVar24 < uVar25; uVar24 = uVar24 + 1) {
                    puVar14 = param_2;
                    if (0xf < uVar27) {
                      puVar14 = (undefined8 *)*param_2;
                    }
                    if (*(char *)((longlong)puVar14 + uVar24) != '=') {
                      puVar14 = param_2;
                      if (0xf < uVar27) {
                        puVar14 = (undefined8 *)*param_2;
                      }
                      if (*(char *)((longlong)puVar14 + uVar24) == '[') {
                        uVar28 = (uVar24 - local_158) + 1;
                        local_c0 = (undefined8 ****)0x0;
                        uStack_b8 = 0;
                        local_b0 = 0;
                        uStack_a8 = 0;
                        if (uVar25 < local_158) goto LAB_1e5dce480ec;
                        if (uVar25 - local_158 < uVar28) {
                          uVar28 = uVar25 - local_158;
                        }
                        puVar14 = param_2;
                        if (0xf < uVar27) {
                          puVar14 = (undefined8 *)*param_2;
                        }
                        FUN_1e5dcc0ca90(&local_c0,(longlong)puVar14 + local_158,uVar28);
                        local_168 = local_168 | 4;
                        ppppuVar16 = &local_c0;
                        if (0xf < uStack_a8) {
                          ppppuVar16 = (undefined8 ****)local_c0;
                        }
                        FUN_1e5dcc2a7f0(param_1,ppppuVar16,local_b0);
                        FUN_1e5dcc10ce0(&local_c0);
                        local_158 = uVar24;
                        bVar26 = local_res20;
                        local_170 = 4;
                        iVar8 = 4;
                        goto LAB_1e5dce4809c;
                      }
                      break;
                    }
                  }
                }
              }
            }
            uVar27 = param_1[2];
            uVar24 = param_1[3];
            if (uVar27 < uVar24) {
              param_1[2] = uVar27 + 1;
              plVar18 = param_1;
              if (0xf < uVar24) {
                plVar18 = (longlong *)*param_1;
              }
              *(undefined1 *)((longlong)plVar18 + uVar27) = 0x2d;
              *(undefined1 *)((longlong)plVar18 + uVar27 + 1) = 0;
            }
            else {
              if (uVar27 == 0x7fffffffffffffff) goto LAB_1e5dce480e6;
              uVar25 = uVar27 + 1 | 0xf;
              if (uVar25 < 0x8000000000000000) {
                if (0x7fffffffffffffff - (uVar24 >> 1) < uVar24) {
                  uVar25 = 0x7fffffffffffffff;
                }
                else {
                  uVar28 = (uVar24 >> 1) + uVar24;
                  if (uVar25 < uVar28) {
                    uVar25 = uVar28;
                  }
                }
              }
              else {
                uVar25 = 0x7fffffffffffffff;
              }
              lVar15 = FUN_1e5dcc108e0(uVar25 + 1);
              param_1[2] = uVar27 + 1;
              param_1[3] = uVar25;
              if (uVar24 < 0x10) {
                FUN_1e5dd16b4d0(lVar15,param_1);
                *(undefined1 *)(uVar27 + lVar15) = 0x2d;
                *(undefined1 *)(uVar27 + 1 + lVar15) = 0;
              }
              else {
                lVar20 = *param_1;
                FUN_1e5dd16b4d0(lVar15,lVar20);
                *(undefined1 *)(uVar27 + lVar15) = 0x2d;
                *(undefined1 *)(uVar27 + 1 + lVar15) = 0;
                lVar22 = lVar20;
                if ((0xfff < uVar24 + 1) &&
                   (lVar22 = *(longlong *)(lVar20 + -8), 0x1f < (lVar20 - lVar22) - 8U))
                goto LAB_1e5dce480cf;
                thunk_FUN_1e5dcd2e250(lVar22);
              }
              *param_1 = lVar15;
              bVar4 = bVar5;
            }
            uVar27 = param_1[2];
            uVar24 = param_1[3];
            if (uVar27 < uVar24) {
              param_1[2] = uVar27 + 1;
              plVar18 = param_1;
              if (0xf < uVar24) {
                plVar18 = (longlong *)*param_1;
              }
              *(undefined2 *)((longlong)plVar18 + uVar27) = 0x2d;
            }
            else {
              if (uVar27 == 0x7fffffffffffffff) goto LAB_1e5dce480e6;
              uVar25 = uVar27 + 1 | 0xf;
              if (uVar25 < 0x8000000000000000) {
                if (0x7fffffffffffffff - (uVar24 >> 1) < uVar24) {
                  uVar25 = 0x7fffffffffffffff;
                }
                else {
                  uVar28 = (uVar24 >> 1) + uVar24;
                  if (uVar25 < uVar28) {
                    uVar25 = uVar28;
                  }
                }
              }
              else {
                uVar25 = 0x7fffffffffffffff;
              }
              lVar15 = FUN_1e5dcc108e0(uVar25 + 1);
              param_1[2] = uVar27 + 1;
              param_1[3] = uVar25;
              if (uVar24 < 0x10) {
                FUN_1e5dd16b4d0(lVar15,param_1);
                *(undefined2 *)(lVar15 + uVar27) = 0x2d;
              }
              else {
                lVar20 = *param_1;
                FUN_1e5dd16b4d0(lVar15,lVar20);
                *(undefined2 *)(lVar15 + uVar27) = 0x2d;
                lVar22 = lVar20;
                if ((0xfff < uVar24 + 1) &&
                   (lVar22 = *(longlong *)(lVar20 + -8), 0x1f < (lVar20 - lVar22) - 8U))
                goto LAB_1e5dce480cf;
                thunk_FUN_1e5dcd2e250(lVar22);
              }
              *param_1 = lVar15;
            }
            bVar26 = local_res20;
            local_170 = 3;
            iVar8 = 3;
          }
          else {
LAB_1e5dce47642:
            iVar10 = isalpha((uint)bVar2);
            if ((iVar10 == 0) && (bVar2 != 0x5f)) {
              if (bVar2 == 0x28) {
                local_16c = local_16c + 1;
                FUN_1e5dcc29e30(param_1,0x28);
                iVar8 = local_170;
                if ((local_174[0] != '\0') && (local_150[0] < 0)) {
                  local_150[0] = local_16c;
                  local_158 = uVar24;
                  iVar8 = iVar12;
                }
              }
              else if (bVar2 == 0x29) {
                if ((local_174[0] == '\0') || (local_150[0] != local_16c)) {
                  FUN_1e5dcc29e30(param_1,0x29);
                  iVar8 = local_170;
                  if (0 < local_16c) {
                    local_16c = local_16c + -1;
                    local_158 = uVar24;
                    iVar8 = iVar12;
                  }
                }
                else {
                  FUN_1e5dcc29e30(param_1,0x29);
                  local_16c = local_16c + -1;
                  local_174[0] = '\0';
                  local_150[0] = -1;
                  uStack_e0 = 0;
                  local_d8 = 0;
                  local_d0 = 0xf;
                  local_e8 = (byte ***)0x0;
                  cVar9 = FUN_1e5dce481c0(&local_a0,uVar24 + 1,&local_e8);
                  uVar27 = local_d0;
                  pppbVar7 = local_e8;
                  if (cVar9 != '\0') {
                    ppppbVar17 = &local_e8;
                    if (0xf < local_d0) {
                      ppppbVar17 = (byte ****)local_e8;
                    }
                    if (local_d8 == 3) {
                      bVar29 = *(byte *)ppppbVar17 < 0x65;
                      if (((*(byte *)ppppbVar17 == 0x65) &&
                          (bVar29 = *(byte *)((longlong)ppppbVar17 + 1) < 0x6e,
                          *(byte *)((longlong)ppppbVar17 + 1) == 0x6e)) &&
                         (bVar29 = *(byte *)((longlong)ppppbVar17 + 2) < 100,
                         *(byte *)((longlong)ppppbVar17 + 2) == 100)) {
                        uVar11 = 0;
                      }
                      else {
                        uVar11 = -(uint)bVar29 | 1;
                      }
                      if (uVar11 == 0) goto LAB_1e5dce4774d;
                    }
                    FUN_1e5dce48100(&local_128);
                  }
LAB_1e5dce4774d:
                  bVar26 = local_res20;
                  iVar8 = local_170;
                  if (0xf < uVar27) {
                    FUN_1e5dcc11830(&local_e8,pppbVar7,uVar27);
                    local_158 = uVar24;
                    iVar8 = local_170;
                  }
                }
              }
              else {
                FUN_1e5dcc29e30(param_1,bVar2);
                local_158 = uVar24;
              }
            }
            else {
              uVar27 = uVar24 + 1;
              if (uVar27 < (ulonglong)param_2[2]) {
                do {
                  puVar14 = param_2;
                  if (0xf < (ulonglong)param_2[3]) {
                    puVar14 = (undefined8 *)*param_2;
                  }
                  bVar26 = *(byte *)((longlong)puVar14 + uVar27);
                  iVar12 = isalnum((uint)bVar26);
                } while (((iVar12 != 0) || (bVar26 == 0x5f)) &&
                        (uVar27 = uVar27 + 1, uVar27 < (ulonglong)param_2[2]));
              }
              local_148 = (undefined8 ****)0x0;
              uStack_140 = 0;
              lVar15 = 0;
              local_138 = 0;
              local_130 = 0;
              if ((ulonglong)param_2[2] < uVar24) {
LAB_1e5dce480ec:
                    /* WARNING: Subroutine does not return */
                FUN_1e5dcc20e30();
              }
              uVar28 = param_2[2] - uVar24;
              uVar25 = uVar27 - uVar24;
              if (uVar28 < uVar27 - uVar24) {
                uVar25 = uVar28;
              }
              puVar14 = param_2;
              if (0xf < (ulonglong)param_2[3]) {
                puVar14 = (undefined8 *)*param_2;
              }
              FUN_1e5dcc0ca90(&local_148,(longlong)puVar14 + uVar24,uVar25);
              uVar24 = local_130;
              lVar20 = local_138;
              pppuVar6 = local_148;
              local_168 = local_168 | 8;
              ppppuVar16 = &local_148;
              if (0xf < local_130) {
                ppppuVar16 = (undefined8 ****)local_148;
              }
              uVar11 = 0;
              lVar22 = lVar15;
              if (local_138 == 5) {
                do {
                  lVar19 = lVar22 + 1;
                  if (*(byte *)((longlong)ppppuVar16 + lVar22) != "local"[lVar22]) {
                    uVar13 = -(uint)(*(byte *)((longlong)ppppuVar16 + lVar22) <
                                    (byte)"local"[lVar22]) | 1;
                    break;
                  }
                  lVar22 = lVar19;
                  uVar13 = uVar11;
                } while (lVar19 != 5);
                if (uVar13 != 0) goto LAB_1e5dce478bc;
                cVar9 = FUN_1e5dce483e0(&local_90,&local_148);
                if (cVar9 != '\0') {
                  FUN_1e5dce48100(&local_128);
                }
                bVar4 = true;
                bVar5 = true;
              }
              else {
LAB_1e5dce478bc:
                ppppuVar16 = &local_148;
                if (0xf < local_130) {
                  ppppuVar16 = (undefined8 ****)local_148;
                }
                if ((local_138 == 8) && (iVar12 = memcmp(ppppuVar16,"function",8), iVar12 == 0)) {
                  local_174[0] = '\x01';
                  if (((bVar4) || (local_118[2] == 0)) ||
                     (iVar12 = (int)local_118[2] + -1, iVar12 < 0)) {
LAB_1e5dce47962:
                    bVar4 = false;
                    bVar5 = false;
                  }
                  else {
                    lVar22 = (longlong)iVar12;
                    do {
                      plVar18 = local_118;
                      if (0xf < (ulonglong)local_118[3]) {
                        plVar18 = (longlong *)*local_118;
                      }
                      cVar9 = *(char *)((longlong)plVar18 + lVar22);
                      if ((cVar9 != ' ') && (cVar9 != '\t')) {
                        if ((cVar9 != '\n') &&
                           (((local_16c == 0 && (local_164 == 0)) && (local_160[0] == 0)))) {
                          FUN_1e5dce48100(&local_128);
                        }
                        goto LAB_1e5dce47962;
                      }
                      lVar22 = lVar22 + -1;
                    } while (-1 < lVar22);
                    bVar4 = false;
                    bVar5 = false;
                  }
                }
                else {
                  bVar4 = false;
                  bVar5 = false;
                  ppppuVar16 = &local_148;
                  if (0xf < uVar24) {
                    ppppuVar16 = (undefined8 ****)pppuVar6;
                  }
                  if ((lVar20 != 3) || (iVar12 = memcmp(ppppuVar16,&DAT_1e5dd261c88,3), iVar12 != 0)
                     ) {
                    ppppuVar16 = &local_148;
                    if (0xf < uVar24) {
                      ppppuVar16 = (undefined8 ****)pppuVar6;
                    }
                    if ((lVar20 != 4) ||
                       (iVar12 = memcmp(ppppuVar16,&DAT_1e5dd273ad0,4), iVar12 != 0)) {
                      ppppuVar16 = &local_148;
                      if (0xf < uVar24) {
                        ppppuVar16 = (undefined8 ****)pppuVar6;
                      }
                      if ((lVar20 != 6) ||
                         (iVar12 = memcmp(ppppuVar16,&DAT_1e5dd273ad8,6), iVar12 != 0)) {
                        ppppuVar16 = &local_148;
                        if (0xf < uVar24) {
                          ppppuVar16 = (undefined8 ****)pppuVar6;
                        }
                        if (((lVar20 != 5) || (iVar12 = memcmp(ppppuVar16,"until",5), iVar12 != 0))
                           && (cVar9 = FUN_1e5dce483e0(&local_90,&local_148), cVar9 == '\0'))
                        goto LAB_1e5dce47a32;
                      }
                    }
                  }
                  FUN_1e5dce48100(&local_128);
                }
              }
LAB_1e5dce47a32:
              ppppuVar16 = &local_148;
              if (0xf < uVar24) {
                ppppuVar16 = (undefined8 ****)pppuVar6;
              }
              FUN_1e5dcc2a7f0(param_1,ppppuVar16,lVar20);
              ppppuVar16 = &local_148;
              if (0xf < local_130) {
                ppppuVar16 = (undefined8 ****)local_148;
              }
              if (local_138 == 4) {
                do {
                  lVar20 = lVar15 + 1;
                  if (*(byte *)((longlong)ppppuVar16 + lVar15) != (&DAT_1e5dd273b20)[lVar15]) {
                    uVar11 = -(uint)(*(byte *)((longlong)ppppuVar16 + lVar15) <
                                    (byte)(&DAT_1e5dd273b20)[lVar15]) | 1;
                    break;
                  }
                  lVar15 = lVar20;
                } while (lVar20 != 4);
                if (uVar11 == 0) {
                  FUN_1e5dce48100(&local_128);
                }
              }
              FUN_1e5dcc10ce0(&local_148);
              local_158 = uVar27 - 1;
              bVar26 = local_res20;
              iVar8 = local_170;
            }
          }
        }
        else if ((bVar2 == 0x22) || (bVar2 == 0x27)) {
          FUN_1e5dcc29e30(param_1,bVar2);
          local_170 = (bVar2 == 0x22) + 1;
          local_158 = uVar24;
          bVar26 = bVar2;
          local_res20 = bVar2;
          iVar8 = local_170;
        }
        else if (bVar2 == 0x5b) {
          uVar27 = param_2[2];
          if (local_158 < uVar27) {
            uVar25 = param_2[3];
            puVar14 = param_2;
            if (0xf < uVar25) {
              puVar14 = (undefined8 *)*param_2;
            }
            uVar28 = local_158;
            if (*(char *)((longlong)puVar14 + local_158) == '[') {
              do {
                uVar28 = uVar28 + 1;
                iVar12 = local_170;
                bVar4 = bVar5;
                if (uVar27 <= uVar28) goto LAB_1e5dce4734e;
                puVar14 = param_2;
                if (0xf < uVar25) {
                  puVar14 = (undefined8 *)*param_2;
                }
              } while (*(char *)((longlong)puVar14 + uVar28) == '=');
              puVar14 = param_2;
              if (0xf < uVar25) {
                puVar14 = (undefined8 *)*param_2;
              }
              if (*(char *)((longlong)puVar14 + uVar28) == '[') {
                uVar24 = (uVar28 - local_158) + 1;
                local_110 = (undefined8 ****)0x0;
                uStack_108 = 0;
                local_100 = 0;
                uStack_f8 = 0;
                if (uVar27 - local_158 < uVar24) {
                  uVar24 = uVar27 - local_158;
                }
                puVar14 = param_2;
                if (0xf < uVar25) {
                  puVar14 = (undefined8 *)*param_2;
                }
                lVar15 = (longlong)puVar14 + local_158;
                if (0x7fffffffffffffff < uVar24) goto LAB_1e5dce480e6;
                if (uVar24 < 0x10) {
                  uStack_f8 = 0xf;
                  local_100 = uVar24;
                  FUN_1e5dd16b4d0(&local_110,lVar15,uVar24);
                  *(undefined1 *)((longlong)&local_110 + uVar24) = 0;
                  uVar24 = local_100;
                  uVar27 = uStack_f8;
                  ppppuVar16 = (undefined8 ****)local_110;
                }
                else {
                  uVar27 = uVar24 | 0xf;
                  if (uVar27 < 0x8000000000000000) {
                    if (uVar27 < 0x16) {
                      uVar27 = 0x16;
                    }
                  }
                  else {
                    uVar27 = 0x7fffffffffffffff;
                  }
                  ppppuVar16 = (undefined8 ****)FUN_1e5dcc108e0(uVar27 + 1);
                  local_110 = ppppuVar16;
                  local_100 = uVar24;
                  uStack_f8 = uVar27;
                  FUN_1e5dd16b4d0(ppppuVar16,lVar15,uVar24);
                  *(undefined1 *)((longlong)ppppuVar16 + uVar24) = 0;
                }
                local_168 = local_168 | 2;
                ppppuVar21 = &local_110;
                if (0xf < uVar27) {
                  ppppuVar21 = ppppuVar16;
                }
                FUN_1e5dcc2a7f0(param_1,ppppuVar21,uVar24);
                if (0xf < uStack_f8) {
                  FUN_1e5dcc11830(&local_110,local_110);
                }
                local_158 = uVar28;
                bVar26 = local_res20;
                local_170 = 4;
                iVar8 = 4;
                goto LAB_1e5dce4809c;
              }
            }
          }
LAB_1e5dce4734e:
          local_160[0] = local_160[0] + 1;
          uVar27 = param_1[2];
          uVar25 = param_1[3];
          if (uVar27 < uVar25) {
            param_1[2] = uVar27 + 1;
            plVar18 = param_1;
            if (0xf < uVar25) {
              plVar18 = (longlong *)*param_1;
            }
            *(undefined2 *)(uVar27 + (longlong)plVar18) = 0x5b;
            local_158 = uVar24;
            bVar26 = local_res20;
            iVar8 = iVar12;
          }
          else {
            if (uVar27 == 0x7fffffffffffffff) {
LAB_1e5dce480e6:
                    /* WARNING: Subroutine does not return */
              FUN_1e5dcc05ce0();
            }
            uVar24 = uVar27 + 1 | 0xf;
            if (uVar24 < 0x8000000000000000) {
              if (0x7fffffffffffffff - (uVar25 >> 1) < uVar25) {
                uVar24 = 0x7fffffffffffffff;
              }
              else {
                uVar28 = uVar25 + (uVar25 >> 1);
                if (uVar24 < uVar28) {
                  uVar24 = uVar28;
                }
              }
            }
            else {
              uVar24 = 0x7fffffffffffffff;
            }
            lVar15 = FUN_1e5dcc108e0(uVar24 + 1);
            param_1[2] = uVar27 + 1;
            param_1[3] = uVar24;
            if (uVar25 < 0x10) {
              FUN_1e5dd16b4d0(lVar15,param_1);
              *(undefined2 *)(uVar27 + lVar15) = 0x5b;
            }
            else {
              lVar20 = *param_1;
              FUN_1e5dd16b4d0(lVar15,lVar20);
              *(undefined2 *)(uVar27 + lVar15) = 0x5b;
              lVar22 = lVar20;
              if ((0xfff < uVar25 + 1) &&
                 (lVar22 = *(longlong *)(lVar20 + -8), 0x1f < (lVar20 - lVar22) - 8U)) {
LAB_1e5dce480cf:
                    /* WARNING: Subroutine does not return */
                _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
              }
              thunk_FUN_1e5dcd2e250(lVar22);
            }
            *param_1 = lVar15;
            bVar26 = local_res20;
            iVar8 = local_170;
          }
        }
        else {
          uVar23 = (undefined7)(uVar27 >> 8);
          if (bVar2 == 0x5d) {
            if (0 < local_160[0]) {
              local_160[0] = local_160[0] + -1;
            }
            FUN_1e5dcc29e30(param_1,CONCAT71(uVar23,0x5d));
            local_158 = uVar24;
          }
          else if (bVar2 == 0x7b) {
            local_164 = local_164 + 1;
            FUN_1e5dcc29e30(param_1,0x7b);
            local_158 = uVar24;
          }
          else if (bVar2 == 0x7d) {
            if (0 < local_164) {
              local_164 = local_164 + -1;
            }
            FUN_1e5dcc29e30(param_1,CONCAT71(uVar23,0x7d));
            local_158 = uVar24;
          }
          else if (bVar2 == 0x3b) {
            bVar5 = false;
            FUN_1e5dce48100(&local_128);
            local_158 = uVar24;
            bVar4 = false;
          }
          else {
            if (bVar2 != 0x2c) goto LAB_1e5dce47642;
            FUN_1e5dcc29e30(param_1,0x2c);
            local_158 = uVar24;
          }
        }
      }
      else if (iVar12 - 1U < 2) {
        FUN_1e5dcc29e30(param_1,bVar2);
        if ((bVar2 == 0x5c) && (uVar24 + 1 < (ulonglong)param_2[2])) {
          local_158 = uVar24 + 1;
          puVar14 = param_2;
          if (0xf < (ulonglong)param_2[3]) {
            puVar14 = (undefined8 *)*param_2;
          }
          uVar3 = *(undefined1 *)((longlong)puVar14 + local_158);
          uVar24 = param_1[2];
          uVar27 = param_1[3];
          if (uVar24 < uVar27) {
            param_1[2] = uVar24 + 1;
            plVar18 = param_1;
            if (0xf < uVar27) {
              plVar18 = (longlong *)*param_1;
            }
            *(undefined1 *)((longlong)plVar18 + uVar24) = uVar3;
            *(undefined1 *)((longlong)plVar18 + uVar24 + 1) = 0;
            bVar26 = local_res20;
            bVar4 = bVar5;
          }
          else {
            if (uVar24 == 0x7fffffffffffffff) goto LAB_1e5dce480e6;
            uVar25 = param_1[3];
            uVar28 = uVar24 + 1 | 0xf;
            if (uVar28 < 0x8000000000000000) {
              if (0x7fffffffffffffff - (uVar27 >> 1) < uVar27) {
                uVar28 = 0x7fffffffffffffff;
              }
              else {
                uVar27 = (uVar27 >> 1) + uVar27;
                if (uVar28 < uVar27) {
                  uVar28 = uVar27;
                }
              }
            }
            else {
              uVar28 = 0x7fffffffffffffff;
            }
            lVar15 = FUN_1e5dcc108e0(uVar28 + 1);
            param_1[2] = uVar24 + 1;
            param_1[3] = uVar28;
            if (uVar25 < 0x10) {
              FUN_1e5dd16b4d0(lVar15,param_1);
              *(undefined1 *)(lVar15 + uVar24) = uVar3;
              *(undefined1 *)(lVar15 + 1 + uVar24) = 0;
              *param_1 = lVar15;
              bVar26 = local_res20;
              iVar8 = local_170;
              bVar4 = bVar5;
            }
            else {
              lVar20 = *param_1;
              FUN_1e5dd16b4d0(lVar15,lVar20);
              *(undefined1 *)(lVar15 + uVar24) = uVar3;
              *(undefined1 *)(lVar15 + 1 + uVar24) = 0;
              lVar22 = lVar20;
              if ((0xfff < uVar25 + 1) &&
                 (lVar22 = *(longlong *)(lVar20 + -8), 0x1f < (lVar20 - lVar22) - 8U))
              goto LAB_1e5dce480cf;
              thunk_FUN_1e5dcd2e250(lVar22);
              *param_1 = lVar15;
              bVar26 = local_res20;
              iVar8 = local_170;
              bVar4 = bVar5;
            }
          }
        }
        else {
          local_158 = uVar24;
          local_170 = iVar12;
          if (bVar2 == bVar26) {
            local_170 = 0;
            iVar8 = local_170;
          }
        }
      }
      else if (iVar12 == 3) {
        uVar27 = param_1[2];
        uVar24 = param_1[3];
        if (uVar27 < uVar24) {
          param_1[2] = uVar27 + 1;
          plVar18 = param_1;
          if (0xf < uVar24) {
            plVar18 = (longlong *)*param_1;
          }
          *(byte *)((longlong)plVar18 + uVar27) = bVar2;
          *(undefined1 *)((longlong)plVar18 + uVar27 + 1) = 0;
        }
        else {
          if (uVar27 == 0x7fffffffffffffff) goto LAB_1e5dce480e6;
          uVar25 = uVar27 + 1 | 0xf;
          if (uVar25 < 0x8000000000000000) {
            if (0x7fffffffffffffff - (uVar24 >> 1) < uVar24) {
              uVar25 = 0x7fffffffffffffff;
            }
            else {
              uVar28 = (uVar24 >> 1) + uVar24;
              if (uVar25 < uVar28) {
                uVar25 = uVar28;
              }
            }
          }
          else {
            uVar25 = 0x7fffffffffffffff;
          }
          lVar15 = FUN_1e5dcc108e0(uVar25 + 1);
          param_1[2] = uVar27 + 1;
          param_1[3] = uVar25;
          if (uVar24 < 0x10) {
            FUN_1e5dd16b4d0(lVar15,param_1);
            *(byte *)(lVar15 + uVar27) = bVar2;
            *(undefined1 *)(lVar15 + 1 + uVar27) = 0;
          }
          else {
            lVar20 = *param_1;
            FUN_1e5dd16b4d0(lVar15,lVar20);
            *(byte *)(lVar15 + uVar27) = bVar2;
            *(undefined1 *)(lVar15 + 1 + uVar27) = 0;
            lVar22 = lVar20;
            if ((0xfff < uVar24 + 1) &&
               (lVar22 = *(longlong *)(lVar20 + -8), 0x1f < (lVar20 - lVar22) - 8U))
            goto LAB_1e5dce480cf;
            thunk_FUN_1e5dcd2e250(lVar22);
          }
          *param_1 = lVar15;
          bVar4 = bVar5;
        }
        bVar26 = local_res20;
        iVar8 = local_170;
        if (bVar2 == 10) {
          local_170 = 0;
          iVar8 = 0;
        }
      }
      else {
        local_158 = uVar24;
        if (iVar12 == 4) {
          uVar24 = param_1[2];
          uVar27 = param_1[3];
          if (uVar24 < uVar27) {
            param_1[2] = uVar24 + 1;
            plVar18 = param_1;
            if (0xf < uVar27) {
              plVar18 = (longlong *)*param_1;
            }
            *(byte *)((longlong)plVar18 + uVar24) = bVar2;
            *(undefined1 *)((longlong)plVar18 + uVar24 + 1) = 0;
          }
          else {
            if (uVar24 == 0x7fffffffffffffff) goto LAB_1e5dce480e6;
            uVar25 = param_1[3];
            uVar28 = uVar24 + 1 | 0xf;
            if (uVar28 < 0x8000000000000000) {
              if (0x7fffffffffffffff - (uVar27 >> 1) < uVar27) {
                uVar28 = 0x7fffffffffffffff;
              }
              else {
                uVar27 = uVar27 + (uVar27 >> 1);
                if (uVar28 < uVar27) {
                  uVar28 = uVar27;
                }
              }
            }
            else {
              uVar28 = 0x7fffffffffffffff;
            }
            lVar15 = FUN_1e5dcc108e0(uVar28 + 1);
            param_1[2] = uVar24 + 1;
            param_1[3] = uVar28;
            if (uVar25 < 0x10) {
              FUN_1e5dd16b4d0(lVar15,param_1);
              *(byte *)(lVar15 + uVar24) = bVar2;
              *(undefined1 *)(lVar15 + 1 + uVar24) = 0;
            }
            else {
              lVar20 = *param_1;
              FUN_1e5dd16b4d0(lVar15,lVar20);
              *(byte *)(lVar15 + uVar24) = bVar2;
              *(undefined1 *)(lVar15 + 1 + uVar24) = 0;
              lVar22 = lVar20;
              if ((0xfff < uVar25 + 1) &&
                 (lVar22 = *(longlong *)(lVar20 + -8), 0x1f < (lVar20 - lVar22) - 8U))
              goto LAB_1e5dce480cf;
              thunk_FUN_1e5dcd2e250(lVar22);
            }
            *param_1 = lVar15;
            bVar4 = bVar5;
          }
          uVar27 = local_158;
          bVar26 = local_res20;
          iVar8 = local_170;
          if (bVar2 == 0x5d) {
            local_f0 = 0;
            cVar9 = FUN_1e5dce456d0(param_2,local_158);
            iVar8 = local_170;
            if (cVar9 != '\0') {
              uVar27 = uVar27 + 1;
              local_158 = local_f0;
              if (uVar27 <= local_f0) {
                do {
                  puVar14 = param_2;
                  if (0xf < (ulonglong)param_2[3]) {
                    puVar14 = (undefined8 *)*param_2;
                  }
                  uVar3 = *(undefined1 *)((longlong)puVar14 + uVar27);
                  uVar24 = param_1[2];
                  uVar25 = param_1[3];
                  if (uVar24 < uVar25) {
                    param_1[2] = uVar24 + 1;
                    plVar18 = param_1;
                    if (0xf < uVar25) {
                      plVar18 = (longlong *)*param_1;
                    }
                    *(undefined1 *)((longlong)plVar18 + uVar24) = uVar3;
                    *(undefined1 *)((longlong)plVar18 + uVar24 + 1) = 0;
                  }
                  else {
                    if (uVar24 == 0x7fffffffffffffff) goto LAB_1e5dce480e6;
                    uVar28 = uVar24 + 1 | 0xf;
                    if (uVar28 < 0x8000000000000000) {
                      if (0x7fffffffffffffff - (uVar25 >> 1) < uVar25) {
                        uVar28 = 0x7fffffffffffffff;
                      }
                      else {
                        uVar1 = (uVar25 >> 1) + uVar25;
                        if (uVar28 < uVar1) {
                          uVar28 = uVar1;
                        }
                      }
                    }
                    else {
                      uVar28 = 0x7fffffffffffffff;
                    }
                    lVar15 = FUN_1e5dcc108e0(uVar28 + 1);
                    param_1[2] = uVar24 + 1;
                    param_1[3] = uVar28;
                    if (uVar25 < 0x10) {
                      FUN_1e5dd16b4d0(lVar15,param_1);
                      *(undefined1 *)(lVar15 + uVar24) = uVar3;
                      *(undefined1 *)(lVar15 + 1 + uVar24) = 0;
                    }
                    else {
                      lVar20 = *param_1;
                      FUN_1e5dd16b4d0(lVar15,lVar20);
                      *(undefined1 *)(lVar15 + uVar24) = uVar3;
                      *(undefined1 *)(lVar15 + 1 + uVar24) = 0;
                      lVar22 = lVar20;
                      if ((0xfff < uVar25 + 1) &&
                         (lVar22 = *(longlong *)(lVar20 + -8), 0x1f < (lVar20 - lVar22) - 8U))
                      goto LAB_1e5dce480cf;
                      thunk_FUN_1e5dcd2e250(lVar22);
                    }
                    *param_1 = lVar15;
                  }
                  uVar27 = uVar27 + 1;
                } while (uVar27 <= local_158);
              }
              local_170 = 0;
              iVar8 = 0;
              bVar4 = bVar5;
            }
          }
        }
      }
LAB_1e5dce4809c:
      iVar12 = iVar8;
      local_158 = local_158 + 1;
      uVar27 = param_2[2];
    } while (local_158 < uVar27);
  }
  return param_1;
}

