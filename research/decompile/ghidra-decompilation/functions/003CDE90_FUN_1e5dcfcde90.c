/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcfcde90
 * RVA: 0x3CDE90
 * Ghidra symbol: FUN_1e5dcfcde90
 * Signature: undefined FUN_1e5dcfcde90(void)
 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

int FUN_1e5dcfcde90(longlong param_1,uint param_2,longlong *param_3,longlong param_4,int *param_5,
                   undefined8 *param_6,uint *param_7,uint *param_8)

{
  ushort uVar1;
  ushort uVar2;
  undefined8 *puVar3;
  undefined2 *puVar4;
  byte bVar5;
  undefined2 uVar6;
  int iVar7;
  longlong lVar8;
  longlong lVar9;
  undefined8 uVar10;
  uint *puVar11;
  undefined8 uVar12;
  uint *puVar13;
  ulonglong uVar14;
  uint *puVar15;
  uint *puVar16;
  uint uVar17;
  longlong lVar18;
  undefined2 *puVar19;
  undefined1 uVar20;
  uint uVar21;
  undefined1 uVar22;
  uint uVar23;
  ulonglong uVar24;
  longlong *plVar25;
  longlong lVar26;
  undefined1 uVar27;
  byte bVar28;
  undefined1 uVar29;
  uint uVar30;
  undefined1 uVar31;
  undefined1 uVar32;
  ulonglong uVar33;
  undefined1 auStack_1a8 [32];
  uint *local_188;
  uint *local_180;
  int *local_178;
  uint *local_170;
  uint local_168;
  char local_164;
  uint local_160 [2];
  uint *local_158;
  uint local_150;
  ushort local_14c;
  uint local_148 [2];
  uint *local_140;
  uint local_138;
  int local_134;
  uint local_130;
  uint *local_128;
  undefined2 local_120;
  int local_11c;
  undefined2 local_118;
  undefined1 local_116;
  uint *local_110;
  uint local_108;
  uint local_104;
  undefined2 *local_100;
  undefined8 local_f8;
  uint local_f0;
  uint local_ec;
  uint local_e8;
  int local_e4;
  longlong local_e0;
  uint local_d8;
  uint uStack_d4;
  ulonglong uStack_d0;
  uint *local_c8;
  longlong local_c0;
  int *local_b8;
  longlong *local_b0;
  longlong *local_a8;
  undefined8 *local_a0;
  undefined8 local_98;
  undefined8 uStack_90;
  longlong local_88;
  ulonglong local_70;
  undefined8 uStack_68;
  undefined1 local_60;
  undefined1 local_5f;
  undefined1 local_5e;
  undefined1 local_5d;
  undefined1 local_5c;
  undefined1 local_5b;
  undefined1 local_5a;
  undefined1 local_59;
  undefined1 local_58;
  undefined1 local_57;
  undefined1 local_56;
  undefined1 local_55;
  undefined1 local_54;
  undefined1 local_53;
  undefined1 local_52;
  undefined1 local_51;
  ulonglong local_50;
  
  local_50 = DAT_1e5dd2f8b80 ^ (ulonglong)auStack_1a8;
  lVar26 = 0;
  local_110 = param_7;
  local_14c = *(ushort *)(param_4 + 0xc);
  iVar7 = *param_5;
  uVar30 = (uint)local_14c * 0x10 + 0xc;
  local_a0 = param_6;
  puVar11 = (uint *)*param_6;
  uVar14 = (ulonglong)(uint)local_14c;
  local_b8 = param_5;
  local_128 = param_8;
  local_134 = 0;
  local_e8 = 0;
  local_ec = 0;
  local_120 = 0;
  local_164 = '\0';
  lVar8 = lVar26;
  lVar9 = lVar26;
  if (uVar14 != 0) {
    do {
      lVar18 = param_3[lVar8];
      if (*(int *)(lVar18 + 4) == 0x676c7966) {
        *(longlong *)(param_5 + 4) = lVar18;
        goto LAB_1e5dcfcdf70;
      }
      lVar8 = lVar8 + 1;
    } while (lVar8 < (longlong)uVar14);
  }
  param_5[4] = 0;
  param_5[5] = 0;
  lVar18 = lVar26;
  lVar8 = lVar26;
  if (uVar14 != 0) {
LAB_1e5dcfcdf70:
    do {
      lVar8 = param_3[lVar9];
      if (*(int *)(param_3[lVar9] + 4) == 0x6c6f6361) break;
      lVar9 = lVar9 + 1;
      lVar8 = lVar26;
    } while (lVar9 < (longlong)uVar14);
  }
  *(longlong *)(param_5 + 6) = lVar8;
  if (((lVar8 == 0) == (lVar18 == 0)) &&
     ((lVar18 == 0 || (((*(uint *)(lVar8 + 0x10) ^ *(uint *)(lVar18 + 0x10)) >> 8 & 1) == 0)))) {
    local_168 = uVar30;
    local_158 = puVar11;
    local_140 = puVar11;
    local_130 = uVar30;
    local_11c = iVar7;
    local_f0 = param_2;
    local_c0 = param_1;
    local_a8 = param_3;
    local_88 = param_4;
    uVar10 = FUN_1e5dcf7cc10(param_8,0x48,&local_134);
    local_f8 = uVar10;
    if (local_134 == 0) {
      FUN_1e5dcf7a300(uVar10,local_c0,local_f0);
      local_e4 = 0;
      plVar25 = param_3;
      if (local_14c != 0) {
        local_108 = 0x1c;
        do {
          puVar3 = (undefined8 *)*param_3;
          local_98 = *puVar3;
          uStack_90 = puVar3[1];
          local_70 = puVar3[2];
          uStack_d0 = puVar3[3];
          local_d8 = (uint)local_70;
          uVar17 = local_d8;
          uStack_d4 = (uint)(local_70 >> 0x20);
          local_b0 = param_3;
          uStack_68 = uStack_d0;
          local_134 = FUN_1e5dcf7aad0(uVar10,local_70 >> 0x20);
          uVar21 = uStack_d4;
          puVar13 = puVar11;
          if (local_134 != 0) goto LAB_1e5dcfce92c;
          uVar23 = (uint)uStack_d0;
          uVar24 = uStack_d0 & 0xffffffff;
          uVar14 = (ulonglong)uStack_d4;
          if (local_f0 < uVar23 + uStack_d4) goto LAB_1e5dcfce92c;
          local_148[0] = (uint)((ulonglong)local_98 >> 0x20);
          if (local_148[0] == 0x68686561) {
            local_150 = 0;
            local_150 = FUN_1e5dcf7ab30(uVar10,0x22);
            if ((local_150 != 0) || (local_120 = FUN_1e5dcf7a940(uVar10,&local_150), local_150 != 0)
               ) goto LAB_1e5dcfce92c;
          }
          *(undefined2 *)((longlong)local_b8 + 6) = local_120;
          local_138 = 0;
          local_160[0] = 0;
          if ((uVar17 >> 8 & 1) == 0) {
            if (local_148[0] == 0x68656164) {
              if (uVar23 < 0xc) goto LAB_1e5dcfce92c;
              *(undefined1 *)(uVar14 + 8 + local_c0) = 0;
              *(undefined2 *)(local_c0 + 9 + uVar14) = 0;
              *(undefined1 *)(local_c0 + 0xb + uVar14) = 0;
            }
            lVar9 = (ulonglong)uVar21 + local_c0;
            local_150 = uVar30;
            local_138 = FUN_1e5dcfcb7e0(lVar9,uVar24);
            uVar23 = uVar23 + uVar30;
            local_168 = 0;
            puVar13 = local_140;
            if (0x1e00000 < uVar23) goto LAB_1e5dcfce92c;
            puVar11 = local_140;
            if (*local_110 < uVar23) {
              local_180 = &local_168;
              local_188 = local_140;
              puVar11 = (uint *)FUN_1e5dcf7cd80(param_8,1,*local_110,uVar23);
              uVar17 = local_168;
              if (local_168 != 0) goto joined_r0x01e5dcfce1c3;
              *local_110 = uVar23;
            }
            FUN_1e5dd16b4d0((undefined1 *)((ulonglong)uVar30 + (longlong)puVar11),lVar9,uVar24);
            local_140 = puVar11;
            local_130 = uVar23;
            uVar17 = local_168;
joined_r0x01e5dcfce1c3:
            puVar13 = local_140;
            if (uVar17 != 0) goto LAB_1e5dcfce92c;
          }
          else if (local_148[0] == 0x676c7966) {
            local_180 = &local_168;
            local_178 = local_b8;
            local_188 = local_110;
            local_164 = '\x01';
            local_170 = param_8;
            local_150 = uVar30;
            iVar7 = FUN_1e5dcfce990(uVar10,local_160,&local_ec,&local_158);
            puVar13 = local_158;
            if (iVar7 != 0) goto LAB_1e5dcfce92c;
            local_140 = local_158;
            local_130 = local_168;
            local_138 = local_160[0];
            local_e8 = local_ec;
          }
          else {
            if (local_148[0] != 0x6c6f6361) {
              if ((local_148[0] == 0x686d7478) &&
                 ((local_164 != '\0' ||
                  (local_188 = param_8, iVar7 = FUN_1e5dcfcc1b0(uVar10,local_a8,local_14c,local_b8),
                  iVar7 == 0)))) {
                lVar9 = *(longlong *)(local_b8 + 2);
                uVar1 = *(ushort *)(local_b8 + 1);
                uVar2 = *(ushort *)((longlong)local_b8 + 6);
                uVar14 = (ulonglong)uVar2;
                local_160[0] = CONCAT22(local_160[0]._2_2_,uVar1);
                local_168 = 0;
                local_d8 = 0;
                uStack_d4 = 0;
                local_100 = (undefined2 *)0x0;
                local_158 = (uint *)0x0;
                local_150 = uVar30;
                local_104 = uVar30;
                local_e0 = lVar9;
                local_c8 = puVar11;
                bVar5 = FUN_1e5dcf7a430(uVar10,&local_168);
                puVar11 = local_158;
                if (local_168 == 0) {
                  bVar28 = ~(bVar5 >> 1) & 1;
                  if ((((bVar5 & 0xfc) == 0) &&
                      ((((~bVar5 & 1) == 0 || (bVar28 == 0)) && (uVar2 <= uVar1)))) &&
                     (uVar30 = (uint)uVar2, uVar30 != 0)) {
                    local_180 = &local_168;
                    local_188 = (uint *)0x0;
                    uVar12 = FUN_1e5dcf7cd80(local_128,2,0,uVar30);
                    local_d8 = (uint)uVar12;
                    uStack_d4 = (uint)((ulonglong)uVar12 >> 0x20);
                    puVar11 = local_158;
                    if (local_168 == 0) {
                      local_180 = &local_168;
                      local_188 = (uint *)0x0;
                      local_100 = (undefined2 *)FUN_1e5dcf7cd80(local_128,2,0,uVar1);
                      puVar11 = local_158;
                      if (local_168 == 0) {
                        lVar8 = 0;
                        if (uVar14 != 0) {
                          do {
                            uVar6 = FUN_1e5dcf7a940(uVar10,&local_168);
                            puVar11 = local_158;
                            if (local_168 != 0) goto LAB_1e5dcfce3ea;
                            *(undefined2 *)(CONCAT44(uStack_d4,local_d8) + lVar8 * 2) = uVar6;
                            lVar8 = lVar8 + 1;
                          } while (lVar8 < (longlong)uVar14);
                        }
                        iVar7 = 0;
                        lVar9 = lVar9 - (longlong)local_100;
                        puVar19 = local_100;
                        do {
                          if ((~bVar5 & 1) == 0) {
                            uVar6 = *(undefined2 *)((longlong)puVar19 + lVar9);
                          }
                          else {
                            uVar6 = FUN_1e5dcf7a940(local_f8,&local_168);
                            puVar11 = local_158;
                            if (local_168 != 0) goto LAB_1e5dcfce3ea;
                          }
                          puVar4 = local_100;
                          uVar17 = local_160[0];
                          *puVar19 = uVar6;
                          iVar7 = iVar7 + 1;
                          puVar19 = puVar19 + 1;
                        } while (iVar7 < (int)uVar30);
                        uVar33 = (ulonglong)(ushort)local_160[0];
                        uVar21 = local_160[0] & 0xffff;
                        uVar24 = (ulonglong)(int)(uint)uVar2;
                        if (uVar30 < uVar21) {
                          puVar19 = local_100 + uVar24;
                          local_e0 = local_e0 - (longlong)local_100;
                          do {
                            if (bVar28 == 0) {
                              uVar6 = *(undefined2 *)(local_e0 + (longlong)puVar19);
                            }
                            else {
                              uVar6 = FUN_1e5dcf7a940(local_f8,&local_168);
                              puVar11 = local_158;
                              if (local_168 != 0) goto LAB_1e5dcfce3ea;
                            }
                            *puVar19 = uVar6;
                            uVar30 = (int)uVar24 + 1;
                            uVar24 = (ulonglong)uVar30;
                            puVar19 = puVar19 + 1;
                          } while ((int)uVar30 < (int)uVar21);
                        }
                        iVar7 = ((uint)uVar2 + (uVar17 & 0xffff)) * 2;
                        local_158 = (uint *)FUN_1e5dcf7cd20(local_128,iVar7);
                        puVar11 = local_158;
                        if (local_168 == 0) {
                          uVar24 = 0;
                          if (uVar33 != 0) {
                            lVar9 = CONCAT44(uStack_d4,local_d8) - (longlong)puVar4;
                            puVar19 = puVar4;
                            do {
                              if (uVar24 < uVar14) {
                                *(undefined1 *)puVar11 =
                                     *(undefined1 *)(lVar9 + 1 + (longlong)puVar19);
                                *(undefined1 *)((longlong)puVar11 + 1) =
                                     *(undefined1 *)(lVar9 + (longlong)puVar19);
                                puVar11 = (uint *)((longlong)puVar11 + 2);
                              }
                              uVar24 = uVar24 + 1;
                              *(undefined1 *)puVar11 = *(undefined1 *)((longlong)puVar19 + 1);
                              uVar20 = *(undefined1 *)puVar19;
                              puVar19 = puVar19 + 1;
                              *(undefined1 *)((longlong)puVar11 + 1) = uVar20;
                              puVar11 = (uint *)((longlong)puVar11 + 2);
                            } while ((longlong)uVar24 < (longlong)uVar33);
                          }
                          uVar10 = CONCAT44(uStack_d4,local_d8);
                          local_138 = FUN_1e5dcfcb7e0(local_158,iVar7);
                          puVar13 = local_128;
                          uVar14 = (ulonglong)local_130;
                          local_160[0] = 0;
                          uVar30 = iVar7 + local_130;
                          puVar11 = local_158;
                          if (uVar30 < 0x1e00001) {
                            puVar15 = local_140;
                            if (*local_110 < uVar30) {
                              local_180 = local_160;
                              local_188 = local_140;
                              puVar15 = (uint *)FUN_1e5dcf7cd80(local_128,1,*local_110,uVar30);
                              puVar16 = local_c8;
                              puVar11 = local_158;
                              uVar17 = local_104;
                              if (local_160[0] == 0) {
                                *local_110 = uVar30;
                                goto LAB_1e5dcfce72a;
                              }
                            }
                            else {
LAB_1e5dcfce72a:
                              puVar11 = local_158;
                              FUN_1e5dd16b4d0((undefined1 *)((longlong)puVar15 + uVar14),local_158,
                                              iVar7);
                              puVar16 = puVar15;
                              uVar17 = uVar30;
                            }
                            if (local_160[0] == 0) {
                              local_140 = puVar16;
                              local_130 = uVar17;
                              FUN_1e5dcf7cd10(puVar13,uVar10);
                              FUN_1e5dcf7cd10(puVar13,puVar4);
                              FUN_1e5dcf7cd10(puVar13,puVar11);
                              uVar17 = local_168;
                              goto joined_r0x01e5dcfce1c3;
                            }
                          }
                        }
                      }
                    }
                  }
                }
LAB_1e5dcfce3ea:
                puVar13 = local_128;
                FUN_1e5dcf7cd10(local_128,CONCAT44(uStack_d4,local_d8));
                FUN_1e5dcf7cd10(puVar13,local_100);
                FUN_1e5dcf7cd10(puVar13,puVar11);
                puVar13 = local_140;
                if (local_168 == 0) {
                  uVar17 = 8;
                  goto joined_r0x01e5dcfce1c3;
                }
              }
              goto LAB_1e5dcfce92c;
            }
            local_138 = local_e8;
            local_150 = uStack_68._4_4_;
          }
          puVar11 = local_140;
          local_11c = local_11c + local_138;
          local_168 = (uint)uStack_90;
          local_59 = (undefined1)local_138;
          local_5d = (undefined1)local_148[0];
          local_104 = local_150 >> 0x18;
          local_58 = (undefined1)(local_150 >> 0x18);
          local_c8 = (uint *)CONCAT44(local_c8._4_4_,local_150 >> 0x10);
          local_57 = (undefined1)(local_150 >> 0x10);
          local_e0 = CONCAT44(local_e0._4_4_,local_150 >> 8);
          local_56 = (undefined1)(local_150 >> 8);
          local_55 = (undefined1)local_150;
          uVar20 = (undefined1)(local_148[0] >> 0x18);
          uVar22 = (undefined1)(local_148[0] >> 0x10);
          uVar31 = (undefined1)(local_148[0] >> 8);
          local_100 = (undefined2 *)CONCAT44(local_100._4_4_,local_168 >> 0x18);
          local_54 = (undefined1)((ulonglong)uStack_90 >> 0x18);
          local_d8 = local_168 >> 0x10;
          local_53 = (undefined1)((ulonglong)uStack_90 >> 0x10);
          local_158 = (uint *)CONCAT44(local_158._4_4_,local_168 >> 8);
          local_52 = (undefined1)((ulonglong)uStack_90 >> 8);
          uVar32 = (undefined1)(local_138 >> 0x18);
          uVar27 = (undefined1)(local_138 >> 0x10);
          uVar29 = (undefined1)(local_138 >> 8);
          local_51 = (undefined1)uStack_90;
          local_160[0] = 0;
          local_60 = uVar20;
          local_5f = uVar22;
          local_5e = uVar31;
          local_5c = uVar32;
          local_5b = uVar27;
          local_5a = uVar29;
          if (local_108 < 0x1e00001) {
            puVar13 = local_140;
            if (*local_110 < local_108) {
              local_180 = local_160;
              local_188 = local_140;
              puVar13 = (uint *)FUN_1e5dcf7cd80(local_128,1);
              if (local_160[0] != 0) goto LAB_1e5dcfce79d;
              *local_110 = local_108;
            }
            uVar30 = local_108 - 0x10;
            uVar14 = (ulonglong)uVar30;
            *(undefined1 *)(uVar14 + (longlong)puVar13) = uVar20;
            local_108 = local_108 + 0x10;
            *(undefined1 *)(uVar14 + 1 + (longlong)puVar13) = uVar22;
            *(undefined1 *)(uVar14 + 2 + (longlong)puVar13) = uVar31;
            uVar14 = (ulonglong)uVar30;
            *(char *)(uVar14 + 3 + (longlong)puVar13) = (char)local_148[0];
            *(undefined1 *)(uVar14 + 4 + (longlong)puVar13) = uVar32;
            *(undefined1 *)(uVar14 + 5 + (longlong)puVar13) = uVar27;
            *(undefined1 *)(uVar14 + 6 + (longlong)puVar13) = uVar29;
            *(char *)(uVar14 + 7 + (longlong)puVar13) = (char)local_138;
            *(char *)(uVar14 + 8 + (longlong)puVar13) = (char)local_104;
            *(char *)(uVar14 + 9 + (longlong)puVar13) = (char)local_c8;
            *(char *)(uVar14 + 10 + (longlong)puVar13) = (char)local_e0;
            *(char *)(uVar14 + 0xb + (longlong)puVar13) = (char)local_150;
            *(char *)(uVar14 + 0xc + (longlong)puVar13) = (char)local_100;
            *(char *)(uVar14 + 0xd + (longlong)puVar13) = (char)local_d8;
            *(char *)(uVar14 + 0xe + (longlong)puVar13) = (char)local_158;
            *(char *)(uVar14 + 0xf + (longlong)puVar13) = (char)local_168;
            puVar11 = puVar13;
            local_140 = puVar13;
          }
LAB_1e5dcfce79d:
          uVar17 = local_168;
          iVar7 = FUN_1e5dcfcb7e0(&local_60,0x10);
          uVar14 = (ulonglong)local_130;
          local_11c = local_11c + iVar7;
          local_118 = 0;
          local_116 = 0;
          puVar13 = local_140;
          if (local_130 + 3 < local_130) goto LAB_1e5dcfce92c;
          uVar21 = local_130 + 3 & 0xfffffffc;
          iVar7 = uVar21 - local_130;
          uVar30 = local_130;
          if (iVar7 != 0) {
            local_148[0] = 0;
            if (0x1e00000 < uVar21) goto LAB_1e5dcfce92c;
            if (*local_110 < uVar21) {
              local_180 = local_148;
              local_188 = puVar11;
              puVar11 = (uint *)FUN_1e5dcf7cd80(local_128,1,*local_110,uVar21);
              puVar13 = local_140;
              if (local_148[0] != 0) goto LAB_1e5dcfce92c;
              *local_110 = uVar21;
            }
            FUN_1e5dd16b4d0((undefined1 *)((longlong)puVar11 + uVar14),&local_118,iVar7);
            puVar13 = local_140;
            uVar30 = uVar21;
            if (local_148[0] != 0) goto LAB_1e5dcfce92c;
          }
          puVar13 = puVar11;
          local_168 = uVar30;
          local_158 = puVar11;
          local_140 = puVar11;
          local_130 = uVar30;
          if (uVar30 < local_150 + uVar17) goto LAB_1e5dcfce92c;
          local_e4 = local_e4 + 1;
          param_3 = local_b0 + 1;
          param_5 = local_b8;
          plVar25 = local_a8;
          param_8 = local_128;
          uVar10 = local_f8;
          iVar7 = local_11c;
          local_b0 = param_3;
        } while (local_e4 < (int)(uint)local_14c);
      }
      puVar13 = puVar11;
      if ((ulonglong)local_14c != 0) {
        lVar9 = 0;
        do {
          lVar8 = plVar25[lVar9];
          if (*(int *)(lVar8 + 4) == 0x68656164) {
            *(longlong *)(param_5 + 8) = lVar8;
            if ((lVar8 == 0) || (*(uint *)(lVar8 + 8) < 0xc)) goto LAB_1e5dcfce92c;
            uVar17 = *(uint *)(lVar8 + 0x1c);
            iVar7 = -0x4e4f5046 - iVar7;
            *(char *)((longlong)puVar11 + (ulonglong)uVar17 + 8) = (char)((uint)iVar7 >> 0x18);
            *(char *)((longlong)puVar11 + (ulonglong)uVar17 + 9) = (char)((uint)iVar7 >> 0x10);
            *(char *)((longlong)puVar11 + (ulonglong)uVar17 + 10) = (char)((uint)iVar7 >> 8);
            *(char *)((longlong)puVar11 + (ulonglong)uVar17 + 0xb) = (char)iVar7;
            *(uint *)(local_88 + 0x3c) = uVar30;
            goto LAB_1e5dcfce943;
          }
          lVar9 = lVar9 + 1;
        } while (lVar9 < (longlong)(ulonglong)local_14c);
      }
      param_5[8] = 0;
      param_5[9] = 0;
LAB_1e5dcfce92c:
      param_8 = local_128;
      puVar11 = puVar13;
      uVar10 = local_f8;
      if (local_134 == 0) {
        local_134 = 8;
      }
    }
LAB_1e5dcfce943:
    *local_a0 = puVar11;
    FUN_1e5dcf79e00(uVar10);
    FUN_1e5dcf7cd10(param_8,uVar10);
  }
  else {
    local_134 = 8;
  }
  return local_134;
}

