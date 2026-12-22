/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd10b6c0
 * RVA: 0x50B6C0
 * Ghidra symbol: FUN_1e5dd10b6c0
 * Signature: undefined FUN_1e5dd10b6c0(void)
 */

/* WARNING: Type propagation algorithm not settling */

int FUN_1e5dd10b6c0(longlong *param_1,ulonglong param_2,undefined8 param_3,undefined8 param_4)

{
  longlong lVar1;
  bool bVar2;
  ushort uVar3;
  int iVar4;
  int iVar5;
  byte *pbVar6;
  ulonglong uVar7;
  ulonglong uVar8;
  longlong lVar9;
  undefined8 uVar10;
  byte *pbVar11;
  ulonglong uVar12;
  longlong *plVar13;
  ulonglong *puVar14;
  byte *pbVar15;
  ushort uVar16;
  short sVar17;
  uint uVar18;
  ulonglong uVar19;
  byte *pbVar20;
  short sVar21;
  uint uVar22;
  ushort uVar23;
  byte *pbVar24;
  undefined2 uVar25;
  undefined2 uVar26;
  undefined2 uVar27;
  undefined2 uVar28;
  undefined2 uVar29;
  undefined2 uVar30;
  undefined2 uVar31;
  uint local_158;
  ushort local_154;
  byte *local_150;
  undefined4 local_148;
  ushort local_140;
  uint local_13c;
  byte *local_138;
  byte *local_128;
  short local_120;
  longlong local_118;
  undefined4 local_110;
  byte *local_108;
  byte *local_100;
  undefined8 local_f8;
  undefined4 uStack_f0;
  undefined2 uStack_ec;
  undefined2 uStack_ea;
  ulonglong local_e8 [6];
  undefined8 local_b8;
  undefined4 uStack_b0;
  undefined2 uStack_ac;
  undefined2 uStack_aa;
  longlong local_a8;
  undefined4 local_a0;
  ulonglong local_98 [4];
  longlong local_78;
  ulonglong *local_70;
  undefined4 local_68;
  
  pbVar15 = (byte *)0x0;
  uVar16 = 0;
  pbVar24 = (byte *)0x0;
  local_110 = 1;
  local_120 = 1;
  local_a0 = 1;
  local_148 = 1;
  uStack_b0 = 1;
  local_118 = 0;
  local_154 = 0;
  local_128 = (byte *)0x0;
  local_a8 = 0;
  local_150 = (byte *)0x0;
  local_140 = 0;
  local_138 = (byte *)0x0;
  local_b8 = (byte *)0x0;
  iVar4 = FUN_1e5dd10b3c0(&local_118,param_1,1);
  lVar9 = local_118;
  pbVar20 = pbVar15;
  pbVar6 = pbVar15;
  if (iVar4 != 0) goto LAB_1e5dd10c7c4;
  local_100 = (byte *)(ulonglong)local_110._2_2_;
  local_e8[2] = 0;
  if (local_100 != (byte *)0x0) {
    do {
      pbVar11 = pbVar15;
      do {
        if ((*(ulonglong *)(local_118 + (longlong)pbVar20 * 8) >> ((byte)pbVar11 & 0x3f) & 1) != 0)
        goto LAB_1e5dd10b7b9;
        local_e8[2] = local_e8[2] + 1;
        pbVar11 = pbVar11 + 1;
      } while (pbVar11 < (byte *)0x40);
      pbVar20 = pbVar20 + 1;
    } while (pbVar20 < local_100);
  }
  local_e8[2] = 0;
LAB_1e5dd10b7b9:
  uVar7 = local_e8[2];
  sVar17 = (short)local_110;
  pbVar20 = local_100;
  if (local_110._2_2_ != 0) {
    do {
      pbVar11 = pbVar20;
      pbVar20 = pbVar11 + -1;
      if (pbVar20 == (byte *)0x0) break;
    } while (*(longlong *)(local_118 + (longlong)pbVar20 * 8) == 0);
    local_120 = (short)local_110;
    if (pbVar11 == (byte *)0x0) {
      FUN_1e5dd16b110(0,0,0);
    }
    else {
      if ((byte *)0x2710 < pbVar11) {
        iVar4 = -0x10;
        pbVar20 = local_138;
        goto LAB_1e5dd10c7c4;
      }
      pbVar6 = (byte *)_calloc_base(pbVar11,8);
      if (pbVar6 == (byte *)0x0) {
        iVar4 = -0x10;
        pbVar20 = local_138;
        pbVar15 = (byte *)0x0;
        pbVar6 = (byte *)0x0;
        goto LAB_1e5dd10c7c4;
      }
      uVar16 = (ushort)pbVar11;
    }
    FUN_1e5dd16b4d0(pbVar6,lVar9,(longlong)pbVar11 * 8);
    local_154 = uVar16;
    local_128 = pbVar6;
    if (uVar16 != 0) {
      FUN_1e5dd12a4a0(pbVar6,uVar16,uVar7);
      local_128 = pbVar6;
    }
  }
  iVar4 = 0;
  local_98[1] = 0;
  pbVar20 = local_138;
  pbVar6 = local_128;
  if (param_2 != 0) {
    uVar30 = uStack_ac;
    uVar31 = uStack_aa;
    uVar25 = (undefined2)local_b8;
    uVar26 = local_b8._2_2_;
    uVar27 = local_b8._4_2_;
    uVar28 = local_b8._6_2_;
    uVar29 = (undefined2)uStack_b0;
    uVar16 = uStack_b0._2_2_;
    do {
      iVar5 = 0;
LAB_1e5dd10b8b2:
      iVar4 = FUN_1e5dd1075a0(&local_150,(ulonglong)*(ushort *)((longlong)param_1 + 10) << 3,param_3
                              ,param_4);
      pbVar15 = local_150;
      uVar23 = local_148._2_2_;
      pbVar24 = (byte *)(ulonglong)local_148._2_2_;
      pbVar20 = local_138;
      pbVar6 = local_128;
      if (iVar4 != 0) break;
      local_158 = (uint)local_148._2_2_;
      uVar7 = FUN_1e5dd128ef0(local_150,pbVar24);
      uVar8 = FUN_1e5dd128ef0(lVar9,local_100);
      if (uVar8 < uVar7) {
        *(ulonglong *)(pbVar15 + ((ulonglong)uVar23 - 1) * 8) =
             *(ulonglong *)(pbVar15 + ((ulonglong)uVar23 - 1) * 8) &
             (1L << ((char)uVar8 - 1U & 0x3f)) - 1U;
      }
      iVar4 = iVar5 + 1;
      if (0x1e < iVar5) goto LAB_1e5dd10c7ad;
      pbVar6 = pbVar24;
      if (pbVar24 != (byte *)0x0) {
        pbVar20 = pbVar15 + (longlong)pbVar24 * 8 + -8;
        do {
          if (*(longlong *)pbVar20 != 0) break;
          pbVar20 = pbVar20 + -8;
          pbVar6 = pbVar6 + -1;
        } while (pbVar6 != (byte *)0x0);
      }
      pbVar20 = local_100;
      if (local_100 != (byte *)0x0) {
        plVar13 = (longlong *)(lVar9 + (longlong)(local_100 + -1) * 8);
        do {
          if (*plVar13 != 0) break;
          plVar13 = plVar13 + -1;
          pbVar20 = pbVar20 + -1;
        } while (pbVar20 != (byte *)0x0);
      }
      uVar18 = local_148 & 0xffff;
      local_13c = local_148 & 0xffff;
      iVar5 = iVar4;
      if (pbVar6 == (byte *)0x0) {
        if (pbVar20 == (byte *)0x0) goto LAB_1e5dd10b8b2;
LAB_1e5dd10b9ab:
        if (pbVar6 < pbVar20) {
          iVar4 = -(int)sVar17;
          goto LAB_1e5dd10b9cb;
        }
        if ((0 < (short)local_148) && (sVar17 < 0)) goto LAB_1e5dd10b8b2;
        if ((sVar17 < 1) || (-1 < (short)local_148)) {
          if (pbVar6 != (byte *)0x0) {
            puVar14 = (ulonglong *)(pbVar15 + (longlong)pbVar6 * 8 + -8);
            do {
              uVar7 = *(ulonglong *)((lVar9 - (longlong)pbVar15) + (longlong)puVar14);
              uVar8 = *puVar14;
              if (uVar8 >= uVar7 && uVar8 != uVar7) goto LAB_1e5dd10b9c8;
              if (uVar8 < uVar7) {
                iVar4 = -(int)(short)local_148;
                goto LAB_1e5dd10b9cb;
              }
              puVar14 = puVar14 + -1;
              pbVar6 = pbVar6 + -1;
            } while (pbVar6 != (byte *)0x0);
          }
          goto LAB_1e5dd10b8b2;
        }
      }
      else {
        if (pbVar6 <= pbVar20) goto LAB_1e5dd10b9ab;
LAB_1e5dd10b9c8:
        iVar4 = (int)(short)local_148;
LAB_1e5dd10b9cb:
        if (-1 < iVar4) goto LAB_1e5dd10b8b2;
      }
      local_e8[0] = 1;
      pbVar6 = pbVar24;
      if (pbVar24 != (byte *)0x0) {
        pbVar20 = pbVar15 + (longlong)pbVar24 * 8 + -8;
        do {
          if (*(longlong *)pbVar20 != 0) break;
          pbVar20 = pbVar20 + -8;
          pbVar6 = pbVar6 + -1;
        } while (pbVar6 != (byte *)0x0);
      }
      pbVar20 = (byte *)0x1;
      puVar14 = local_e8;
      do {
        if (*puVar14 != 0) break;
        puVar14 = puVar14 + -1;
        pbVar20 = pbVar20 + -1;
      } while (pbVar20 != (byte *)0x0);
      if (pbVar6 == (byte *)0x0) {
        if (pbVar20 != (byte *)0x0) {
LAB_1e5dd10ba25:
          if (((pbVar20 <= pbVar6) && (-1 < (short)local_148)) && (pbVar6 != (byte *)0x0)) {
            puVar14 = (ulonglong *)(&uStack_f0 + (longlong)pbVar6 * 2);
            do {
              uVar7 = *(ulonglong *)(((longlong)pbVar15 - (longlong)local_e8) + (longlong)puVar14);
              uVar8 = *puVar14;
              if (uVar7 >= uVar8 && uVar7 != uVar8) goto LAB_1e5dd10bad4;
              if (uVar7 < uVar8) {
                iVar4 = -(int)(short)local_148;
                goto LAB_1e5dd10bad7;
              }
              puVar14 = puVar14 + -1;
              pbVar6 = pbVar6 + -1;
            } while (pbVar6 != (byte *)0x0);
          }
        }
        goto LAB_1e5dd10b8b2;
      }
      if (pbVar6 <= pbVar20) goto LAB_1e5dd10ba25;
LAB_1e5dd10bad4:
      iVar4 = (int)(short)local_148;
LAB_1e5dd10bad7:
      if (iVar4 < 1) goto LAB_1e5dd10b8b2;
      local_70 = local_98 + 2;
      local_68 = 0x10001;
      local_98[2] = 0;
      iVar4 = FUN_1e5dd1053e0(param_1,&local_70);
      pbVar6 = local_128;
      if ((iVar4 < 1) || ((*(byte *)*param_1 & 1) == 0)) {
        iVar4 = -4;
        pbVar20 = local_138;
        break;
      }
      uVar8 = (ulonglong)local_154;
      local_98[0] = 0;
      uVar7 = uVar8;
      if (uVar8 != 0) {
        pbVar20 = local_128 + uVar8 * 8 + -8;
        do {
          if (*(longlong *)pbVar20 != 0) break;
          pbVar20 = pbVar20 + -8;
          uVar7 = uVar7 - 1;
        } while (uVar7 != 0);
      }
      uVar12 = 1;
      puVar14 = local_98;
      do {
        if (*puVar14 != 0) break;
        puVar14 = puVar14 + -1;
        uVar12 = uVar12 - 1;
      } while (uVar12 != 0);
      if (uVar7 != 0) {
        if (uVar7 <= uVar12) goto LAB_1e5dd10bb7d;
        iVar4 = (int)local_120;
LAB_1e5dd10bbde:
        if (-1 < iVar4) goto LAB_1e5dd10bbe6;
LAB_1e5dd10c921:
        pbVar24 = (byte *)(ulonglong)local_158;
        iVar4 = -4;
        pbVar20 = local_138;
        break;
      }
      if (uVar12 != 0) {
LAB_1e5dd10bb7d:
        if ((uVar7 < uVar12) || (iVar4 = (int)local_120, local_120 < 0)) goto LAB_1e5dd10c921;
        if (uVar7 != 0) {
          puVar14 = (ulonglong *)(local_128 + (uVar7 - 1) * 8);
          do {
            uVar12 = *(ulonglong *)(((longlong)local_98 - (longlong)local_128) + (longlong)puVar14);
            uVar19 = *puVar14;
            if (uVar19 >= uVar12 && uVar19 != uVar12) goto LAB_1e5dd10bbde;
            if (uVar19 < uVar12) {
              iVar4 = -iVar4;
              goto LAB_1e5dd10bbde;
            }
            puVar14 = puVar14 + -1;
            uVar7 = uVar7 - 1;
          } while (uVar7 != 0);
        }
      }
LAB_1e5dd10bbe6:
      uVar7 = FUN_1e5dd128ef0(local_128,uVar8);
      if ((0x2000 < uVar7) ||
         (uVar7 = FUN_1e5dd128ef0(*param_1,*(undefined2 *)((longlong)param_1 + 10)), 0x2000 < uVar7)
         ) goto LAB_1e5dd10c921;
      if (local_154 == 0) {
        pbVar24 = (byte *)(ulonglong)local_158;
        pbVar6 = pbVar15;
        if (uVar23 == 0) {
          pbVar6 = (byte *)_calloc_base(1,8);
          if (pbVar6 == (byte *)0x0) {
            iVar4 = -0x10;
            goto LAB_1e5dd10c120;
          }
          if (pbVar15 != (byte *)0x0) {
            FUN_1e5dd16b4d0(pbVar6,pbVar15,0);
            FUN_1e5dd1016d0(pbVar15,0);
          }
          pbVar24 = (byte *)0x1;
          local_148 = CONCAT22(1,(short)local_148);
          local_150 = pbVar6;
        }
        iVar4 = 0;
        FUN_1e5dd16b110(pbVar6,0,(longlong)pbVar24 << 3);
        uVar18 = 1;
        pbVar6[0] = 1;
        pbVar6[1] = 0;
        pbVar6[2] = 0;
        pbVar6[3] = 0;
        pbVar6[4] = 0;
        pbVar6[5] = 0;
        pbVar6[6] = 0;
        pbVar6[7] = 0;
        local_148 = CONCAT22(local_148._2_2_,1);
        pbVar15 = pbVar6;
      }
      else {
        lVar9 = FUN_1e5dd129490(*(undefined2 *)((longlong)param_1 + 10),uVar8);
        local_78 = lVar9;
        uVar7 = _calloc_base(lVar9,8);
        local_98[3] = uVar7;
        if (uVar7 == 0) {
          pbVar24 = (byte *)(ulonglong)local_158;
          iVar4 = -0x10;
          pbVar20 = local_138;
          pbVar6 = local_128;
          break;
        }
        uStack_f0 = 1;
        local_f8 = (byte *)0x0;
        if (local_138 == (byte *)0x0) {
          iVar4 = FUN_1e5dd1295f0(&local_f8,param_1);
          if (iVar4 == 0) {
            local_b8 = local_f8;
            uStack_b0 = uStack_f0;
            uStack_ac = uStack_ec;
            uStack_aa = uStack_ea;
            local_138 = local_f8;
            local_140 = uStack_f0._2_2_;
            uVar25 = (undefined2)local_f8;
            uVar26 = local_f8._2_2_;
            uVar27 = local_f8._4_2_;
            uVar28 = local_f8._6_2_;
            uVar29 = (undefined2)uStack_f0;
            uVar16 = uStack_f0._2_2_;
            goto LAB_1e5dd10bdac;
          }
LAB_1e5dd10c0dc:
          pbVar24 = (byte *)(ulonglong)local_158;
        }
        else {
          uVar23 = *(ushort *)((longlong)param_1 + 10);
          uVar12 = (ulonglong)uVar23;
          if (10000 < uVar12) {
            iVar4 = -0x10;
            goto LAB_1e5dd10c0dc;
          }
          uVar19 = (ulonglong)local_140;
          if (uVar19 < uVar12) {
            pbVar6 = (byte *)_calloc_base(uVar12,8);
            if (pbVar6 == (byte *)0x0) {
              iVar4 = -0x10;
              uVar18 = local_13c;
              goto LAB_1e5dd10c0dc;
            }
            lVar1 = uVar19 * 8;
            FUN_1e5dd16b4d0(pbVar6,local_138,lVar1);
            FUN_1e5dd1016d0(local_138,lVar1);
            uStack_b0 = CONCAT22(uVar23,(undefined2)uStack_b0);
            local_b8._0_2_ = SUB82(pbVar6,0);
            local_b8._2_2_ = (undefined2)((ulonglong)pbVar6 >> 0x10);
            local_b8._4_2_ = (undefined2)((ulonglong)pbVar6 >> 0x20);
            local_b8._6_2_ = (undefined2)((ulonglong)pbVar6 >> 0x30);
            uVar30 = uStack_ac;
            uVar31 = uStack_aa;
            uVar25 = (undefined2)local_b8;
            uVar26 = local_b8._2_2_;
            uVar27 = local_b8._4_2_;
            uVar28 = local_b8._6_2_;
            uVar29 = (undefined2)uStack_b0;
            uVar16 = uVar23;
            local_140 = uVar23;
            local_138 = pbVar6;
            local_b8 = pbVar6;
          }
          local_f8 = (byte *)CONCAT26(uVar28,CONCAT24(uVar27,CONCAT22(uVar26,uVar25)));
          uStack_f0 = CONCAT22(uVar16,uVar29);
          uStack_ec = uVar30;
          uStack_ea = uVar31;
LAB_1e5dd10bdac:
          uVar31 = uStack_ea;
          uVar30 = uStack_ec;
          uVar18 = 1;
          local_13c = 1;
          local_148 = CONCAT22(local_148._2_2_,1);
          iVar4 = FUN_1e5dd1053e0(&local_150,param_1);
          if (iVar4 < 0) {
LAB_1e5dd10be0b:
            uVar23 = *(ushort *)((longlong)param_1 + 10);
            uVar22 = (uint)uVar23;
            if (uVar22 < 0x2711) {
              if (local_158 < uVar22) {
                pbVar6 = (byte *)_calloc_base(uVar22,8);
                if (pbVar6 == (byte *)0x0) {
                  iVar4 = -0x10;
                  uVar18 = local_13c;
                  goto LAB_1e5dd10c0dc;
                }
                if (pbVar15 != (byte *)0x0) {
                  FUN_1e5dd16b4d0(pbVar6,pbVar15,local_158 * 8);
                  FUN_1e5dd1016d0(pbVar15,local_158 * 8);
                }
                local_158 = (uint)uVar23;
                local_148 = CONCAT22(uVar23,(short)local_148);
                pbVar15 = pbVar6;
                local_150 = pbVar6;
              }
              iVar4 = 0;
              uVar10 = FUN_1e5dd129df0(*param_1);
              FUN_1e5dd12a630(pbVar15,pbVar15,*param_1,*(undefined2 *)((longlong)param_1 + 10),
                              uVar10,local_f8,uVar7);
              FUN_1e5dd129070(pbVar15,pbVar15,*param_1,*(undefined2 *)((longlong)param_1 + 10),
                              local_128,uVar8,local_f8,uVar7);
              FUN_1e5dd1295a0(pbVar15,pbVar15,*param_1,*(undefined2 *)((longlong)param_1 + 10),
                              uVar10,uVar7);
              uVar18 = local_13c;
              if (((short)local_13c == -1) && ((*local_128 & 1) != 0)) {
                uVar3 = FUN_1e5dd128f50(pbVar15,local_158);
                uVar23 = *(ushort *)(param_1 + 1);
                uVar3 = ~((ushort)DAT_1e5dd3e8ab8 ^ uVar3) & 2;
                local_148 = CONCAT22(local_148._2_2_,uVar3 - 1);
                if ((int)((uVar3 - 1) * (int)(short)uVar23) < 0) {
                  uVar7 = (ulonglong)*(ushort *)((longlong)param_1 + 10);
                  if (uVar7 != 0) {
                    plVar13 = (longlong *)(*param_1 + (uVar7 - 1) * 8);
                    do {
                      if (*plVar13 != 0) break;
                      plVar13 = plVar13 + -1;
                      uVar7 = uVar7 - 1;
                    } while (uVar7 != 0);
                  }
                  uVar8 = (ulonglong)local_148._2_2_;
                  if (uVar8 != 0) {
                    pbVar15 = local_150 + (uVar8 - 1) * 8;
                    do {
                      if (*(longlong *)pbVar15 != 0) break;
                      pbVar15 = pbVar15 + -8;
                      uVar8 = uVar8 - 1;
                    } while (uVar8 != 0);
                  }
                  if (uVar8 < uVar7) {
LAB_1e5dd10bfca:
                    bVar2 = true;
LAB_1e5dd10c00c:
                    iVar4 = FUN_1e5dd10b210(&local_150,param_1,&local_150);
                    if (iVar4 == 0) {
                      if (!bVar2) {
                        uVar23 = 1;
                      }
LAB_1e5dd10c02b:
                      local_158 = (uint)local_148._2_2_;
                      pbVar15 = local_150;
                      goto LAB_1e5dd10c0cf;
                    }
                  }
                  else {
                    if (uVar8 <= uVar7) {
                      if (uVar7 != 0) {
                        puVar14 = (ulonglong *)(*param_1 + -8 + uVar7 * 8);
                        do {
                          uVar8 = *(ulonglong *)
                                   (((longlong)local_150 - *param_1) + (longlong)puVar14);
                          uVar12 = *puVar14;
                          if (uVar12 >= uVar8 && uVar12 != uVar8) goto LAB_1e5dd10bfca;
                          if (uVar12 < uVar8) goto LAB_1e5dd10c042;
                          puVar14 = puVar14 + -1;
                          uVar7 = uVar7 - 1;
                        } while (uVar7 != 0);
                      }
                      bVar2 = false;
                      goto LAB_1e5dd10c00c;
                    }
LAB_1e5dd10c042:
                    iVar4 = FUN_1e5dd10b210(&local_150,&local_150,param_1);
                    if (iVar4 == 0) {
                      uVar23 = -uVar23;
                      goto LAB_1e5dd10c02b;
                    }
                  }
                  local_158 = local_148 >> 0x10;
                  lVar9 = local_78;
                  pbVar15 = local_150;
                  uVar7 = local_98[3];
                  uVar18 = local_148 & 0xffff;
                }
                else {
                  local_148 = CONCAT22(local_148._2_2_,1);
                  uVar7 = (ulonglong)*(ushort *)((longlong)param_1 + 10);
                  local_13c = 1;
                  if (uVar7 != 0) {
                    plVar13 = (longlong *)(*param_1 + (uVar7 - 1) * 8);
                    do {
                      if (*plVar13 != 0) {
                        local_158 = (uint)local_148._2_2_;
                        if (10000 < uVar7) {
                          iVar4 = -0x10;
                          lVar9 = local_78;
                          pbVar15 = local_150;
                          uVar7 = local_98[3];
                          uVar18 = 1;
                          goto LAB_1e5dd10c0dc;
                        }
                        uVar8 = (ulonglong)local_148._2_2_;
                        if (uVar8 < uVar7) {
                          pbVar6 = (byte *)_calloc_base(uVar7,8);
                          pbVar15 = local_150;
                          local_108 = pbVar6;
                          if (pbVar6 == (byte *)0x0) {
                            iVar4 = -0x10;
                            lVar9 = local_78;
                            uVar7 = local_98[3];
                            uVar18 = local_13c;
                            goto LAB_1e5dd10c0dc;
                          }
                          if (local_150 != (byte *)0x0) {
                            lVar9 = uVar8 * 8;
                            FUN_1e5dd16b4d0(pbVar6,local_150,lVar9);
                            FUN_1e5dd1016d0(pbVar15,lVar9);
                          }
                          uVar8 = uVar7 & 0xffff;
                          local_158 = (uint)uVar8;
                          local_148 = CONCAT22((short)uVar7,(short)local_148);
                          local_150 = pbVar6;
                        }
                        else {
                          uVar8 = (ulonglong)local_158;
                          local_108 = local_150;
                        }
                        pbVar15 = local_150;
                        uVar12 = FUN_1e5dd128ea0(local_150,local_150,*param_1,uVar7);
                        lVar9 = uVar7 * 8;
                        puVar14 = (ulonglong *)(pbVar15 + lVar9);
                        if (uVar12 != 0) goto LAB_1e5dd10c270;
                        goto LAB_1e5dd10c0c7;
                      }
                      plVar13 = plVar13 + -1;
                      uVar7 = uVar7 - 1;
                    } while (uVar7 != 0);
                  }
                  local_158 = (uint)local_148._2_2_;
                  local_108 = local_150;
LAB_1e5dd10c0c7:
                  iVar4 = 0;
                  pbVar15 = local_108;
LAB_1e5dd10c0cf:
                  local_148 = CONCAT22(local_148._2_2_,uVar23);
                  lVar9 = local_78;
                  uVar7 = local_98[3];
                  uVar18 = (uint)uVar23;
                }
              }
            }
            else {
              iVar4 = -0x10;
            }
            goto LAB_1e5dd10c0dc;
          }
          iVar4 = FUN_1e5dd10a300(&local_150,&local_150,param_1);
          uVar18 = local_148 & 0xffff;
          pbVar15 = local_150;
          if (iVar4 == 0) {
            local_158 = (uint)local_148._2_2_;
            local_13c = uVar18;
            goto LAB_1e5dd10be0b;
          }
          pbVar24 = (byte *)(ulonglong)local_148._2_2_;
        }
        FUN_1e5dd1016d0(uVar7,lVar9 * 8);
        lVar9 = local_118;
        if (local_138 == (byte *)0x0) {
          if (local_f8 != (byte *)0x0) {
            FUN_1e5dd1016d0(local_f8,(ulonglong)uStack_f0._2_2_ << 3);
          }
          uStack_f0 = 1;
          local_f8 = (byte *)0x0;
          lVar9 = local_118;
        }
      }
LAB_1e5dd10c120:
      uVar7 = local_e8[2];
      sVar17 = (short)uVar18;
      pbVar20 = local_138;
      pbVar6 = local_128;
      if (iVar4 != 0) break;
      pbVar6 = pbVar24;
      if (pbVar24 != (byte *)0x0) {
        pbVar20 = pbVar15 + (longlong)pbVar24 * 8 + -8;
        do {
          if (*(longlong *)pbVar20 != 0) break;
          pbVar20 = pbVar20 + -8;
          pbVar6 = pbVar6 + -1;
        } while (pbVar6 != (byte *)0x0);
      }
      pbVar20 = local_100;
      if (local_100 != (byte *)0x0) {
        plVar13 = (longlong *)(lVar9 + (longlong)(local_100 + -1) * 8);
        do {
          if (*plVar13 != 0) break;
          plVar13 = plVar13 + -1;
          pbVar20 = pbVar20 + -1;
        } while (pbVar20 != (byte *)0x0);
      }
      if (pbVar6 == (byte *)0x0) {
        if (pbVar20 != (byte *)0x0) {
LAB_1e5dd10c189:
          if (pbVar6 < pbVar20) {
            uVar22 = (uint)(short)local_110;
            iVar5 = -uVar22;
            goto LAB_1e5dd10c352;
          }
          uVar22 = local_110 & 0xffff;
          if (((sVar17 < 1) || (-1 < (short)local_110)) && (((short)local_110 < 1 || (-1 < sVar17)))
             ) {
            if (pbVar6 != (byte *)0x0) {
              puVar14 = (ulonglong *)(pbVar15 + (longlong)pbVar6 * 8 + -8);
              do {
                uVar8 = *(ulonglong *)((lVar9 - (longlong)pbVar15) + (longlong)puVar14);
                uVar12 = *puVar14;
                if (uVar12 >= uVar8 && uVar12 != uVar8) goto LAB_1e5dd10c34a;
                if (uVar12 < uVar8) {
                  iVar5 = -(int)sVar17;
                  goto LAB_1e5dd10c34d;
                }
                puVar14 = puVar14 + -1;
                pbVar6 = pbVar6 + -1;
              } while (pbVar6 != (byte *)0x0);
            }
            goto LAB_1e5dd10c8dc;
          }
          goto LAB_1e5dd10c35a;
        }
      }
      else {
        if (pbVar6 <= pbVar20) goto LAB_1e5dd10c189;
LAB_1e5dd10c34a:
        iVar5 = (int)sVar17;
LAB_1e5dd10c34d:
        uVar22 = local_110 & 0xffff;
LAB_1e5dd10c352:
        if (iVar5 != 0) {
LAB_1e5dd10c35a:
          local_e8[1] = 1;
          pbVar6 = pbVar24;
          if (pbVar24 != (byte *)0x0) {
            pbVar20 = pbVar15 + (longlong)pbVar24 * 8 + -8;
            do {
              if (*(longlong *)pbVar20 != 0) break;
              pbVar20 = pbVar20 + -8;
              pbVar6 = pbVar6 + -1;
            } while (pbVar6 != (byte *)0x0);
          }
          pbVar20 = (byte *)0x1;
          puVar14 = local_e8 + 1;
          do {
            if (*puVar14 != 0) break;
            puVar14 = puVar14 + -1;
            pbVar20 = pbVar20 + -1;
          } while (pbVar20 != (byte *)0x0);
          if (pbVar6 != (byte *)0x0) {
            if (pbVar6 <= pbVar20) goto LAB_1e5dd10c3b4;
LAB_1e5dd10c471:
            iVar5 = (int)sVar17;
LAB_1e5dd10c474:
            if (iVar5 == 0) goto LAB_1e5dd10c8dc;
LAB_1e5dd10c47c:
            uVar8 = 1;
            sVar21 = (short)uVar22;
            if (1 < local_e8[2]) {
              do {
                sVar21 = (short)uVar22;
                sVar17 = (short)uVar18;
                pbVar6 = pbVar24;
                if (pbVar24 != (byte *)0x0) {
                  pbVar20 = pbVar15 + (longlong)pbVar24 * 8 + -8;
                  do {
                    if (*(longlong *)pbVar20 != 0) break;
                    pbVar20 = pbVar20 + -8;
                    pbVar6 = pbVar6 + -1;
                  } while (pbVar6 != (byte *)0x0);
                }
                pbVar20 = local_100;
                if (local_100 != (byte *)0x0) {
                  plVar13 = (longlong *)(lVar9 + (longlong)(local_100 + -1) * 8);
                  do {
                    if (*plVar13 != 0) break;
                    plVar13 = plVar13 + -1;
                    pbVar20 = pbVar20 + -1;
                  } while (pbVar20 != (byte *)0x0);
                }
                if (pbVar6 == (byte *)0x0) {
                  if (pbVar20 == (byte *)0x0) break;
LAB_1e5dd10c4e5:
                  if (pbVar6 < pbVar20) {
                    iVar5 = -(int)sVar21;
                    goto LAB_1e5dd10c505;
                  }
                  if (((sVar17 < 1) || (-1 < sVar21)) && ((sVar21 < 1 || (-1 < sVar17)))) {
                    if (pbVar6 != (byte *)0x0) {
                      puVar14 = (ulonglong *)(pbVar15 + (longlong)pbVar6 * 8 + -8);
                      while (uVar12 = *(ulonglong *)
                                       ((lVar9 - (longlong)pbVar15) + (longlong)puVar14),
                            *puVar14 <= uVar12) {
                        if (*puVar14 < uVar12) {
                          iVar5 = -(int)sVar17;
                          goto LAB_1e5dd10c505;
                        }
                        puVar14 = puVar14 + -1;
                        pbVar6 = pbVar6 + -1;
                        if (pbVar6 == (byte *)0x0) goto LAB_1e5dd10c5f5;
                      }
                      goto LAB_1e5dd10c502;
                    }
                    break;
                  }
                }
                else {
                  if (pbVar6 <= pbVar20) goto LAB_1e5dd10c4e5;
LAB_1e5dd10c502:
                  iVar5 = (int)sVar17;
LAB_1e5dd10c505:
                  if (iVar5 == 0) break;
                }
                iVar4 = FUN_1e5dd10a4d0(&local_a8,&local_150,&local_150);
                pbVar20 = local_138;
                pbVar6 = local_128;
                if (iVar4 != 0) goto LAB_1e5dd10c7c4;
                iVar4 = FUN_1e5dd10a300(&local_150,&local_a8,param_1);
                pbVar15 = local_150;
                if (iVar4 != 0) {
                  pbVar24 = (byte *)(ulonglong)local_148._2_2_;
                  pbVar20 = local_138;
                  pbVar6 = local_128;
                  goto LAB_1e5dd10c7c4;
                }
                pbVar24 = (byte *)(ulonglong)local_148._2_2_;
                local_e8[3] = 1;
                pbVar6 = pbVar24;
                if (pbVar24 != (byte *)0x0) {
                  pbVar20 = local_150 + (longlong)pbVar24 * 8 + -8;
                  do {
                    if (*(longlong *)pbVar20 != 0) break;
                    pbVar20 = pbVar20 + -8;
                    pbVar6 = pbVar6 + -1;
                  } while (pbVar6 != (byte *)0x0);
                }
                pbVar20 = (byte *)0x1;
                puVar14 = local_e8 + 3;
                do {
                  if (*puVar14 != 0) break;
                  puVar14 = puVar14 + -1;
                  pbVar20 = pbVar20 + -1;
                } while (pbVar20 != (byte *)0x0);
                uVar18 = (uint)(short)local_148;
                uVar22 = uVar18;
                sVar17 = (short)local_148;
                sVar21 = (short)local_110;
                if (pbVar6 == (byte *)0x0) {
                  if (pbVar20 == (byte *)0x0) break;
LAB_1e5dd10c5ab:
                  if ((pbVar20 <= pbVar6) && (-1 < (short)local_148)) {
                    if (pbVar6 != (byte *)0x0) {
                      puVar14 = local_e8 + (longlong)pbVar6 + 2;
                      while (uVar12 = *(ulonglong *)
                                       (((longlong)local_150 - (longlong)(local_e8 + 3)) +
                                       (longlong)puVar14), uVar12 <= *puVar14) {
                        if (uVar12 < *puVar14) {
                          uVar22 = -uVar18;
                          break;
                        }
                        puVar14 = puVar14 + -1;
                        pbVar6 = pbVar6 + -1;
                        if (pbVar6 == (byte *)0x0) goto LAB_1e5dd10c5f5;
                      }
                      goto LAB_1e5dd10c6d3;
                    }
                    break;
                  }
                }
                else {
                  if (pbVar6 <= pbVar20) goto LAB_1e5dd10c5ab;
LAB_1e5dd10c6d3:
                  if (uVar22 == 0) break;
                }
                uVar22 = local_110 & 0xffff;
                uVar8 = uVar8 + 1;
              } while (uVar8 < uVar7);
            }
LAB_1e5dd10c5f5:
            pbVar6 = pbVar24;
            if (pbVar24 != (byte *)0x0) {
              pbVar20 = pbVar15 + (longlong)pbVar24 * 8 + -8;
              do {
                if (*(longlong *)pbVar20 != 0) break;
                pbVar20 = pbVar20 + -8;
                pbVar6 = pbVar6 + -1;
              } while (pbVar6 != (byte *)0x0);
            }
            pbVar20 = local_100;
            if (local_100 != (byte *)0x0) {
              plVar13 = (longlong *)(lVar9 + (longlong)(local_100 + -1) * 8);
              do {
                if (*plVar13 != 0) break;
                plVar13 = plVar13 + -1;
                pbVar20 = pbVar20 + -1;
              } while (pbVar20 != (byte *)0x0);
            }
            if (pbVar6 == (byte *)0x0) {
              if (pbVar20 == (byte *)0x0) goto LAB_1e5dd10c70f;
LAB_1e5dd10c655:
              if (pbVar6 < pbVar20) {
                iVar5 = -(int)sVar21;
                goto LAB_1e5dd10c707;
              }
              if (((sVar17 < 1) || (-1 < sVar21)) && ((sVar21 < 1 || (-1 < sVar17)))) {
                if (pbVar6 != (byte *)0x0) {
                  puVar14 = (ulonglong *)(lVar9 + (longlong)(pbVar6 + -1) * 8);
                  do {
                    uVar7 = *(ulonglong *)(((longlong)pbVar15 - lVar9) + (longlong)puVar14);
                    uVar8 = *puVar14;
                    if (uVar7 >= uVar8 && uVar7 != uVar8) goto LAB_1e5dd10c704;
                    if (uVar7 < uVar8) {
                      iVar5 = -(int)sVar17;
                      goto LAB_1e5dd10c707;
                    }
                    puVar14 = puVar14 + -1;
                    pbVar6 = pbVar6 + -1;
                  } while (pbVar6 != (byte *)0x0);
                }
                goto LAB_1e5dd10c70f;
              }
            }
            else {
              if (pbVar6 <= pbVar20) goto LAB_1e5dd10c655;
LAB_1e5dd10c704:
              iVar5 = (int)sVar17;
LAB_1e5dd10c707:
              if (iVar5 == 0) {
LAB_1e5dd10c70f:
                local_e8[4] = 1;
                pbVar6 = pbVar24;
                if (pbVar24 != (byte *)0x0) {
                  pbVar20 = pbVar15 + (longlong)pbVar24 * 8 + -8;
                  do {
                    if (*(longlong *)pbVar20 != 0) break;
                    pbVar20 = pbVar20 + -8;
                    pbVar6 = pbVar6 + -1;
                  } while (pbVar6 != (byte *)0x0);
                }
                pbVar20 = (byte *)0x1;
                puVar14 = local_e8 + 4;
                do {
                  if (*puVar14 != 0) break;
                  puVar14 = puVar14 + -1;
                  pbVar20 = pbVar20 + -1;
                } while (pbVar20 != (byte *)0x0);
                if (pbVar6 == (byte *)0x0) {
                  if (pbVar20 != (byte *)0x0) {
LAB_1e5dd10c761:
                    if ((pbVar6 < pbVar20) || (sVar17 < 0)) goto LAB_1e5dd10c8dc;
                    if (pbVar6 != (byte *)0x0) {
                      puVar14 = local_e8 + (longlong)pbVar6 + 3;
                      while (uVar7 = *(ulonglong *)
                                      (((longlong)pbVar15 - (longlong)(local_e8 + 4)) +
                                      (longlong)puVar14), uVar7 <= *puVar14) {
                        if (uVar7 < *puVar14) {
                          iVar5 = -(int)sVar17;
                          goto LAB_1e5dd10c8d4;
                        }
                        puVar14 = puVar14 + -1;
                        pbVar6 = pbVar6 + -1;
                        if (pbVar6 == (byte *)0x0) goto LAB_1e5dd10c7ad;
                      }
                      goto LAB_1e5dd10c8d1;
                    }
                  }
                }
                else {
                  if (pbVar6 <= pbVar20) goto LAB_1e5dd10c761;
LAB_1e5dd10c8d1:
                  iVar5 = (int)sVar17;
LAB_1e5dd10c8d4:
                  if (iVar5 != 0) goto LAB_1e5dd10c8dc;
                }
              }
            }
LAB_1e5dd10c7ad:
            iVar4 = -0xe;
            pbVar20 = local_138;
            pbVar6 = local_128;
            break;
          }
          if (pbVar20 != (byte *)0x0) {
LAB_1e5dd10c3b4:
            if ((pbVar6 < pbVar20) || (sVar17 < 0)) goto LAB_1e5dd10c47c;
            if (pbVar6 != (byte *)0x0) {
              puVar14 = local_e8 + (longlong)pbVar6;
              do {
                uVar8 = *(ulonglong *)
                         (((longlong)pbVar15 - (longlong)(local_e8 + 1)) + (longlong)puVar14);
                uVar12 = *puVar14;
                if (uVar8 >= uVar12 && uVar8 != uVar12) goto LAB_1e5dd10c471;
                if (uVar8 < uVar12) {
                  iVar5 = -(int)sVar17;
                  goto LAB_1e5dd10c474;
                }
                puVar14 = puVar14 + -1;
                pbVar6 = pbVar6 + -1;
              } while (pbVar6 != (byte *)0x0);
            }
          }
        }
      }
LAB_1e5dd10c8dc:
      local_98[1] = local_98[1] + 1;
      pbVar20 = local_138;
      pbVar6 = local_128;
      if (param_2 <= local_98[1]) break;
      sVar17 = (short)local_110;
    } while( true );
  }
LAB_1e5dd10c7c4:
  if (local_118 != 0) {
    FUN_1e5dd1016d0(local_118,(ulonglong)local_110._2_2_ << 3);
  }
  if (pbVar6 != (byte *)0x0) {
    FUN_1e5dd1016d0(pbVar6,(ulonglong)local_154 << 3);
  }
  if (local_a8 != 0) {
    FUN_1e5dd1016d0(local_a8,(ulonglong)local_a0._2_2_ << 3);
  }
  if (pbVar15 != (byte *)0x0) {
    FUN_1e5dd1016d0(pbVar15,(longlong)pbVar24 << 3);
  }
  if (pbVar20 != (byte *)0x0) {
    FUN_1e5dd1016d0(pbVar20,(ulonglong)local_140 << 3);
  }
  return iVar4;
LAB_1e5dd10c270:
  uVar19 = uVar7 + 1;
  if (uVar8 <= uVar7) {
    if (10000 < uVar19) {
LAB_1e5dd10c32f:
      iVar4 = -0x10;
      lVar9 = local_78;
      pbVar15 = local_108;
      uVar7 = local_98[3];
      uVar18 = local_13c;
      goto LAB_1e5dd10c0dc;
    }
    if (uVar8 < uVar19) {
      pbVar15 = (byte *)_calloc_base(uVar19,8);
      if (pbVar15 == (byte *)0x0) goto LAB_1e5dd10c32f;
      if (local_108 != (byte *)0x0) {
        FUN_1e5dd16b4d0(pbVar15,local_108);
        FUN_1e5dd1016d0(local_108,uVar8 * 8);
      }
      local_158 = (uint)uVar19 & 0xffff;
      local_148 = CONCAT22((short)uVar19,(short)local_148);
      local_150 = pbVar15;
      local_108 = pbVar15;
    }
    puVar14 = (ulonglong *)(local_108 + lVar9);
  }
  *puVar14 = *puVar14 + uVar12;
  uVar7 = *puVar14;
  lVar9 = lVar9 + 8;
  puVar14 = puVar14 + 1;
  if (uVar12 <= uVar7) goto LAB_1e5dd10c0c7;
  uVar8 = (ulonglong)local_158;
  uVar12 = (ulonglong)(uVar7 < uVar12);
  uVar7 = uVar19;
  goto LAB_1e5dd10c270;
}

