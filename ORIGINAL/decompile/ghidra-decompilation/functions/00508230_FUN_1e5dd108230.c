/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd108230
 * RVA: 0x508230
 * Ghidra symbol: FUN_1e5dd108230
 * Signature: undefined FUN_1e5dd108230(void)
 */

int FUN_1e5dd108230(undefined8 param_1,undefined8 param_2,byte **param_3)

{
  longlong lVar1;
  ulonglong uVar2;
  short sVar3;
  int iVar4;
  int iVar6;
  ulonglong uVar7;
  byte *pbVar8;
  ulonglong uVar9;
  longlong *plVar10;
  uint uVar11;
  uint uVar12;
  ulonglong uVar13;
  longlong lVar14;
  byte *pbVar15;
  ulonglong *puVar16;
  short sVar17;
  uint uVar18;
  ulonglong uVar19;
  ushort uVar20;
  byte *pbVar21;
  byte *pbVar22;
  byte **ppbVar23;
  byte *pbVar24;
  bool bVar25;
  undefined8 local_res20;
  uint local_148;
  byte *local_140;
  byte *local_138;
  byte *local_130;
  byte *local_128;
  ushort local_120;
  ushort local_11e;
  undefined4 local_118;
  undefined4 local_114;
  longlong local_110;
  undefined4 local_108;
  uint local_100;
  byte *local_f8;
  uint local_f0;
  uint local_ec;
  uint local_e8;
  byte *local_e0;
  ushort local_d8;
  ushort local_d6;
  byte *local_d0;
  ushort local_c8;
  ushort local_c6;
  byte *local_c0;
  ushort local_b8;
  ushort local_b6;
  uint local_b0;
  byte *local_a8;
  ushort local_a0;
  ushort local_9e;
  uint local_98;
  byte *local_90;
  undefined4 local_88;
  byte *local_80;
  undefined4 local_78;
  undefined8 *local_70;
  undefined4 local_68;
  undefined8 local_60;
  undefined8 *local_58;
  undefined4 local_50;
  ulonglong local_48 [2];
  uint uVar5;
  
  local_68 = 0x10001;
  local_70 = &local_res20;
  local_res20 = 1;
  iVar4 = FUN_1e5dd1053e0(param_3,&local_70);
  if (iVar4 < 1) {
    return -4;
  }
  pbVar15 = (byte *)0x0;
  local_b0 = 1;
  pbVar22 = (byte *)0x0;
  uVar9 = 0;
  uVar19 = 0;
  local_108 = 1;
  pbVar21 = (byte *)0x0;
  local_110 = 0;
  pbVar24 = (byte *)0x0;
  local_88 = 1;
  local_90 = (byte *)0x0;
  local_d8 = 1;
  local_114 = (uint)local_114._2_2_ << 0x10;
  local_138 = (byte *)0x0;
  local_c8 = 1;
  local_res20 = local_res20 & 0xffffffffffff0000;
  local_68 = 1;
  local_70 = (undefined8 *)0x0;
  local_78 = 1;
  local_80 = (byte *)0x0;
  local_a0 = 1;
  local_9e = 0;
  local_a8 = (byte *)0x0;
  local_120 = 1;
  local_b8 = 1;
  local_118 = (uint)local_118._2_2_ << 0x10;
  iVar4 = FUN_1e5dd107750(&local_70,param_2,param_3);
  pbVar8 = pbVar15;
  local_130 = pbVar15;
  local_140 = pbVar15;
  if (iVar4 != 0) goto LAB_1e5dd109eb3;
  uVar7 = (ulonglong)local_68._2_2_;
  local_48[0] = 1;
  if (uVar7 != 0) {
    plVar10 = local_70 + (uVar7 - 1);
    do {
      if (*plVar10 != 0) break;
      plVar10 = plVar10 + -1;
      uVar7 = uVar7 - 1;
    } while (uVar7 != 0);
  }
  uVar13 = 1;
  puVar16 = local_48;
  do {
    if (*puVar16 != 0) break;
    puVar16 = puVar16 + -1;
    uVar13 = uVar13 - 1;
  } while (uVar13 != 0);
  pbVar8 = pbVar21;
  local_130 = pbVar22;
  local_140 = pbVar24;
  if (uVar7 == 0) {
    if (uVar13 != 0) {
LAB_1e5dd10838c:
      if ((uVar7 < uVar13) || (iVar4 = (int)(short)local_68, (short)local_68 < 0))
      goto LAB_1e5dd109ea9;
      if (uVar7 != 0) {
        puVar16 = local_70 + (uVar7 - 1);
        do {
          uVar13 = *(ulonglong *)(((longlong)local_48 - (longlong)local_70) + (longlong)puVar16);
          uVar2 = *puVar16;
          if (uVar2 >= uVar13 && uVar2 != uVar13) goto LAB_1e5dd1083e1;
          if (uVar2 < uVar13) {
            iVar4 = -iVar4;
            goto LAB_1e5dd1083e1;
          }
          puVar16 = puVar16 + -1;
          uVar7 = uVar7 - 1;
        } while (uVar7 != 0);
      }
    }
LAB_1e5dd1083e9:
    iVar4 = FUN_1e5dd10a300(&local_110,param_2,param_3);
    if ((iVar4 == 0) && (iVar4 = FUN_1e5dd1054c0(&local_90,&local_110), iVar4 == 0)) {
      if ((&local_80 != param_3) && (uVar20 = *(ushort *)((longlong)param_3 + 10), uVar20 != 0)) {
        lVar14 = (ulonglong)uVar20 - 1;
        if (lVar14 != 0) {
          pbVar22 = *param_3 + lVar14 * 8;
          do {
            if (*(longlong *)pbVar22 != 0) break;
            pbVar22 = pbVar22 + -8;
            lVar14 = lVar14 + -1;
          } while (lVar14 != 0);
        }
        uVar7 = lVar14 + 1;
        local_78 = CONCAT22(local_78._2_2_,*(undefined2 *)(param_3 + 1));
        if (uVar7 == 0) {
          FUN_1e5dd16b110(0,0,0);
        }
        else {
          if (10000 < uVar7) {
            iVar4 = -0x10;
            goto LAB_1e5dd109eb3;
          }
          pbVar22 = (byte *)_calloc_base(uVar7,8);
          if (pbVar22 == (byte *)0x0) {
            iVar4 = -0x10;
            uVar9 = uVar19;
            goto LAB_1e5dd109eb3;
          }
          local_78 = CONCAT22((short)uVar7,(short)local_78);
          local_80 = pbVar22;
        }
        FUN_1e5dd16b4d0(local_80,*param_3,uVar7 * 8);
      }
      if ((&local_a8 != param_3) && (uVar20 = *(ushort *)((longlong)param_3 + 10), uVar20 != 0)) {
        lVar14 = (ulonglong)uVar20 - 1;
        if (lVar14 != 0) {
          pbVar22 = *param_3 + lVar14 * 8;
          do {
            if (*(longlong *)pbVar22 != 0) break;
            pbVar22 = pbVar22 + -8;
            lVar14 = lVar14 + -1;
          } while (lVar14 != 0);
        }
        local_a0 = *(ushort *)(param_3 + 1);
        uVar7 = lVar14 + 1;
        local_b0 = (uint)local_a0;
        if (uVar7 == 0) {
          FUN_1e5dd16b110(0,0,0);
        }
        else {
          if (10000 < uVar7) {
            iVar4 = -0x10;
            uVar9 = uVar19;
            goto LAB_1e5dd109eb3;
          }
          pbVar22 = (byte *)_calloc_base(uVar7,8);
          if (pbVar22 == (byte *)0x0) {
            iVar4 = -0x10;
            uVar9 = uVar19;
            goto LAB_1e5dd109eb3;
          }
          local_9e = (ushort)uVar7;
          local_a8 = pbVar22;
        }
        FUN_1e5dd16b4d0(local_a8,*param_3,uVar7 * 8);
      }
      pbVar22 = (byte *)_calloc_base(1,8);
      if (pbVar22 == (byte *)0x0) {
        iVar4 = -0x10;
        uVar9 = uVar19;
      }
      else {
        pbVar22[0] = 1;
        pbVar22[1] = 0;
        pbVar22[2] = 0;
        pbVar22[3] = 0;
        pbVar22[4] = 0;
        pbVar22[5] = 0;
        pbVar22[6] = 0;
        pbVar22[7] = 0;
        local_114 = 1;
        local_ec = 1;
        local_d6 = 1;
        local_d8 = 1;
        local_e0 = pbVar22;
        local_130 = (byte *)_calloc_base(1,8);
        local_138 = pbVar22;
        if (local_130 == (byte *)0x0) {
          iVar4 = -0x10;
          pbVar8 = pbVar15;
          local_130 = pbVar15;
          local_140 = pbVar15;
        }
        else {
          local_130[0] = 0;
          local_130[1] = 0;
          local_130[2] = 0;
          local_130[3] = 0;
          local_130[4] = 0;
          local_130[5] = 0;
          local_130[6] = 0;
          local_130[7] = 0;
          uVar12 = 1;
          local_res20 = CONCAT44(local_res20._4_4_,1);
          local_e8 = 1;
          local_c6 = 1;
          local_c8 = 1;
          local_d0 = local_130;
          pbVar8 = (byte *)_calloc_base(1,8);
          if (pbVar8 == (byte *)0x0) {
            iVar4 = -0x10;
            pbVar8 = pbVar21;
          }
          else {
            pbVar8[0] = 0;
            pbVar8[1] = 0;
            pbVar8[2] = 0;
            pbVar8[3] = 0;
            pbVar8[4] = 0;
            pbVar8[5] = 0;
            pbVar8[6] = 0;
            pbVar8[7] = 0;
            local_148 = 1;
            local_100 = 1;
            uVar9 = 1;
            local_11e = 1;
            local_120 = 1;
            local_128 = pbVar8;
            local_f8 = pbVar8;
            local_140 = (byte *)_calloc_base(1,8);
            if (local_140 != (byte *)0x0) {
              uVar11 = 1;
              local_118 = 1;
              local_b6 = 1;
              local_140[0] = 1;
              local_140[1] = 0;
              local_140[2] = 0;
              local_140[3] = 0;
              local_140[4] = 0;
              local_140[5] = 0;
              local_140[6] = 0;
              local_140[7] = 0;
              local_98 = local_88 & 0xffff;
              local_f0 = 1;
              local_b8 = 1;
              local_c0 = local_140;
LAB_1e5dd1086a0:
              pbVar15 = local_130;
              if ((*local_90 & 1) == 0) {
LAB_1e5dd1086b0:
                if (local_88._2_2_ != 0) {
                  FUN_1e5dd12a4a0(local_90,local_88._2_2_,1);
                }
                pbVar21 = local_80;
                if (((*local_138 & 1) == 0) && ((*pbVar15 & 1) == 0)) goto LAB_1e5dd108c2c;
                sVar3 = (short)local_ec;
                uVar11 = (uint)sVar3;
                local_ec = uVar11;
                if (-1 < (int)((int)(short)local_78 * uVar11)) {
                  uVar9 = (ulonglong)local_78._2_2_;
                  local_d8 = 1;
                  pbVar15 = local_130;
                  if (uVar9 != 0) {
                    pbVar22 = local_80 + (uVar9 - 1) * 8;
                    do {
                      if (*(longlong *)pbVar22 != 0) {
                        if (10000 < uVar9) goto LAB_1e5dd10970e;
                        uVar19 = (ulonglong)(ushort)local_114;
                        if (uVar19 < uVar9) {
                          pbVar22 = (byte *)_calloc_base(uVar9,8);
                          if (pbVar22 == (byte *)0x0) goto LAB_1e5dd10970e;
                          lVar14 = uVar19 * 8;
                          FUN_1e5dd16b4d0(pbVar22,local_138,lVar14);
                          FUN_1e5dd1016d0(local_138,lVar14);
                          uVar19 = uVar9 & 0xffff;
                          local_114 = (uint)uVar19;
                          local_d6 = (ushort)uVar9;
                          local_138 = pbVar22;
                          local_e0 = pbVar22;
                        }
                        else {
                          uVar19 = (ulonglong)local_114;
                        }
                        uVar7 = FUN_1e5dd128ea0(local_138,local_138,pbVar21,uVar9);
                        lVar14 = uVar9 * 8;
                        puVar16 = (ulonglong *)(local_138 + lVar14);
                        pbVar21 = local_138;
                        if (uVar7 != 0) goto LAB_1e5dd1088c0;
                        goto LAB_1e5dd108970;
                      }
                      pbVar22 = pbVar22 + -8;
                      uVar9 = uVar9 - 1;
                    } while (uVar9 != 0);
                  }
                  goto LAB_1e5dd108982;
                }
                uVar9 = (ulonglong)(ushort)local_114;
                if (uVar9 != 0) {
                  pbVar21 = local_138 + (uVar9 - 1) * 8;
                  do {
                    if (*(longlong *)pbVar21 != 0) break;
                    pbVar21 = pbVar21 + -8;
                    uVar9 = uVar9 - 1;
                  } while (uVar9 != 0);
                }
                uVar19 = (ulonglong)local_78._2_2_;
                if (uVar19 != 0) {
                  pbVar21 = local_80 + (uVar19 - 1) * 8;
                  do {
                    if (*(longlong *)pbVar21 != 0) break;
                    pbVar21 = pbVar21 + -8;
                    uVar19 = uVar19 - 1;
                  } while (uVar19 != 0);
                }
                if (uVar19 < uVar9) {
LAB_1e5dd10874c:
                  bVar25 = true;
LAB_1e5dd10877a:
                  iVar4 = FUN_1e5dd10b210(&local_e0,&local_e0,&local_80);
                  if (iVar4 == 0) {
                    if (!bVar25) {
                      uVar11 = (uint)CONCAT62((uint6)(ushort)(sVar3 >> 0xf),1);
                    }
                    local_114 = (uint)local_d6;
                    local_138 = local_e0;
                    goto LAB_1e5dd108982;
                  }
                }
                else {
                  if (uVar19 <= uVar9) {
                    if (uVar9 != 0) {
                      puVar16 = (ulonglong *)(local_80 + (uVar9 - 1) * 8);
                      do {
                        uVar19 = *(ulonglong *)
                                  (((longlong)local_138 - (longlong)local_80) + (longlong)puVar16);
                        uVar7 = *puVar16;
                        if (uVar19 >= uVar7 && uVar19 != uVar7) goto LAB_1e5dd10874c;
                        if (uVar19 < uVar7) goto LAB_1e5dd1087b4;
                        puVar16 = puVar16 + -1;
                        uVar9 = uVar9 - 1;
                      } while (uVar9 != 0);
                    }
                    bVar25 = false;
                    goto LAB_1e5dd10877a;
                  }
LAB_1e5dd1087b4:
                  iVar4 = FUN_1e5dd10b210(&local_e0,&local_80,&local_e0);
                  if (iVar4 == 0) {
                    uVar11 = CONCAT22(sVar3 >> 0xf,-sVar3);
                    local_114 = (uint)local_d6;
                    local_138 = local_e0;
                    goto LAB_1e5dd108982;
                  }
                }
                local_114 = (uint)local_d6;
                local_138 = local_e0;
                uVar9 = (ulonglong)local_148;
                goto LAB_1e5dd109eb3;
              }
              goto LAB_1e5dd108c78;
            }
            iVar4 = -0x10;
            local_140 = pbVar24;
          }
        }
      }
    }
  }
  else {
    if (uVar7 <= uVar13) goto LAB_1e5dd10838c;
    iVar4 = (int)(short)local_68;
LAB_1e5dd1083e1:
    if (iVar4 == 0) goto LAB_1e5dd1083e9;
LAB_1e5dd109ea9:
    iVar4 = -0xe;
    uVar9 = uVar19;
  }
  goto LAB_1e5dd109eb3;
LAB_1e5dd1088c0:
  do {
    uVar13 = uVar9 + 1;
    uVar19 = uVar19 & 0xffff;
    if (uVar19 <= uVar9) {
      if (10000 < uVar13) goto LAB_1e5dd10970e;
      if (uVar19 < uVar13) {
        pbVar21 = (byte *)_calloc_base(uVar13,8);
        if (pbVar21 == (byte *)0x0) goto LAB_1e5dd10970e;
        if (local_138 != (byte *)0x0) {
          FUN_1e5dd16b4d0(pbVar21,local_138,uVar19 * 8);
          FUN_1e5dd1016d0(local_138,uVar19 * 8);
        }
        local_114 = (uint)uVar13 & 0xffff;
        local_d6 = (ushort)uVar13;
        local_138 = pbVar21;
        local_e0 = pbVar21;
      }
      puVar16 = (ulonglong *)(pbVar21 + lVar14);
    }
    *puVar16 = *puVar16 + uVar7;
    uVar9 = *puVar16;
    uVar19 = (ulonglong)local_114;
    lVar14 = lVar14 + 8;
    puVar16 = puVar16 + 1;
    bVar25 = uVar9 < uVar7;
    uVar7 = (ulonglong)(uVar9 < uVar7);
    uVar11 = local_ec;
    uVar9 = uVar13;
  } while (bVar25);
LAB_1e5dd108970:
  uVar12 = (uint)local_res20;
LAB_1e5dd108982:
  lVar14 = local_110;
  sVar3 = (short)local_e8;
  uVar5 = (uint)sVar3;
  local_d8 = (ushort)uVar11;
  local_ec = uVar11;
  local_e8 = uVar5;
  if ((int)-((int)(short)local_108 * uVar5) < 0) {
    uVar9 = (ulonglong)(uVar12 & 0xffff);
    if (uVar9 != 0) {
      pbVar21 = pbVar15 + (uVar9 - 1) * 8;
      do {
        if (*(longlong *)pbVar21 != 0) break;
        pbVar21 = pbVar21 + -8;
        uVar9 = uVar9 - 1;
      } while (uVar9 != 0);
    }
    uVar19 = (ulonglong)local_108._2_2_;
    if (uVar19 != 0) {
      plVar10 = (longlong *)(local_110 + (uVar19 - 1) * 8);
      do {
        if (*plVar10 != 0) break;
        plVar10 = plVar10 + -1;
        uVar19 = uVar19 - 1;
      } while (uVar19 != 0);
    }
    if (uVar19 < uVar9) {
LAB_1e5dd1089f5:
      bVar25 = true;
LAB_1e5dd108a27:
      iVar4 = FUN_1e5dd10b210(&local_d0,&local_d0,&local_110);
      if (iVar4 != 0) {
LAB_1e5dd109727:
        uVar12 = (uint)local_c6;
        uVar9 = (ulonglong)local_148;
        local_130 = local_d0;
        goto LAB_1e5dd109eb9;
      }
      if (!bVar25) {
        uVar5 = CONCAT22(sVar3 >> 0xf,1);
      }
    }
    else {
      if (uVar19 <= uVar9) {
        if (uVar9 != 0) {
          puVar16 = (ulonglong *)(local_110 + (uVar9 - 1) * 8);
          do {
            uVar19 = *(ulonglong *)(((longlong)pbVar15 - local_110) + (longlong)puVar16);
            uVar7 = *puVar16;
            if (uVar19 >= uVar7 && uVar19 != uVar7) goto LAB_1e5dd1089f5;
            if (uVar19 < uVar7) goto LAB_1e5dd108a64;
            puVar16 = puVar16 + -1;
            uVar9 = uVar9 - 1;
          } while (uVar9 != 0);
        }
        bVar25 = false;
        goto LAB_1e5dd108a27;
      }
LAB_1e5dd108a64:
      iVar4 = FUN_1e5dd10b210(&local_d0,&local_110,&local_d0);
      if (iVar4 != 0) goto LAB_1e5dd109727;
      uVar5 = CONCAT22(sVar3 >> 0xf,-sVar3);
    }
    local_res20 = CONCAT44(local_res20._4_4_,(uint)local_c6);
    local_130 = local_d0;
    pbVar15 = local_d0;
    uVar12 = (uint)local_c6;
    goto LAB_1e5dd108c1e;
  }
  uVar19 = (ulonglong)local_108._2_2_;
  local_c8 = 1;
  uVar9 = (ulonglong)local_108._2_2_;
  if (uVar19 != 0) {
    plVar10 = (longlong *)(local_110 + -8 + uVar19 * 8);
    do {
      if (*plVar10 != 0) {
        if (10000 < uVar9) {
          uVar9 = (ulonglong)local_148;
          iVar4 = -0x10;
          uVar12 = (uint)local_res20;
          goto LAB_1e5dd109ebe;
        }
        if ((uVar12 & 0xffff) < uVar9) {
          pbVar15 = (byte *)_calloc_base(uVar9,8);
          if (pbVar15 == (byte *)0x0) {
            iVar4 = -0x10;
            uVar9 = (ulonglong)local_148;
            goto LAB_1e5dd109eb3;
          }
          if (local_130 != (byte *)0x0) {
            lVar1 = (ulonglong)(uVar12 & 0xffff) * 8;
            FUN_1e5dd16b4d0(pbVar15,local_130,lVar1);
            FUN_1e5dd1016d0(local_130,lVar1);
          }
          uVar19 = uVar9 & 0xffff;
          local_res20 = CONCAT44(local_res20._4_4_,(int)uVar19);
          local_c6 = (ushort)uVar9;
          local_130 = pbVar15;
          local_d0 = pbVar15;
        }
        else {
          uVar19 = local_res20 & 0xffffffff;
        }
        uVar7 = FUN_1e5dd128ea0(pbVar15,pbVar15,lVar14,uVar9);
        lVar14 = uVar9 * 8;
        puVar16 = (ulonglong *)(pbVar15 + lVar14);
        if (uVar7 != 0) goto LAB_1e5dd108b61;
        break;
      }
      plVar10 = plVar10 + -1;
      uVar9 = uVar9 - 1;
    } while (uVar9 != 0);
  }
LAB_1e5dd108c17:
  uVar12 = (uint)local_res20;
LAB_1e5dd108c1e:
  local_c8 = (ushort)uVar5;
  local_e8 = uVar5;
LAB_1e5dd108c2c:
  if ((short)local_114 != 0) {
    FUN_1e5dd12a4a0(local_138,local_114 & 0xffff,1);
  }
  if ((short)uVar12 != 0) {
    FUN_1e5dd12a4a0(pbVar15,uVar12 & 0xffff,1);
  }
  if ((*local_90 & 1) != 0) goto code_r0x01e5dd108c65;
  goto LAB_1e5dd1086b0;
LAB_1e5dd108b61:
  do {
    uVar13 = uVar9 + 1;
    uVar19 = uVar19 & 0xffff;
    if (uVar19 <= uVar9) {
      if (10000 < uVar13) goto LAB_1e5dd10970e;
      if (uVar19 < uVar13) {
        pbVar15 = (byte *)_calloc_base(uVar13,8);
        if (pbVar15 == (byte *)0x0) goto LAB_1e5dd10970e;
        if (local_130 != (byte *)0x0) {
          FUN_1e5dd16b4d0(pbVar15,local_130,uVar19 * 8);
          FUN_1e5dd1016d0(local_130,uVar19 * 8);
        }
        local_res20 = CONCAT44(local_res20._4_4_,(int)uVar13) & 0xffffffff0000ffff;
        local_c6 = (ushort)uVar13;
        local_130 = pbVar15;
        local_d0 = pbVar15;
      }
      puVar16 = (ulonglong *)(pbVar15 + lVar14);
    }
    *puVar16 = *puVar16 + uVar7;
    uVar9 = *puVar16;
    uVar19 = local_res20 & 0xffffffff;
    lVar14 = lVar14 + 8;
    puVar16 = puVar16 + 1;
    bVar25 = uVar9 < uVar7;
    uVar7 = (ulonglong)(uVar9 < uVar7);
    uVar5 = local_e8;
    uVar9 = uVar13;
  } while (bVar25);
  goto LAB_1e5dd108c17;
code_r0x01e5dd108c65:
  uVar9 = (ulonglong)local_148;
  uVar11 = local_118;
LAB_1e5dd108c78:
  pbVar15 = local_140;
  pbVar21 = local_a8;
  pbVar22 = pbVar8;
  uVar5 = local_f0;
  if ((*local_a8 & 1) == 0) {
LAB_1e5dd108c90:
    sVar3 = (short)uVar5;
    if (local_9e != 0) {
      FUN_1e5dd12a4a0(pbVar21,local_9e,1);
    }
    pbVar24 = local_80;
    pbVar8 = pbVar22;
    if (((*pbVar22 & 1) == 0) && ((*pbVar15 & 1) == 0)) goto LAB_1e5dd109221;
    sVar17 = (short)local_100;
    uVar12 = (uint)sVar17;
    local_100 = uVar12;
    if (-1 < (int)((int)(short)local_78 * uVar12)) {
      uVar19 = (ulonglong)local_78._2_2_;
      local_120 = 1;
      if (uVar19 != 0) {
        pbVar15 = local_80 + (uVar19 - 1) * 8;
        do {
          if (*(longlong *)pbVar15 != 0) {
            if (10000 < uVar19) goto LAB_1e5dd109795;
            if (uVar9 < uVar19) {
              pbVar8 = (byte *)_calloc_base(uVar19,8);
              if (pbVar8 == (byte *)0x0) goto LAB_1e5dd109795;
              FUN_1e5dd16b4d0(pbVar8,pbVar22,uVar9 * 8);
              FUN_1e5dd1016d0(pbVar22,uVar9 * 8);
              local_11e = (ushort)uVar19;
              local_148 = (uint)uVar19 & 0xffff;
              local_128 = pbVar8;
              local_f8 = pbVar8;
            }
            uVar12 = local_100;
            uVar9 = FUN_1e5dd128ea0(pbVar8,pbVar8,pbVar24,uVar19);
            lVar14 = uVar19 * 8;
            puVar16 = (ulonglong *)(pbVar8 + lVar14);
            pbVar22 = pbVar8;
            if (uVar9 != 0) {
              uVar7 = (ulonglong)local_148;
              goto LAB_1e5dd108e90;
            }
            break;
          }
          pbVar15 = pbVar15 + -8;
          uVar19 = uVar19 - 1;
        } while (uVar19 != 0);
      }
      goto LAB_1e5dd108f40;
    }
    if (uVar9 != 0) {
      pbVar8 = pbVar22 + uVar9 * 8 + -8;
      do {
        if (*(longlong *)pbVar8 != 0) break;
        pbVar8 = pbVar8 + -8;
        uVar9 = uVar9 - 1;
      } while (uVar9 != 0);
    }
    uVar19 = (ulonglong)local_78._2_2_;
    if (uVar19 != 0) {
      pbVar8 = local_80 + (uVar19 - 1) * 8;
      do {
        if (*(longlong *)pbVar8 != 0) break;
        pbVar8 = pbVar8 + -8;
        uVar19 = uVar19 - 1;
      } while (uVar19 != 0);
    }
    if (uVar19 < uVar9) {
LAB_1e5dd108d2a:
      bVar25 = true;
LAB_1e5dd108d58:
      iVar4 = FUN_1e5dd10b210(&local_128,&local_128,&local_80);
      if (iVar4 != 0) goto LAB_1e5dd10977b;
      if (!bVar25) {
        uVar12 = (uint)CONCAT62((uint6)(ushort)(sVar17 >> 0xf),1);
      }
    }
    else {
      if (uVar19 <= uVar9) {
        if (uVar9 != 0) {
          puVar16 = (ulonglong *)(local_80 + (uVar9 - 1) * 8);
          do {
            uVar19 = *(ulonglong *)((longlong)puVar16 + ((longlong)pbVar22 - (longlong)local_80));
            uVar7 = *puVar16;
            if (uVar19 >= uVar7 && uVar19 != uVar7) goto LAB_1e5dd108d2a;
            if (uVar19 < uVar7) goto LAB_1e5dd108d96;
            puVar16 = puVar16 + -1;
            uVar9 = uVar9 - 1;
          } while (uVar9 != 0);
        }
        bVar25 = false;
        goto LAB_1e5dd108d58;
      }
LAB_1e5dd108d96:
      iVar4 = FUN_1e5dd10b210(&local_128,&local_80,&local_128);
      if (iVar4 != 0) goto LAB_1e5dd10977b;
      uVar12 = CONCAT22(sVar17 >> 0xf,-sVar17);
    }
    uVar9 = (ulonglong)local_11e;
    local_148 = (uint)local_11e;
    local_f8 = local_128;
    pbVar8 = local_128;
    goto LAB_1e5dd108f4a;
  }
LAB_1e5dd109259:
  iVar4 = FUN_1e5dd1053e0(&local_90,&local_a8);
  sVar3 = (short)local_98;
  uVar20 = (ushort)local_b0;
  if (iVar4 < 0) {
    uVar11 = (uint)(short)(ushort)local_b0;
    if ((int)-((int)(short)local_98 * uVar11) < 0) {
      iVar6 = FUN_1e5dd1052f0(&local_a8,&local_90);
      if (iVar6 < 0) {
        iVar4 = FUN_1e5dd10b210(&local_a8,&local_90,&local_a8);
        if (iVar4 != 0) goto LAB_1e5dd10953d;
        local_a0 = -uVar20;
        local_b0 = CONCAT22((short)uVar20 >> 0xf,local_a0);
      }
      else {
        iVar4 = FUN_1e5dd10b210(&local_a8,&local_a8,&local_90);
        if (iVar4 == 0) {
          if (iVar6 == 0) {
            uVar11 = CONCAT22((short)uVar20 >> 0xf,1);
          }
          local_a0 = (ushort)uVar11;
          local_b0 = uVar11;
        }
        else {
LAB_1e5dd10953d:
          if (iVar4 != 0) goto LAB_1e5dd109eb3;
          local_b0 = (uint)local_a0;
        }
      }
    }
    else {
      iVar4 = FUN_1e5dd104f80(&local_a8,&local_a8,&local_90);
      if (iVar4 != 0) goto LAB_1e5dd10953d;
      local_a0 = uVar20;
      local_b0 = uVar11;
    }
    uVar11 = local_100;
    uVar20 = (ushort)local_100;
    uVar5 = (uint)(short)(ushort)local_100;
    if ((int)-((int)(short)(ushort)local_ec * uVar5) < 0) {
      iVar6 = FUN_1e5dd1052f0(&local_128,&local_e0);
      if (iVar6 < 0) {
        iVar4 = FUN_1e5dd10b210(&local_128,&local_e0,&local_128);
        if (iVar4 != 0) goto LAB_1e5dd1095e3;
        local_120 = -uVar20;
        uVar5 = (uint)local_120;
      }
      else {
        iVar4 = FUN_1e5dd10b210(&local_128,&local_128,&local_e0);
        if (iVar4 == 0) {
          if (iVar6 == 0) {
            uVar5 = 1;
          }
          local_120 = (ushort)uVar5;
          uVar5 = uVar5 & 0xffff;
        }
        else {
LAB_1e5dd1095e3:
          if (iVar4 != 0) goto LAB_1e5dd10977b;
          uVar5 = (uint)local_120;
        }
      }
    }
    else {
      iVar4 = FUN_1e5dd104f80(&local_128,&local_128,&local_e0);
      if (iVar4 != 0) goto LAB_1e5dd1095e3;
      uVar5 = uVar11 & 0xffff;
      local_120 = uVar20;
    }
    uVar11 = local_f0;
    uVar20 = (ushort)local_f0;
    uVar18 = (uint)(short)uVar20;
    local_100 = uVar5;
    if ((int)-((int)(short)local_e8 * uVar18) < 0) {
      iVar6 = FUN_1e5dd1052f0(&local_c0,&local_d0);
      if (iVar6 < 0) {
        iVar4 = FUN_1e5dd10b210(&local_c0,&local_d0,&local_c0);
        if (iVar4 != 0) goto LAB_1e5dd10967d;
        local_f0 = (uint)(ushort)-uVar20;
        local_b8 = -uVar20;
      }
      else {
        iVar4 = FUN_1e5dd10b210(&local_c0,&local_c0,&local_d0);
        if (iVar4 == 0) {
          if (iVar6 == 0) {
            uVar18 = 1;
          }
          local_f0 = uVar18 & 0xffff;
          local_b8 = (ushort)uVar18;
        }
        else {
LAB_1e5dd10967d:
          if (iVar4 != 0) {
            uVar9 = (ulonglong)local_11e;
            pbVar8 = local_128;
LAB_1e5dd109e96:
            local_118 = (uint)local_b6;
            local_140 = local_c0;
            goto LAB_1e5dd109eb3;
          }
          local_f0 = (uint)local_b8;
        }
      }
    }
    else {
      iVar4 = FUN_1e5dd104f80(&local_c0,&local_c0,&local_d0);
      if (iVar4 != 0) goto LAB_1e5dd10967d;
      local_f0 = uVar11 & 0xffff;
      local_b8 = uVar20;
    }
    uVar9 = (ulonglong)local_11e;
    local_140 = local_c0;
    local_118 = (uint)local_b6;
    local_f8 = local_128;
    local_148 = (uint)local_11e;
    pbVar8 = local_128;
    goto LAB_1e5dd1096b8;
  }
  uVar12 = (uint)(short)local_98;
  if ((int)-((int)(short)(ushort)local_b0 * uVar12) < 0) {
    iVar6 = FUN_1e5dd1052f0(&local_90,&local_a8);
    if (iVar6 < 0) {
      iVar4 = FUN_1e5dd10b210(&local_90,&local_a8,&local_90);
      if (iVar4 != 0) goto LAB_1e5dd1092fa;
      local_88 = CONCAT22(local_88._2_2_,-sVar3);
      local_98 = CONCAT22(sVar3 >> 0xf,-sVar3);
    }
    else {
      iVar4 = FUN_1e5dd10b210(&local_90,&local_90,&local_a8);
      if (iVar4 == 0) {
        if (iVar6 == 0) {
          uVar12 = CONCAT22(sVar3 >> 0xf,1);
        }
        local_88 = CONCAT22(local_88._2_2_,(short)uVar12);
        local_98 = uVar12;
      }
      else {
LAB_1e5dd1092fa:
        if (iVar4 != 0) goto LAB_1e5dd109eb3;
        local_98 = local_88 & 0xffff;
      }
    }
  }
  else {
    iVar4 = FUN_1e5dd104f80(&local_90,&local_90,&local_a8);
    if (iVar4 != 0) goto LAB_1e5dd1092fa;
    local_88 = CONCAT22(local_88._2_2_,sVar3);
    local_98 = uVar12;
  }
  uVar12 = local_ec;
  uVar5 = local_100;
  uVar20 = (ushort)local_ec;
  uVar11 = (uint)(short)(ushort)local_ec;
  if ((int)-((int)(short)local_100 * uVar11) < 0) {
    iVar6 = FUN_1e5dd1052f0(&local_e0,&local_128);
    if (iVar6 < 0) {
      iVar4 = FUN_1e5dd10b210(&local_e0,&local_128,&local_e0);
      if (iVar4 != 0) goto LAB_1e5dd1093a9;
      local_d8 = -uVar20;
      local_ec = (uint)local_d8;
    }
    else {
      iVar4 = FUN_1e5dd10b210(&local_e0,&local_e0,&local_128);
      if (iVar4 == 0) {
        if (iVar6 == 0) {
          uVar11 = 1;
        }
        local_ec = uVar11 & 0xffff;
        local_d8 = (ushort)uVar11;
      }
      else {
LAB_1e5dd1093a9:
        if (iVar4 != 0) {
          local_114 = (uint)local_d6;
          local_138 = local_e0;
          goto LAB_1e5dd109eb3;
        }
        local_ec = (uint)local_d8;
      }
    }
  }
  else {
    iVar4 = FUN_1e5dd104f80(&local_e0,&local_e0,&local_128);
    if (iVar4 != 0) goto LAB_1e5dd1093a9;
    local_ec = uVar12 & 0xffff;
    local_d8 = uVar20;
  }
  sVar3 = (short)local_e8;
  uVar11 = (uint)(short)local_e8;
  if ((int)-((int)(short)local_f0 * uVar11) < 0) {
    iVar6 = FUN_1e5dd1052f0(&local_d0,&local_c0);
    if (iVar6 < 0) {
      iVar4 = FUN_1e5dd10b210(&local_d0,&local_c0,&local_d0);
      if (iVar4 != 0) goto LAB_1e5dd10946e;
      uVar11 = (uint)(ushort)-sVar3;
    }
    else {
      iVar4 = FUN_1e5dd10b210(&local_d0,&local_d0,&local_c0);
      if (iVar4 != 0) {
LAB_1e5dd10946e:
        local_114 = (uint)local_d6;
        if (iVar4 != 0) {
          uVar12 = (uint)local_c6;
          local_138 = local_e0;
          local_130 = local_d0;
          goto LAB_1e5dd109eb9;
        }
        uVar12 = (uint)local_c6;
        local_138 = local_e0;
        local_res20 = CONCAT44(local_res20._4_4_,uVar12);
        local_e8 = (uint)local_c8;
        local_130 = local_d0;
        goto LAB_1e5dd1096b8;
      }
      if (iVar6 == 0) {
        uVar11 = 1;
      }
    }
  }
  else {
    iVar4 = FUN_1e5dd104f80(&local_d0,&local_d0,&local_c0);
    if (iVar4 != 0) goto LAB_1e5dd10946e;
  }
  local_e8 = uVar11 & 0xffff;
  uVar12 = (uint)local_c6;
  local_114 = (uint)local_d6;
  local_c8 = (ushort)uVar11;
  local_138 = local_e0;
  local_res20 = CONCAT44(local_res20._4_4_,uVar12);
  local_130 = local_d0;
  uVar5 = local_100;
LAB_1e5dd1096b8:
  uVar11 = local_118;
  local_58 = &local_60;
  local_60 = 0;
  local_50 = 0x10001;
  iVar4 = FUN_1e5dd1053e0(&local_90,&local_58);
  if (iVar4 == 0) goto LAB_1e5dd1097f9;
  goto LAB_1e5dd1086a0;
LAB_1e5dd108e90:
  do {
    uVar13 = uVar19 + 1;
    pbVar22 = pbVar8;
    if (uVar7 <= uVar19) {
      if (10000 < uVar13) goto LAB_1e5dd10970e;
      if (uVar7 < uVar13) {
        pbVar22 = (byte *)_calloc_base(uVar13,8);
        if (pbVar22 == (byte *)0x0) goto LAB_1e5dd10970e;
        if (pbVar8 != (byte *)0x0) {
          FUN_1e5dd16b4d0(pbVar22,pbVar8,uVar7 * 8);
          FUN_1e5dd1016d0(pbVar8,uVar7 * 8);
        }
        uVar7 = uVar13 & 0xffff;
        local_148 = (uint)uVar7;
        local_11e = (ushort)uVar13;
        local_128 = pbVar22;
        local_f8 = pbVar22;
      }
      puVar16 = (ulonglong *)(pbVar22 + lVar14);
    }
    *puVar16 = *puVar16 + uVar9;
    uVar19 = *puVar16;
    lVar14 = lVar14 + 8;
    puVar16 = puVar16 + 1;
    bVar25 = uVar19 < uVar9;
    uVar9 = (ulonglong)(uVar19 < uVar9);
    pbVar8 = pbVar22;
    uVar12 = local_100;
    uVar19 = uVar13;
  } while (bVar25);
LAB_1e5dd108f40:
  uVar9 = (ulonglong)local_148;
  sVar3 = (short)local_f0;
  pbVar8 = pbVar22;
LAB_1e5dd108f4a:
  uVar11 = (uint)sVar3;
  local_120 = (ushort)uVar12;
  local_100 = uVar12;
  local_f0 = uVar11;
  if ((int)-((int)(short)local_108 * uVar11) < 0) {
    uVar19 = (ulonglong)(ushort)local_118;
    if (uVar19 != 0) {
      pbVar15 = local_140 + (uVar19 - 1) * 8;
      do {
        if (*(longlong *)pbVar15 != 0) break;
        pbVar15 = pbVar15 + -8;
        uVar19 = uVar19 - 1;
      } while (uVar19 != 0);
    }
    uVar7 = (ulonglong)local_108._2_2_;
    if (uVar7 != 0) {
      plVar10 = (longlong *)(local_110 + (uVar7 - 1) * 8);
      do {
        if (*plVar10 != 0) break;
        plVar10 = plVar10 + -1;
        uVar7 = uVar7 - 1;
      } while (uVar7 != 0);
    }
    if (uVar7 < uVar19) {
LAB_1e5dd108fc5:
      bVar25 = true;
LAB_1e5dd108ffd:
      iVar4 = FUN_1e5dd10b210(&local_c0,&local_c0,&local_110);
      if (iVar4 != 0) goto LAB_1e5dd109e96;
      local_f0 = uVar11;
      if (!bVar25) {
        local_f0 = CONCAT22(sVar3 >> 0xf,1);
      }
    }
    else {
      if (uVar7 <= uVar19) {
        if (uVar19 != 0) {
          puVar16 = (ulonglong *)(local_110 + (uVar19 - 1) * 8);
          do {
            uVar7 = *(ulonglong *)(((longlong)local_140 - local_110) + (longlong)puVar16);
            uVar13 = *puVar16;
            if (uVar7 >= uVar13 && uVar7 != uVar13) goto LAB_1e5dd108fc5;
            if (uVar7 < uVar13) goto LAB_1e5dd109036;
            puVar16 = puVar16 + -1;
            uVar19 = uVar19 - 1;
          } while (uVar19 != 0);
        }
        bVar25 = false;
        goto LAB_1e5dd108ffd;
      }
LAB_1e5dd109036:
      iVar4 = FUN_1e5dd10b210(&local_c0,&local_110,&local_c0);
      if (iVar4 != 0) goto LAB_1e5dd109e96;
      local_f0 = CONCAT22(sVar3 >> 0xf,-sVar3);
    }
    local_118 = (uint)local_b6;
    local_140 = local_c0;
    goto LAB_1e5dd109213;
  }
  uVar19 = (ulonglong)local_108._2_2_;
  local_b8 = 1;
  uVar7 = (ulonglong)local_108._2_2_;
  if (uVar19 != 0) {
    plVar10 = (longlong *)(local_110 + uVar19 * 8);
    do {
      plVar10 = plVar10 + -1;
      if (*plVar10 != 0) {
        if (10000 < uVar7) {
          iVar4 = -0x10;
          uVar12 = (uint)local_res20;
          goto LAB_1e5dd109ebe;
        }
        uVar12 = local_118 & 0xffff;
        if (uVar12 < uVar7) {
          pbVar15 = (byte *)_calloc_base(uVar7,8);
          pbVar22 = pbVar8;
          if (pbVar15 == (byte *)0x0) goto LAB_1e5dd109795;
          if (local_140 != (byte *)0x0) {
            lVar14 = (ulonglong)uVar12 * 8;
            FUN_1e5dd16b4d0(pbVar15,local_140,lVar14);
            FUN_1e5dd1016d0(local_140,lVar14);
          }
          local_118 = (uint)uVar7 & 0xffff;
          local_b6 = (ushort)uVar7;
          local_140 = pbVar15;
          local_c0 = pbVar15;
        }
        uVar12 = local_118;
        uVar9 = FUN_1e5dd128ea0(local_140,local_140,local_110,uVar7);
        lVar14 = uVar7 * 8;
        puVar16 = (ulonglong *)(local_140 + lVar14);
        if (uVar9 != 0) goto LAB_1e5dd109140;
        break;
      }
      uVar7 = uVar7 - 1;
    } while (uVar7 != 0);
  }
LAB_1e5dd10920a:
  uVar9 = (ulonglong)local_148;
LAB_1e5dd109213:
  local_b8 = (ushort)local_f0;
  pbVar15 = local_140;
  pbVar21 = local_a8;
  uVar11 = local_118;
  uVar5 = local_f0;
LAB_1e5dd109221:
  if ((short)uVar9 != 0) {
    FUN_1e5dd12a4a0(pbVar8,uVar9,1);
  }
  if ((short)uVar11 != 0) {
    FUN_1e5dd12a4a0(pbVar15,uVar11 & 0xffff,1);
  }
  pbVar22 = pbVar8;
  if ((*pbVar21 & 1) != 0) goto code_r0x01e5dd109252;
  goto LAB_1e5dd108c90;
LAB_1e5dd109795:
  iVar4 = -0x10;
  pbVar8 = pbVar22;
  goto LAB_1e5dd109eb3;
  while( true ) {
    *puVar16 = *puVar16 + uVar9;
    uVar19 = *puVar16;
    lVar14 = lVar14 + 8;
    puVar16 = puVar16 + 1;
    bVar25 = uVar9 <= uVar19;
    uVar9 = (ulonglong)(uVar19 < uVar9);
    uVar7 = uVar13;
    if (bVar25) break;
LAB_1e5dd109140:
    uVar13 = uVar7 + 1;
    uVar19 = (ulonglong)(uVar12 & 0xffff);
    if (uVar19 <= uVar7) {
      if (10000 < uVar13) goto LAB_1e5dd10970e;
      if (uVar19 < uVar13) {
        pbVar15 = (byte *)_calloc_base(uVar13,8);
        if (pbVar15 == (byte *)0x0) goto LAB_1e5dd10970e;
        if (local_140 != (byte *)0x0) {
          FUN_1e5dd16b4d0(pbVar15,local_140,uVar19 * 8);
          FUN_1e5dd1016d0(local_140,uVar19 * 8);
        }
        uVar12 = (uint)uVar13 & 0xffff;
        local_b6 = (ushort)uVar13;
        puVar16 = (ulonglong *)(pbVar15 + lVar14);
        local_140 = pbVar15;
        local_118 = uVar12;
        local_c0 = pbVar15;
      }
      else {
        puVar16 = (ulonglong *)(local_140 + lVar14);
      }
    }
  }
  goto LAB_1e5dd10920a;
LAB_1e5dd10970e:
  uVar9 = (ulonglong)local_148;
  iVar4 = -0x10;
  goto LAB_1e5dd109eb3;
code_r0x01e5dd109252:
  uVar12 = (uint)local_res20;
  goto LAB_1e5dd109259;
LAB_1e5dd109d90:
  do {
    uVar13 = uVar19 + 1;
    if (uVar9 <= uVar19) {
      if (10000 < uVar13) goto LAB_1e5dd109b4c;
      if (uVar9 < uVar13) {
        pbVar8 = (byte *)_calloc_base(uVar13,8);
        if (pbVar8 == (byte *)0x0) goto LAB_1e5dd109b4c;
        if (local_f8 != (byte *)0x0) {
          FUN_1e5dd16b4d0(pbVar8,local_f8,uVar9 * 8);
          FUN_1e5dd1016d0(local_f8,uVar9 * 8);
        }
        local_148 = (uint)uVar13 & 0xffff;
        local_11e = (ushort)uVar13;
        local_128 = pbVar8;
        local_f8 = pbVar8;
      }
      puVar16 = (ulonglong *)(pbVar8 + lVar14);
    }
    *puVar16 = *puVar16 + uVar7;
    uVar19 = *puVar16;
    uVar9 = (ulonglong)local_148;
    lVar14 = lVar14 + 8;
    puVar16 = puVar16 + 1;
    bVar25 = uVar19 < uVar7;
    uVar7 = (ulonglong)(uVar19 < uVar7);
    uVar19 = uVar13;
  } while (bVar25);
LAB_1e5dd109e3f:
  uVar9 = (ulonglong)local_148;
LAB_1e5dd109e4b:
  uVar5 = (uint)uVar20;
  local_120 = uVar20;
  iVar4 = FUN_1e5dd1053e0(&local_128,param_3);
  if (iVar4 < 0) goto LAB_1e5dd109e6a;
  goto LAB_1e5dd109b80;
LAB_1e5dd109b33:
  iVar4 = -0x10;
  pbVar8 = local_f8;
  goto LAB_1e5dd109eb3;
  while( true ) {
    *puVar16 = *puVar16 + uVar7;
    uVar19 = *puVar16;
    uVar9 = (ulonglong)local_148;
    lVar14 = lVar14 + 8;
    puVar16 = puVar16 + 1;
    bVar25 = uVar7 <= uVar19;
    uVar7 = (ulonglong)(uVar19 < uVar7);
    uVar19 = uVar13;
    if (bVar25) break;
LAB_1e5dd109a70:
    uVar13 = uVar19 + 1;
    if (uVar9 <= uVar19) {
      if (10000 < uVar13) goto LAB_1e5dd109b4c;
      if (uVar9 < uVar13) {
        pbVar8 = (byte *)_calloc_base(uVar13,8);
        if (pbVar8 == (byte *)0x0) goto LAB_1e5dd109b4c;
        if (local_f8 != (byte *)0x0) {
          FUN_1e5dd16b4d0(pbVar8,local_f8,uVar9 * 8);
          FUN_1e5dd1016d0(local_f8,uVar9 * 8);
        }
        local_148 = (uint)uVar13 & 0xffff;
        local_11e = (ushort)uVar13;
        local_128 = pbVar8;
        local_f8 = pbVar8;
      }
      puVar16 = (ulonglong *)(pbVar8 + lVar14);
    }
  }
LAB_1e5dd109b1f:
  uVar9 = (ulonglong)local_148;
  uVar5 = uVar5 & 0xffff;
  local_120 = uVar20;
  goto LAB_1e5dd109820;
LAB_1e5dd109b4c:
  iVar4 = -0x10;
  uVar9 = (ulonglong)local_148;
  pbVar8 = local_f8;
  goto LAB_1e5dd109eb3;
LAB_1e5dd1097f9:
  local_60 = 0;
  pbVar8 = local_f8;
LAB_1e5dd109820:
  bVar25 = true;
  local_58 = &local_60;
  local_50 = 0x10001;
  iVar4 = FUN_1e5dd1053e0(&local_128,&local_58);
  if (iVar4 < 0) {
    uVar20 = (ushort)uVar5;
    uVar12 = (uint)(short)uVar20;
    if ((int)((int)*(short *)(param_3 + 1) * uVar12) < 0) {
      if (uVar9 != 0) {
        pbVar15 = pbVar8 + (uVar9 - 1) * 8;
        do {
          if (*(longlong *)pbVar15 != 0) break;
          pbVar15 = pbVar15 + -8;
          uVar9 = uVar9 - 1;
        } while (uVar9 != 0);
      }
      uVar19 = (ulonglong)*(ushort *)((longlong)param_3 + 10);
      if (uVar19 != 0) {
        pbVar15 = *param_3 + (uVar19 - 1) * 8;
        do {
          if (*(longlong *)pbVar15 != 0) break;
          pbVar15 = pbVar15 + -8;
          uVar19 = uVar19 - 1;
        } while (uVar19 != 0);
      }
      if (uVar9 <= uVar19) {
        if (uVar9 < uVar19) {
LAB_1e5dd109929:
          iVar4 = FUN_1e5dd10b210(&local_128,param_3,&local_128);
          if (iVar4 != 0) goto LAB_1e5dd10977b;
          uVar9 = (ulonglong)local_11e;
          local_f8 = local_128;
          uVar5 = (uint)(ushort)-uVar20;
          local_148 = (uint)local_11e;
          pbVar8 = local_128;
          local_120 = -uVar20;
          goto LAB_1e5dd109820;
        }
        if (uVar9 != 0) {
          puVar16 = (ulonglong *)(*param_3 + (uVar9 - 1) * 8);
          do {
            uVar19 = *(ulonglong *)(((longlong)pbVar8 - (longlong)*param_3) + (longlong)puVar16);
            uVar7 = *puVar16;
            if (uVar19 >= uVar7 && uVar19 != uVar7) goto LAB_1e5dd1098d9;
            if (uVar19 < uVar7) goto LAB_1e5dd109929;
            puVar16 = puVar16 + -1;
            uVar9 = uVar9 - 1;
          } while (uVar9 != 0);
        }
        bVar25 = false;
      }
LAB_1e5dd1098d9:
      iVar4 = FUN_1e5dd10b210(&local_128,&local_128,param_3);
      if (iVar4 != 0) goto LAB_1e5dd10977b;
      uVar9 = (ulonglong)local_11e;
      local_f8 = local_128;
      if (!bVar25) {
        uVar12 = 1;
      }
      local_148 = (uint)local_11e;
      uVar5 = uVar12 & 0xffff;
      pbVar8 = local_128;
      local_120 = (ushort)uVar12;
    }
    else {
      local_120 = 1;
      ppbVar23 = &local_128;
      if (&local_128 != param_3) {
        ppbVar23 = param_3;
      }
      uVar19 = (ulonglong)*(ushort *)((longlong)ppbVar23 + 10);
      if (uVar19 == 0) goto LAB_1e5dd109b1f;
      pbVar15 = *ppbVar23 + (uVar19 - 1) * 8;
      do {
        if (*(longlong *)pbVar15 != 0) {
          if (10000 < uVar19) goto LAB_1e5dd109b33;
          if (uVar9 < uVar19) {
            pbVar8 = (byte *)_calloc_base(uVar19,8);
            pbVar15 = local_f8;
            if (pbVar8 == (byte *)0x0) goto LAB_1e5dd109b33;
            if (local_f8 != (byte *)0x0) {
              FUN_1e5dd16b4d0(pbVar8,local_f8,uVar9 * 8);
              FUN_1e5dd1016d0(pbVar15,uVar9 * 8);
            }
            uVar9 = uVar19 & 0xffff;
            local_f8 = pbVar8;
            local_148 = (uint)uVar9;
            local_11e = (ushort)uVar19;
            local_128 = pbVar8;
          }
          else {
            uVar9 = (ulonglong)local_148;
          }
          uVar7 = FUN_1e5dd128ea0(pbVar8,pbVar8,*ppbVar23,uVar19);
          lVar14 = uVar19 * 8;
          puVar16 = (ulonglong *)(pbVar8 + lVar14);
          if (uVar7 != 0) goto LAB_1e5dd109a70;
          goto LAB_1e5dd109b1f;
        }
        pbVar15 = pbVar15 + -8;
        uVar19 = uVar19 - 1;
      } while (uVar19 != 0);
      uVar9 = (ulonglong)local_148;
      uVar5 = uVar5 & 0xffff;
      local_120 = uVar20;
    }
    goto LAB_1e5dd109820;
  }
  iVar4 = FUN_1e5dd1053e0(&local_128,param_3);
  if (iVar4 < 0) {
LAB_1e5dd109e6a:
    iVar4 = FUN_1e5dd1054c0(param_1,&local_128);
    pbVar8 = local_f8;
  }
  else {
LAB_1e5dd109b80:
    bVar25 = true;
    uVar20 = (ushort)uVar5;
    if (-1 < -((int)*(short *)(param_3 + 1) * (int)(short)uVar20)) {
      local_120 = 1;
      ppbVar23 = &local_128;
      if (&local_128 != param_3) {
        ppbVar23 = param_3;
      }
      uVar19 = (ulonglong)*(ushort *)((longlong)ppbVar23 + 10);
      if (uVar19 != 0) {
        pbVar15 = *ppbVar23 + (uVar19 - 1) * 8;
        do {
          if (*(longlong *)pbVar15 != 0) {
            if (10000 < uVar19) goto LAB_1e5dd109b33;
            if (uVar9 < uVar19) {
              pbVar8 = (byte *)_calloc_base(uVar19,8);
              pbVar15 = local_f8;
              if (pbVar8 == (byte *)0x0) goto LAB_1e5dd109b33;
              if (local_f8 != (byte *)0x0) {
                FUN_1e5dd16b4d0(pbVar8,local_f8,uVar9 * 8);
                FUN_1e5dd1016d0(pbVar15,uVar9 * 8);
              }
              uVar9 = uVar19 & 0xffff;
              local_f8 = pbVar8;
              local_148 = (uint)uVar9;
              local_11e = (ushort)uVar19;
              local_128 = pbVar8;
            }
            else {
              uVar9 = (ulonglong)local_148;
            }
            uVar7 = FUN_1e5dd128ea0(pbVar8,pbVar8,*ppbVar23,uVar19);
            lVar14 = uVar19 * 8;
            puVar16 = (ulonglong *)(pbVar8 + lVar14);
            if (uVar7 != 0) goto LAB_1e5dd109d90;
            break;
          }
          pbVar15 = pbVar15 + -8;
          uVar19 = uVar19 - 1;
        } while (uVar19 != 0);
      }
      goto LAB_1e5dd109e3f;
    }
    if (uVar9 != 0) {
      pbVar15 = pbVar8 + (uVar9 - 1) * 8;
      do {
        if (*(longlong *)pbVar15 != 0) break;
        pbVar15 = pbVar15 + -8;
        uVar9 = uVar9 - 1;
      } while (uVar9 != 0);
    }
    uVar19 = (ulonglong)*(ushort *)((longlong)param_3 + 10);
    if (uVar19 != 0) {
      pbVar15 = *param_3 + (uVar19 - 1) * 8;
      do {
        if (*(longlong *)pbVar15 != 0) break;
        pbVar15 = pbVar15 + -8;
        uVar19 = uVar19 - 1;
      } while (uVar19 != 0);
    }
    if (uVar9 <= uVar19) {
      if (uVar19 <= uVar9) {
        if (uVar9 != 0) {
          puVar16 = (ulonglong *)(*param_3 + (uVar9 - 1) * 8);
          do {
            uVar19 = *(ulonglong *)(((longlong)pbVar8 - (longlong)*param_3) + (longlong)puVar16);
            uVar7 = *puVar16;
            if (uVar19 >= uVar7 && uVar19 != uVar7) goto LAB_1e5dd109c17;
            if (uVar19 < uVar7) goto LAB_1e5dd109c5d;
            puVar16 = puVar16 + -1;
            uVar9 = uVar9 - 1;
          } while (uVar9 != 0);
        }
        bVar25 = false;
        goto LAB_1e5dd109c17;
      }
LAB_1e5dd109c5d:
      iVar4 = FUN_1e5dd10b210(&local_128,param_3,&local_128);
      if (iVar4 != 0) goto LAB_1e5dd10977b;
      uVar9 = (ulonglong)local_11e;
      uVar20 = -uVar20;
      local_148 = (uint)local_11e;
      local_f8 = local_128;
      pbVar8 = local_128;
      goto LAB_1e5dd109e4b;
    }
LAB_1e5dd109c17:
    iVar4 = FUN_1e5dd10b210(&local_128,&local_128,param_3);
    if (iVar4 == 0) {
      uVar9 = (ulonglong)local_11e;
      if (!bVar25) {
        uVar20 = 1;
      }
      local_148 = (uint)local_11e;
      local_f8 = local_128;
      pbVar8 = local_128;
      goto LAB_1e5dd109e4b;
    }
LAB_1e5dd10977b:
    uVar9 = (ulonglong)local_11e;
    pbVar8 = local_128;
  }
LAB_1e5dd109eb3:
  uVar12 = (uint)local_res20;
LAB_1e5dd109eb9:
  uVar19 = (ulonglong)local_108._2_2_;
LAB_1e5dd109ebe:
  if (local_110 != 0) {
    FUN_1e5dd1016d0(local_110,uVar19 << 3);
  }
  if (local_90 != (byte *)0x0) {
    FUN_1e5dd1016d0(local_90,(ulonglong)local_88._2_2_ << 3);
  }
  if (local_138 != (byte *)0x0) {
    FUN_1e5dd1016d0(local_138,(ulonglong)(ushort)local_114 << 3);
  }
  if (local_130 != (byte *)0x0) {
    FUN_1e5dd1016d0(local_130,(ulonglong)(uVar12 & 0xffff) << 3);
  }
  if (local_70 != (undefined8 *)0x0) {
    FUN_1e5dd1016d0(local_70,(ulonglong)local_68._2_2_ << 3);
  }
  if (local_80 != (byte *)0x0) {
    FUN_1e5dd1016d0(local_80,(ulonglong)local_78._2_2_ << 3);
  }
  if (local_a8 != (byte *)0x0) {
    FUN_1e5dd1016d0(local_a8,(ulonglong)local_9e << 3);
  }
  if (pbVar8 != (byte *)0x0) {
    FUN_1e5dd1016d0(pbVar8,uVar9 << 3);
  }
  if (local_140 != (byte *)0x0) {
    FUN_1e5dd1016d0(local_140,(ulonglong)(ushort)local_118 << 3);
  }
  return iVar4;
}

