/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcfd88b0
 * RVA: 0x3D88B0
 * Ghidra symbol: FUN_1e5dcfd88b0
 * Signature: undefined FUN_1e5dcfd88b0(void)
 */

/* WARNING: Type propagation algorithm not settling */

int FUN_1e5dcfd88b0(longlong *param_1,undefined8 *param_2)

{
  undefined1 auVar1 [16];
  char cVar2;
  byte bVar3;
  short *psVar4;
  longlong lVar5;
  longlong lVar6;
  undefined2 uVar7;
  undefined4 uVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  int iVar12;
  uint uVar13;
  int iVar14;
  longlong *plVar15;
  uint *puVar16;
  longlong lVar17;
  undefined8 uVar18;
  uint *puVar19;
  uint *puVar20;
  undefined8 *puVar21;
  byte bVar22;
  int iVar23;
  int iVar24;
  uint *puVar25;
  uint uVar26;
  uint uVar27;
  longlong lVar28;
  uint *puVar29;
  char cVar31;
  int *piVar32;
  ulonglong uVar33;
  int iVar34;
  int iVar35;
  byte bVar36;
  char cVar37;
  int iVar38;
  int iVar39;
  int iVar40;
  longlong lVar41;
  uint uVar42;
  uint local_res18 [2];
  longlong local_res20;
  uint local_104;
  undefined8 local_100;
  uint *local_f8;
  uint *local_f0;
  uint *local_e8;
  uint local_e0;
  uint *local_d8;
  uint local_d0;
  uint *local_c8;
  uint local_c0;
  uint *local_b8;
  uint local_b0;
  int local_a8;
  undefined8 local_a0;
  undefined8 local_98;
  longlong *local_90;
  uint *local_88;
  undefined8 local_78;
  longlong local_70;
  longlong local_68;
  longlong local_60;
  longlong local_58;
  ulonglong uVar30;
  
  puVar29 = (uint *)0x0;
  iVar10 = 0;
  local_88 = (uint *)0x0;
  uVar42 = 0;
  local_90 = (longlong *)0x0;
  if (param_1 == (longlong *)0x0) {
    return 6;
  }
  if (param_2 == (undefined8 *)0x0) {
    return 6;
  }
  psVar4 = (short *)param_2[1];
  if (psVar4 == (short *)0x0) {
    return 0x14;
  }
  if (psVar4[1] == 0) {
    return 0;
  }
  if (*psVar4 == 0) {
    return 0;
  }
  if (*(longlong *)(psVar4 + 0xc) == 0) {
    return 0x14;
  }
  if (*(longlong *)(psVar4 + 4) == 0) {
    return 0x14;
  }
  if (0x1e < *(int *)(param_2 + 10) - 2U) {
    return 6;
  }
  lVar41 = *param_1;
  if (lVar41 == 0) {
    return 0x20;
  }
  uVar8 = FUN_1e5dcf78640(psVar4);
  local_res20 = CONCAT44(local_res20._4_4_,uVar8);
  cVar2 = *(char *)((longlong)param_2 + 0x54);
  cVar31 = *(char *)((longlong)param_2 + 0x55);
  local_res18[0] = 0;
  plVar15 = (longlong *)FUN_1e5dcf7cd20(lVar41,0x10,local_res18);
  if (local_res18[0] != 0) {
    return local_res18[0];
  }
  *plVar15 = 0;
  plVar15[1] = 0;
  *plVar15 = lVar41;
  if (plVar15 == (longlong *)0x0) {
    return 6;
  }
  local_90 = plVar15;
  iVar9 = FUN_1e5dcf77cb0(psVar4,&PTR_FUN_1e5dd1ad8f0,plVar15);
  if (iVar9 != 0) {
    return iVar9;
  }
  puVar20 = (uint *)*param_2;
  local_a8 = *(int *)(param_2 + 10);
  if (*(char *)((longlong)param_2 + 0x56) == '\0') {
    lVar41 = *plVar15;
    local_100 = (undefined8 *)0x0;
    if (lVar41 == 0) {
      return 6;
    }
    local_e8 = (uint *)plVar15[1];
    while (local_a0 = puVar20, local_e8 != (uint *)0x0) {
      plVar15 = *(longlong **)(local_e8 + 2);
      local_f0 = local_e8 + 2;
      local_f8 = (uint *)0x0;
      local_c8 = local_e8;
      puVar25 = local_e8;
      for (; local_e8 = puVar25, plVar15 != (longlong *)0x0; plVar15 = (longlong *)plVar15[5]) {
        iVar9 = (int)plVar15[4];
        if (iVar9 == 1) {
          local_res18[0] = 0;
          puVar20 = (uint *)FUN_1e5dcf7cd20(lVar41,0x30,local_res18);
          if (local_res18[0] != 0) goto LAB_1e5dcfd9693;
          puVar20[0] = 0;
          puVar20[1] = 0;
          puVar20[2] = 0;
          puVar20[3] = 0;
          puVar20[4] = 0;
          puVar20[5] = 0;
          puVar20[6] = 0;
          puVar20[7] = 0;
          puVar20[8] = 0;
          puVar20[9] = 0;
          puVar20[10] = 0;
          puVar20[0xb] = 0;
          lVar17 = plVar15[1];
          *(longlong *)puVar20 = *plVar15;
          *(longlong *)(puVar20 + 2) = lVar17;
          lVar17 = plVar15[3];
          *(longlong *)(puVar20 + 4) = plVar15[2];
          *(longlong *)(puVar20 + 6) = lVar17;
          lVar17 = plVar15[5];
          *(longlong *)(puVar20 + 8) = plVar15[4];
          *(longlong *)(puVar20 + 10) = lVar17;
          *(uint **)(puVar20 + 10) = local_f8;
          local_f8 = puVar20;
        }
        else {
          if (iVar9 == 2) {
            local_68 = plVar15[1];
            local_78 = (uint *)*plVar15;
            local_70 = plVar15[2];
            iVar9 = (int)((ulonglong)local_70 >> 0x20);
            uVar42 = (int)local_68 + (int)local_70 * -2 + (int)local_78;
            iVar11 = 1;
            if ((int)uVar42 < 0) {
              uVar42 = ((int)local_70 * 2 - (int)local_68) - (int)local_78;
            }
            iVar40 = (int)((ulonglong)local_78 >> 0x20);
            iVar12 = (int)((ulonglong)local_68 >> 0x20);
            uVar27 = iVar40 + iVar9 * -2 + iVar12;
            if ((int)uVar27 < 0) {
              uVar27 = (iVar9 * 2 - iVar12) - iVar40;
            }
            if ((int)uVar42 < (int)uVar27) {
              uVar42 = uVar27;
            }
            uVar33 = (ulonglong)uVar42;
            if (8 < (int)uVar42) {
              do {
                uVar33 = uVar33 >> 2;
                iVar11 = iVar11 * 2;
              } while (8 < (uint)uVar33);
            }
            iVar9 = FUN_1e5dcfdb520(lVar41,&local_78,iVar11,&local_f8);
          }
          else {
            if (iVar9 != 3) {
              return 6;
            }
            local_78 = (uint *)*plVar15;
            local_70 = plVar15[2];
            local_68 = plVar15[3];
            local_60 = plVar15[1];
            iVar9 = FUN_1e5dcfdb700(lVar41,&local_78,0x20,&local_f8);
          }
          if (iVar9 != 0) {
            return iVar9;
          }
        }
        puVar25 = local_e8;
      }
      local_res18[0] = 0;
      puVar21 = (undefined8 *)FUN_1e5dcf7cd20(lVar41,0x18,local_res18);
      if (local_res18[0] != 0) goto LAB_1e5dcfd9693;
      *puVar21 = 0;
      puVar21[1] = 0;
      puVar21[2] = 0;
      puVar21[2] = local_100;
      puVar21[1] = local_f8;
      local_f8 = (uint *)0x0;
      local_e8 = *(uint **)(puVar25 + 4);
      local_res18[0] = 0;
      puVar20 = local_a0;
      plVar15 = local_90;
      local_100 = puVar21;
      if (local_c8 != (uint *)0x0) {
        lVar17 = *(longlong *)local_f0;
        while (lVar17 != 0) {
          lVar5 = *(longlong *)(lVar17 + 0x28);
          FUN_1e5dcf7cd10(lVar41,lVar17);
          lVar17 = lVar5;
        }
        FUN_1e5dcf7cd10(lVar41,puVar25);
        puVar20 = local_a0;
        plVar15 = local_90;
      }
    }
    uVar42 = local_a8 << 0x10;
    plVar15[1] = (longlong)local_100;
    local_res18[0] = 0;
    local_e8 = (uint *)0x0;
    puVar25 = puVar29;
    local_c0 = uVar42;
    if (((puVar20 == (uint *)0x0) || (0x1e < local_a8 - 2U)) ||
       (puVar25 = (uint *)*plVar15, local_f0 = puVar25, puVar25 == (uint *)0x0)) {
      local_res18[0] = 6;
      puVar16 = local_e8;
    }
    else {
      puVar16 = (uint *)FUN_1e5dcf7cc10(puVar25,puVar20[1] * *puVar20 * 0xc,local_res18);
      local_e8 = puVar16;
      if (local_res18[0] == 0) {
        local_e0 = *puVar20;
        local_c8 = (uint *)plVar15[1];
        uVar27 = puVar20[1];
        local_58 = *(longlong *)(puVar20 + 4);
        local_f8 = (uint *)CONCAT44(local_f8._4_4_,uVar27);
        if ((uVar27 == 0) || (uVar26 = local_e0, puVar20 = puVar16, local_e0 == 0)) {
          local_res18[0] = 0x13;
        }
        else {
          for (; local_e8 = puVar20, local_c8 != (uint *)0x0; local_c8 = *(uint **)(local_c8 + 4)) {
            for (piVar32 = *(int **)(local_c8 + 2); piVar32 != (int *)0x0;
                piVar32 = *(int **)(piVar32 + 10)) {
              iVar9 = piVar32[8];
              iVar14 = *piVar32;
              iVar23 = piVar32[1];
              iVar24 = piVar32[2];
              iVar34 = piVar32[3];
              auVar1 = *(undefined1 (*) [16])(piVar32 + 4);
              iVar11 = auVar1._0_4_;
              iVar12 = iVar23;
              iVar40 = iVar14;
              if (iVar9 == 1) {
LAB_1e5dcfd92ba:
                iVar38 = iVar23;
LAB_1e5dcfd92bd:
                if (iVar24 < iVar40) {
                  iVar40 = iVar24;
                }
                iVar39 = iVar14;
                if (iVar14 < iVar24) {
                  iVar39 = iVar24;
                }
                if (iVar34 < iVar12) {
                  iVar12 = iVar34;
                }
                if (iVar38 < iVar34) {
                  iVar38 = iVar34;
                }
              }
              else {
                iVar35 = auVar1._4_4_;
                iVar12 = iVar35;
                iVar38 = iVar35;
                iVar40 = iVar11;
                if (iVar9 == 2) {
LAB_1e5dcfd9286:
                  if (iVar14 < iVar40) {
                    iVar40 = iVar14;
                  }
                  if (iVar11 < iVar14) {
                    iVar11 = iVar14;
                  }
                  iVar14 = iVar11;
                  if (iVar23 < iVar12) {
                    iVar12 = iVar23;
                  }
                  if (iVar38 < iVar23) goto LAB_1e5dcfd92ba;
                  goto LAB_1e5dcfd92bd;
                }
                iVar40 = iVar10;
                iVar39 = iVar10;
                iVar12 = iVar10;
                iVar38 = iVar10;
                if (iVar9 == 3) {
                  iVar9 = auVar1._8_4_;
                  iVar38 = auVar1._12_4_;
                  iVar40 = iVar9;
                  if (iVar11 < iVar9) {
                    iVar40 = iVar11;
                  }
                  if (iVar9 < iVar11) {
                    iVar9 = iVar11;
                  }
                  iVar11 = iVar9;
                  iVar12 = iVar35;
                  if ((iVar38 <= iVar35) && (iVar12 = iVar38, iVar38 < iVar35)) {
                    iVar38 = iVar35;
                  }
                  goto LAB_1e5dcfd9286;
                }
              }
              iVar9 = ((int)(iVar40 + -0x3f + (iVar40 + -0x3f >> 0x1f & 0x3fU)) >> 6) - local_a8;
              uVar33 = (ulonglong)local_a0 >> 0x20;
              local_a0 = (uint *)CONCAT44((int)uVar33,iVar9);
              iVar40 = ((int)((iVar39 + 0x3f >> 0x1f & 0x3fU) + iVar39 + 0x3f) >> 6) + local_a8;
              iVar12 = ((int)((iVar12 + -0x3f >> 0x1f & 0x3fU) + iVar12 + -0x3f) >> 6) - local_a8;
              iVar11 = iVar38 + 0x3f;
              if (iVar11 < 0) {
                iVar11 = iVar38 + 0x7e;
              }
              iVar11 = (iVar11 >> 6) + local_a8;
              uVar33 = (ulonglong)local_98 >> 0x20;
              local_98 = CONCAT44((int)uVar33,iVar11);
              if (iVar12 < iVar11) {
                iVar14 = iVar12 * 0x40 + 0x20;
                do {
                  if (iVar9 < iVar40) {
                    iVar11 = iVar9 * 0x40 + 0x20;
                    do {
                      local_d8 = (uint *)0x7fffffff;
                      local_d0 = 0;
                      if ((((-1 < iVar9) && (iVar9 < (int)uVar27)) && (0x1f < iVar14)) &&
                         (iVar12 < (int)uVar26)) {
                        iVar23 = piVar32[8];
                        local_100 = (undefined8 *)CONCAT44(iVar14,iVar11);
                        if (iVar23 == 1) {
                          FUN_1e5dcfda9d0(piVar32,local_100,&local_d8);
                        }
                        else if (iVar23 == 2) {
                          FUN_1e5dcfda230(piVar32,local_100,&local_d8);
                        }
                        else {
                          if (iVar23 != 3) {
                            local_res18[0] = 6;
                            puVar25 = local_f0;
                            puVar16 = local_e8;
                            goto LAB_1e5dcfd968a;
                          }
                          FUN_1e5dcfda590(piVar32,local_100,&local_d8);
                        }
                        local_res18[0] = 0;
                        cVar37 = (char)local_d0;
                        if ((uint)local_res20 == 1) {
                          cVar37 = -(char)local_d0;
                          local_d0 = CONCAT31(local_d0._1_3_,cVar37);
                        }
                        if ((int)local_d8 <= (int)local_c0) {
                          iVar23 = iVar12;
                          if (cVar31 == '\0') {
                            iVar23 = (uVar26 - iVar12) + -1;
                          }
                          uVar33 = (ulonglong)(iVar23 * uVar27 + iVar9);
                          puVar20 = local_e8 + uVar33 * 3;
                          if ((char)local_e8[uVar33 * 3 + 2] == '\0') {
LAB_1e5dcfd94ea:
                            *(uint **)puVar20 = local_d8;
                            puVar20[2] = local_d0;
                          }
                          else {
                            uVar42 = *puVar20;
                            iVar23 = uVar42 - (int)local_d8;
                            if (iVar23 < 0) {
                              iVar23 = (int)local_d8 - uVar42;
                            }
                            if (iVar23 < 0x21) {
                              local_78 = *(uint **)puVar20;
                              iVar24 = (int)((ulonglong)local_d8 >> 0x20);
                              iVar23 = -iVar24;
                              iVar34 = (int)((ulonglong)local_78 >> 0x20);
                              if (iVar23 < 0) {
                                iVar23 = iVar24;
                              }
                              iVar24 = -iVar34;
                              if (iVar24 < 0) {
                                iVar24 = iVar34;
                              }
                              if (iVar23 < iVar24) {
                                local_b0 = puVar20[2];
                                local_b8 = local_78;
                              }
                              else {
                                local_b8 = local_d8;
                                local_b0 = CONCAT31((int3)(local_d0 >> 8),cVar37);
                              }
                              *(uint **)(local_e8 + uVar33 * 3) = local_b8;
                              local_e8[uVar33 * 3 + 2] = local_b0;
                              uVar26 = local_e0;
                            }
                            else if ((int)local_d8 < (int)uVar42) goto LAB_1e5dcfd94ea;
                          }
                        }
                      }
                      iVar9 = iVar9 + 1;
                      iVar11 = iVar11 + 0x40;
                    } while (iVar9 < iVar40);
                    iVar9 = (int)local_a0;
                    iVar11 = (int)local_98;
                  }
                  iVar14 = iVar14 + 0x40;
                  iVar12 = iVar12 + 1;
                } while (iVar12 < iVar11);
              }
            }
            uVar42 = local_c0;
            puVar20 = local_e8;
          }
          puVar25 = local_f0;
          puVar16 = puVar20;
          if (0 < (int)uVar26) {
            do {
              iVar10 = (int)puVar29;
              if (0 < (int)uVar27) {
                uVar33 = (ulonglong)uVar27;
                uVar27 = iVar10 * uVar27;
                cVar31 = -1;
                do {
                  uVar30 = (ulonglong)uVar27;
                  cVar37 = (char)puVar20[uVar30 * 3 + 2];
                  puVar29 = puVar20 + uVar30 * 3;
                  if (cVar37 == '\0') {
                    *puVar29 = uVar42;
                    cVar37 = cVar31;
                  }
                  uVar26 = *puVar29;
                  if ((int)uVar42 < (int)*puVar29) {
                    uVar26 = uVar42;
                  }
                  iVar10 = -(int)cVar37;
                  if (cVar2 == '\0') {
                    iVar10 = (int)cVar37;
                  }
                  *puVar29 = iVar10 * uVar26;
                  iVar9 = FUN_1e5dcf753e0(iVar10 * uVar26,uVar42);
                  iVar10 = -iVar9;
                  if (-iVar9 < 0) {
                    iVar10 = iVar9;
                  }
                  iVar10 = iVar10 >> 9;
                  if (iVar9 < 1) {
                    if ((iVar9 < 0) && (0x80 < iVar10)) {
                      iVar10 = 0x80;
                    }
                  }
                  else if (0x7f < iVar10) {
                    iVar10 = 0x7f;
                  }
                  cVar31 = -(char)iVar10;
                  if (-1 < iVar9) {
                    cVar31 = (char)iVar10;
                  }
                  *(char *)(uVar30 + local_58) = cVar31 + -0x80;
                  uVar27 = uVar27 + 1;
                  uVar33 = uVar33 - 1;
                  cVar31 = cVar37;
                } while (uVar33 != 0);
                iVar10 = (int)local_88;
                uVar27 = (uint)local_f8;
                uVar26 = local_e0;
              }
              puVar29 = (uint *)(ulonglong)(iVar10 + 1U);
              puVar25 = local_f0;
              puVar16 = local_e8;
              local_88 = puVar29;
            } while ((int)(iVar10 + 1U) < (int)uVar26);
          }
        }
      }
    }
  }
  else {
    local_res18[0] = 0;
    local_98 = 0;
    if (puVar20 == (uint *)0x0) {
      return 6;
    }
    puVar25 = (uint *)*plVar15;
    if (puVar25 == (uint *)0x0) {
      return 6;
    }
    lVar41 = plVar15[1];
    uVar27 = puVar20[1];
    uVar26 = *puVar20;
    local_104 = 0;
    puVar16 = puVar29;
    for (; lVar41 != 0; lVar41 = *(longlong *)(lVar41 + 0x10)) {
      local_104 = (int)puVar16 + 1;
      puVar16 = (uint *)(ulonglong)local_104;
    }
    local_f8 = puVar25;
    local_c0 = uVar26;
    local_a0 = puVar20;
    local_78 = puVar25;
    puVar16 = (uint *)FUN_1e5dcf7cc10(puVar25,local_104 * 0x28,local_res18);
    lVar41 = (longlong)(int)local_104;
    local_e8 = puVar16;
    if (local_res18[0] == 0) {
      lVar17 = FUN_1e5dcf7cc10(puVar25,local_104 * 4,local_res18);
      if (local_res18[0] == 0) {
        local_e0 = 0;
        local_100 = (undefined8 *)local_90[1];
        if (0 < lVar41) {
          uVar7 = local_78._6_2_;
          puVar25 = puVar16 + 2;
          local_f0 = (uint *)0x0;
          puVar19 = puVar29;
          do {
            puVar20 = local_f0;
            local_88 = puVar16 + (longlong)(int)puVar19 * 10;
            local_c8 = puVar25;
            FUN_1e5dcfdce30(local_88);
            puVar25[-1] = local_a0[1];
            puVar25[-2] = *local_a0;
            *puVar25 = local_a0[2];
            *(short *)(puVar25 + 4) = (short)local_a0[6];
            *(undefined1 *)((longlong)puVar25 + 0x12) = *(undefined1 *)((longlong)local_a0 + 0x1a);
            uVar18 = FUN_1e5dcf7cc10(local_f8,*local_a0 * local_a0[2],local_res18);
            *(undefined8 *)(puVar25 + 2) = uVar18;
            puVar25 = local_f8;
            if (local_res18[0] != 0) goto LAB_1e5dcfd8e19;
            uVar26 = uVar42;
            if ((local_100 == (undefined8 *)0x0) ||
               (piVar32 = *(int **)((longlong)local_100 + 8), puVar25 = puVar29,
               piVar32 == (int *)0x0)) {
LAB_1e5dcfd8c4c:
              piVar32 = (int *)(lVar17 + (longlong)puVar20 * 4);
              *piVar32 = 0;
            }
            else {
              do {
                iVar10 = piVar32[8];
                iVar9 = (int)puVar25;
                if (iVar10 == 1) {
                  iVar10 = (piVar32[2] - *piVar32) * (piVar32[3] + piVar32[1]);
                  puVar25 = (uint *)(ulonglong)
                                    (uint)(iVar9 + ((int)(iVar10 + (iVar10 >> 0x1f & 0x3fU)) >> 6));
                }
                else if (iVar10 == 2) {
                  iVar10 = (piVar32[3] + piVar32[5]) * (piVar32[2] - piVar32[4]);
                  if (iVar10 < 0) {
                    iVar10 = iVar10 + 0x3f;
                  }
                  iVar11 = (piVar32[1] + piVar32[5]) * (piVar32[4] - *piVar32);
                  puVar25 = (uint *)(ulonglong)
                                    (uint)(iVar9 + ((int)(iVar11 + (iVar11 >> 0x1f & 0x3fU)) >> 6) +
                                          (iVar10 >> 6));
                }
                else {
                  puVar20 = local_f0;
                  if (iVar10 != 3) goto LAB_1e5dcfd8c4c;
                  iVar10 = (piVar32[3] + piVar32[7]) * (piVar32[2] - piVar32[6]);
                  iVar11 = (piVar32[4] - *piVar32) * (piVar32[1] + piVar32[5]);
                  iVar12 = (piVar32[7] + piVar32[5]) * (piVar32[6] - piVar32[4]);
                  puVar25 = (uint *)(ulonglong)
                                    (uint)(iVar9 + ((int)(iVar12 + (iVar12 >> 0x1f & 0x3fU)) >> 6) +
                                          ((int)((iVar10 >> 0x1f & 0x3fU) + iVar10) >> 6) +
                                          ((int)(iVar11 + (iVar11 >> 0x1f & 0x3fU)) >> 6));
                }
                piVar32 = *(int **)(piVar32 + 10);
              } while (piVar32 != (int *)0x0);
              piVar32 = (int *)(lVar17 + (longlong)local_f0 * 4);
              if ((int)puVar25 < 1) {
                *piVar32 = 2;
                if ((uint)local_res20 == 0) {
                  uVar26 = 1;
                }
              }
              else {
                *piVar32 = 1;
                if ((uint)local_res20 == 1) {
                  uVar26 = 1;
                }
              }
            }
            lVar5 = *(longlong *)((longlong)local_100 + 0x10);
            plVar15 = (longlong *)((longlong)local_100 + 0x10);
            local_70 = (longlong)local_100;
            *plVar15 = 0;
            local_b8._0_5_ = (uint5)(uint)local_res20;
            local_b8 = (uint *)CONCAT26(uVar7,CONCAT15(cVar31,(uint5)local_b8));
            uVar13 = FUN_1e5dcfdb970(&local_78);
            if (uVar13 == 0) {
              local_d8 = local_b8;
              local_d0 = uVar26;
              uVar13 = FUN_1e5dcfdaba0(&local_d8,&local_78,local_a8);
            }
            lVar28 = local_98;
            puVar25 = local_f8;
            local_res18[0] = uVar13;
            if (uVar13 != 0) goto LAB_1e5dcfd8e19;
            *plVar15 = lVar5;
            local_98 = local_70;
            *(longlong *)(local_70 + 0x10) = lVar28;
            if ((uint)local_res20 == 1) {
              if (*piVar32 == 1) {
                *piVar32 = 2;
              }
              else if (*piVar32 == 2) {
                *piVar32 = 1;
              }
            }
            local_100 = (undefined8 *)*plVar15;
            puVar25 = local_c8 + 10;
            local_e0 = local_e0 + 1;
            puVar19 = (uint *)(ulonglong)local_e0;
            local_f0 = (uint *)((longlong)local_f0 + 1);
            puVar20 = local_a0;
            puVar16 = local_e8;
            uVar26 = local_c0;
            local_c8 = puVar25;
          } while ((longlong)local_f0 < lVar41);
        }
        local_90[1] = local_98;
        lVar5 = *(longlong *)(puVar20 + 4);
        puVar25 = local_f8;
        if (0 < (int)uVar26) {
          local_c8 = (uint *)(ulonglong)uVar26;
          local_res20 = 0;
          uVar33 = (longlong)(int)uVar27;
          do {
            if (0 < (int)uVar33) {
              uVar33 = uVar33 & 0xffffffff;
              lVar28 = local_res20;
              do {
                bVar22 = 0;
                bVar36 = 0xff;
                if (0 < lVar41) {
                  puVar20 = local_e8 + 4;
                  puVar16 = puVar29;
                  do {
                    bVar3 = *(byte *)(lVar28 + *(longlong *)puVar20);
                    if (*(int *)(lVar17 + (longlong)puVar16 * 4) == 1) {
                      if (bVar22 <= bVar3) {
                        bVar22 = bVar3;
                      }
                    }
                    else if (bVar3 <= bVar36) {
                      bVar36 = bVar3;
                    }
                    puVar16 = (uint *)((longlong)puVar16 + 1);
                    puVar20 = puVar20 + 10;
                  } while ((longlong)puVar16 < lVar41);
                }
                if (bVar36 <= bVar22) {
                  bVar22 = bVar36;
                }
                *(byte *)(lVar28 + lVar5) = bVar22;
                if (cVar2 != '\0') {
                  *(byte *)(lVar28 + lVar5) = ~bVar22;
                }
                lVar28 = lVar28 + 1;
                uVar33 = uVar33 - 1;
              } while (uVar33 != 0);
              uVar33 = (ulonglong)uVar27;
            }
            local_res20 = local_res20 + (int)uVar27;
            local_c8 = (uint *)((longlong)local_c8 + -1);
          } while (local_c8 != (uint *)0x0);
        }
      }
LAB_1e5dcfd8e19:
      if (lVar17 != 0) {
        FUN_1e5dcf7cd10(puVar25,lVar17);
      }
    }
    puVar16 = local_e8;
    if (local_e8 == (uint *)0x0) goto LAB_1e5dcfd9693;
    if (local_104 == 0) {
      local_res18[0] = 0x61;
      goto LAB_1e5dcfd9693;
    }
    if (0 < lVar41) {
      puVar29 = local_e8 + 4;
      do {
        FUN_1e5dcf7cd10(puVar25,*(undefined8 *)puVar29);
        puVar29[0] = 0;
        puVar29[1] = 0;
        puVar29 = puVar29 + 10;
        lVar41 = lVar41 + -1;
      } while (lVar41 != 0);
    }
  }
LAB_1e5dcfd968a:
  FUN_1e5dcf7cd10(puVar25,puVar16);
LAB_1e5dcfd9693:
  plVar15 = local_90;
  if (local_res18[0] != 0) {
    return local_res18[0];
  }
  lVar41 = *local_90;
  if (lVar41 != 0) {
    local_res18[0] = 0;
    lVar17 = local_90[1];
    while (lVar17 != 0) {
      lVar5 = *(longlong *)(lVar17 + 0x10);
      lVar28 = *(longlong *)(lVar17 + 8);
      while (lVar28 != 0) {
        lVar6 = *(longlong *)(lVar28 + 0x28);
        FUN_1e5dcf7cd10(lVar41,lVar28);
        lVar28 = lVar6;
      }
      FUN_1e5dcf7cd10(lVar41,lVar17);
      lVar17 = lVar5;
    }
    FUN_1e5dcf7cd10(lVar41,plVar15);
    return 0;
  }
  return 0;
}

