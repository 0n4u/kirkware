/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcfce990
 * RVA: 0x3CE990
 * Ghidra symbol: FUN_1e5dcfce990
 * Signature: undefined FUN_1e5dcfce990(void)
 */

int FUN_1e5dcfce990(longlong *param_1,int *param_2,undefined8 param_3,ulonglong *param_4,
                   uint *param_5,uint *param_6,longlong param_7,undefined8 param_8)

{
  int *piVar1;
  short sVar2;
  ushort uVar3;
  ushort uVar4;
  int iVar5;
  ushort uVar6;
  undefined2 uVar7;
  int iVar8;
  uint uVar9;
  undefined4 uVar10;
  undefined4 uVar11;
  longlong lVar12;
  undefined2 *puVar13;
  undefined8 uVar14;
  ushort *puVar15;
  ushort *puVar16;
  ushort *puVar17;
  ushort *puVar18;
  uint uVar19;
  uint uVar20;
  short sVar21;
  undefined2 *puVar22;
  uint *puVar23;
  byte bVar24;
  int iVar25;
  uint uVar26;
  longlong lVar27;
  ulonglong uVar28;
  ushort *puVar29;
  ushort *puVar30;
  undefined8 in_stack_ffffffffffffff28;
  int local_c8 [2];
  undefined2 *local_c0;
  uint local_b8 [2];
  ushort *local_b0;
  ushort local_a8;
  ushort local_a4 [2];
  uint local_a0;
  ushort local_9c [2];
  uint local_98;
  longlong local_90;
  uint local_88;
  ushort *local_80;
  undefined2 local_78;
  undefined1 local_76;
  ushort local_74 [2];
  short local_70;
  uint local_6c;
  int local_68;
  uint local_64;
  longlong local_60;
  int local_58;
  int local_54;
  uint local_50;
  longlong local_48;
  
  local_b0 = (ushort *)*param_4;
  puVar17 = (ushort *)0x0;
  local_c8[0] = 0;
  local_80 = local_b0;
  iVar8 = FUN_1e5dcc2bc40();
  local_68 = 0;
  local_60 = 0;
  puVar29 = (ushort *)0x0;
  local_c0 = (undefined2 *)0x0;
  local_b8[0] = *param_6;
  puVar30 = (ushort *)0x0;
  local_98 = local_b8[0];
  local_50 = local_b8[0];
  lVar12 = FUN_1e5dcf7cd80(param_8,0xc,0,7,0,local_c8);
  local_90 = lVar12;
  puVar15 = puVar29;
  if (local_c8[0] == 0) {
    local_c8[0] = FUN_1e5dcf7ab30(param_1,2);
    if (local_c8[0] == 0) {
      local_9c[0] = FUN_1e5dcf7a940(param_1,local_c8);
      if (((local_c8[0] != 0) ||
          (uVar6 = FUN_1e5dcf7a940(param_1,local_c8), local_a8 = uVar6, local_c8[0] != 0)) ||
         (local_70 = FUN_1e5dcf7a940(param_1,local_c8), local_c8[0] != 0)) goto LAB_1e5dcfcf65e;
      iVar25 = 2;
      if (local_70 != 0) {
        iVar25 = 4;
      }
      *(ushort *)(param_7 + 4) = uVar6;
      puVar16 = puVar17;
      if ((*(int *)(*(longlong *)(param_7 + 0x18) + 8) == iVar25 * (uVar6 + 1)) &&
         (iVar25 = 0x24, 0x23 < *(uint *)(*(longlong *)(param_7 + 0x10) + 0xc))) {
        puVar23 = (uint *)(lVar12 + 8);
        puVar18 = puVar17;
        do {
          uVar9 = FUN_1e5dcf7a760(param_1,local_c8);
          if (local_c8[0] != 0) goto LAB_1e5dcfcf65e;
          if ((uint)(*(int *)(*(longlong *)(param_7 + 0x10) + 0xc) - iVar25) < uVar9)
          goto LAB_1e5dcfcf64b;
          uVar19 = iVar25 + iVar8;
          *puVar23 = uVar9;
          puVar23[-2] = uVar19;
          iVar25 = iVar25 + uVar9;
          puVar23[-1] = uVar19;
          uVar9 = (int)puVar18 + 1;
          puVar18 = (ushort *)(ulonglong)uVar9;
          puVar23 = puVar23 + 3;
        } while (uVar9 < 7);
        if ((local_9c[0] & 1) != 0) {
          if ((uint)(*(int *)(*(longlong *)(param_7 + 0x10) + 0xc) - iVar25) < local_a8 + 7 >> 3)
          goto LAB_1e5dcfcf62e;
          local_68 = iVar25 + iVar8;
        }
        uVar9 = (uint)local_a8;
        local_60 = FUN_1e5dcf7cd80(param_8,4,0,local_a8 + 1,0,local_c8);
        lVar12 = local_90;
        if (local_c8[0] != 0) goto LAB_1e5dcfcf65e;
        local_58 = *(int *)(local_90 + 0x40);
        *(uint *)(local_90 + 0x40) = (uVar9 + 0x1f >> 3 & 0x1ffffffc) + local_58;
        local_88 = 0x1400;
        puVar13 = (undefined2 *)FUN_1e5dcf7cd20(param_8,0x1400);
        puVar18 = local_b0;
        puVar15 = puVar17;
        local_c0 = puVar13;
        if (local_c8[0] == 0) {
          uVar14 = FUN_1e5dcf7cd80(param_8,2,0,local_a8,0,local_c8);
          *(undefined8 *)(param_7 + 8) = uVar14;
          puVar18 = local_b0;
          puVar15 = puVar29;
          puVar16 = puVar30;
          if (local_c8[0] == 0) {
            local_6c = 0;
            if (local_a8 != 0) {
              do {
                local_a0 = local_a0 & 0xffff0000;
                iVar8 = (int)((ulonglong)puVar17 >> 3);
                local_b8[0] = local_b8[0] & 0xffff0000;
                uVar9 = 0;
                local_c8[0] = FUN_1e5dcf7aad0(param_1,local_58 + iVar8);
                if ((local_c8[0] != 0) ||
                   (uVar19 = FUN_1e5dcf7a430(param_1,local_c8), lVar12 = local_90, local_c8[0] != 0)
                   ) {
LAB_1e5dcfcf619:
                  puVar18 = local_b0;
                  puVar13 = local_c0;
                  puVar15 = (ushort *)0x0;
                  puVar30 = (ushort *)0x0;
                  goto LAB_1e5dcfcf635;
                }
                uVar26 = 0x80 >> ((byte)puVar17 & 7);
                uVar19 = uVar19 & 0xff & uVar26;
                local_80 = (ushort *)CONCAT44(local_80._4_4_,uVar19);
                local_c8[0] = FUN_1e5dcf7aad0(param_1,*(undefined4 *)(local_90 + 4));
                if ((local_c8[0] != 0) ||
                   (uVar6 = FUN_1e5dcf7a940(param_1,local_c8), lVar27 = local_90,
                   local_a4[0] = uVar6, local_c8[0] != 0)) goto LAB_1e5dcfcf619;
                piVar1 = (int *)(lVar12 + 4);
                *piVar1 = *piVar1 + 2;
                if (uVar6 != 0xffff) {
                  if (uVar6 == 0) {
                    puVar15 = (ushort *)0x0;
                    local_80 = (ushort *)0x0;
                    if (uVar19 == 0) goto LAB_1e5dcfcf39a;
LAB_1e5dcfcf604:
                    puVar18 = local_b0;
                    puVar13 = local_c0;
                    puVar30 = (ushort *)0x0;
                  }
                  else {
                    uVar9 = 0;
                    local_64 = (uint)lVar12 & 0xffffff00;
                    if (local_68 != 0) {
                      local_c8[0] = FUN_1e5dcf7aad0(param_1,iVar8 + local_68);
                      if ((local_c8[0] != 0) ||
                         (bVar24 = FUN_1e5dcf7a430(param_1,local_c8), local_c8[0] != 0))
                      goto LAB_1e5dcfcf5e1;
                      local_64 = (uint)(((byte)uVar26 & bVar24) != 0);
                    }
                    puVar15 = (ushort *)FUN_1e5dcf7cd80(param_8,2,0,uVar6,0,local_c8);
                    lVar12 = local_90;
                    if (local_c8[0] == 0) {
                      local_c8[0] = FUN_1e5dcf7aad0(param_1,*(undefined4 *)(local_90 + 0x10));
                      uVar10 = (undefined4)((ulonglong)in_stack_ffffffffffffff28 >> 0x20);
                      if (local_c8[0] == 0) {
                        puVar30 = puVar15;
                        uVar19 = uVar9;
                        uVar26 = uVar9;
                        if (uVar6 != 0) {
                          do {
                            local_c8[0] = 0;
                            local_c8[0] = FUN_1e5dcfcb490(param_1,local_74);
                            uVar10 = (undefined4)((ulonglong)in_stack_ffffffffffffff28 >> 0x20);
                            if (local_c8[0] != 0) goto LAB_1e5dcfcf5e4;
                            *puVar30 = local_74[0];
                            uVar19 = uVar9 + local_74[0];
                            if (uVar19 < uVar9) goto LAB_1e5dcfcf5e4;
                            uVar26 = uVar26 + 1;
                            lVar12 = local_90;
                            puVar30 = puVar30 + 1;
                            uVar9 = uVar19;
                          } while (uVar26 < uVar6);
                        }
                        uVar11 = FUN_1e5dcc2bc40(param_1);
                        *(undefined4 *)(lVar12 + 0x10) = uVar11;
                        if (uVar19 <= *(uint *)(lVar12 + 0x20)) {
                          local_48 = *param_1;
                          local_54 = *(int *)(lVar12 + 0x24);
                          uVar9 = *(uint *)(lVar12 + 0x28);
                          lVar27 = (ulonglong)*(uint *)(lVar12 + 0x1c) + local_48;
                          uVar26 = *(uint *)(lVar12 + 0x2c);
                          if (uVar26 < uVar9 - local_54) goto LAB_1e5dcfcf604;
                          local_a0 = 0;
                          puVar16 = (ushort *)FUN_1e5dcf7cd80(param_8,0xc,0,uVar19,0,local_c8);
                          puVar18 = local_b0;
                          puVar13 = local_c0;
                          if (local_c8[0] == 0) {
                            iVar8 = FUN_1e5dcfd0480(lVar27,(ulonglong)uVar9 + local_48,
                                                    (uVar26 - uVar9) + local_54,uVar19,puVar16,
                                                    &local_a0);
                            lVar12 = local_90;
                            puVar18 = local_b0;
                            puVar13 = local_c0;
                            puVar30 = puVar16;
                            if (iVar8 == 0) {
                              *(int *)(local_90 + 0x28) = *(int *)(local_90 + 0x28) + local_a0;
                              *(int *)(local_90 + 0x1c) = *(int *)(local_90 + 0x1c) + uVar19;
                              local_c8[0] = FUN_1e5dcf7aad0(param_1,*(undefined4 *)(local_90 + 0x28)
                                                           );
                              puVar18 = local_b0;
                              puVar13 = local_c0;
                              if ((local_c8[0] == 0) &&
                                 (local_c8[0] = FUN_1e5dcfcb490(param_1,local_9c),
                                 puVar18 = local_b0, puVar13 = local_c0, local_c8[0] == 0)) {
                                uVar11 = FUN_1e5dcc2bc40(param_1);
                                uVar3 = local_9c[0];
                                uVar6 = local_a4[0];
                                *(undefined4 *)(lVar12 + 0x28) = uVar11;
                                puVar18 = local_b0;
                                puVar13 = local_c0;
                                if (0x7ffffff < uVar19) goto LAB_1e5dcfcf635;
                                uVar20 = (uint)local_a4[0];
                                uVar9 = (uint)local_9c[0] + uVar19 * 5 + (local_a4[0] + 6) * 2;
                                uVar26 = local_88;
                                if ((local_88 < uVar9) &&
                                   (local_c0 = (undefined2 *)
                                               FUN_1e5dcf7cd80(param_8,1,local_88,uVar9,local_c0,
                                                               local_c8), puVar18 = local_b0,
                                   puVar13 = local_c0, uVar26 = uVar9, local_c8[0] != 0))
                                goto LAB_1e5dcfcf671;
                                local_88 = uVar26;
                                lVar12 = local_90;
                                *(char *)local_c0 = (char)(local_a4[0] >> 8);
                                *(char *)((longlong)local_c0 + 1) = (char)local_a4[0];
                                if ((int)local_80 == 0) {
                                  FUN_1e5dcfcb8f0(uVar19,puVar16,local_c0,local_b8);
                                  local_a0 = CONCAT22(local_a0._2_2_,(undefined2)local_b8[0]);
                                }
                                else {
                                  local_c8[0] = FUN_1e5dcf7aad0(param_1,*(undefined4 *)
                                                                         (local_90 + 0x40));
                                  puVar18 = local_b0;
                                  puVar13 = local_c0;
                                  if (local_c8[0] != 0) goto LAB_1e5dcfcf635;
                                  uVar7 = FUN_1e5dcf7a940(param_1,local_c8);
                                  local_a0 = CONCAT22(local_a0._2_2_,uVar7);
                                  puVar18 = local_b0;
                                  puVar13 = local_c0;
                                  if (local_c8[0] != 0) goto LAB_1e5dcfcf671;
                                  local_c8[0] = FUN_1e5dcf7aad0(param_1,*(undefined4 *)
                                                                         (lVar12 + 0x40));
                                  puVar18 = local_b0;
                                  puVar13 = local_c0;
                                  if ((local_c8[0] != 0) ||
                                     (local_c8[0] = FUN_1e5dcf7a320(param_1,local_c0 + 1,8),
                                     puVar18 = local_b0, puVar13 = local_c0, local_c8[0] != 0))
                                  goto LAB_1e5dcfcf635;
                                  piVar1 = (int *)(lVar12 + 0x40);
                                  *piVar1 = *piVar1 + 8;
                                }
                                uVar4 = local_9c[0];
                                puVar22 = local_c0 + 5;
                                iVar25 = -1;
                                uVar28 = 0;
                                iVar8 = 10;
                                if (uVar6 != 0) {
                                  iVar5 = 0xc;
                                  do {
                                    iVar8 = iVar5;
                                    iVar25 = iVar25 + (uint)puVar15[uVar28];
                                    puVar18 = local_b0;
                                    puVar13 = local_c0;
                                    if (0xffff < iVar25) goto LAB_1e5dcfcf635;
                                    uVar9 = (int)uVar28 + 1;
                                    uVar28 = (ulonglong)uVar9;
                                    *(char *)puVar22 = (char)((uint)iVar25 >> 8);
                                    *(char *)((longlong)puVar22 + 1) = (char)iVar25;
                                    puVar22 = puVar22 + 1;
                                    iVar5 = iVar8 + 2;
                                  } while (uVar9 < uVar20);
                                }
                                *(char *)puVar22 = (char)(local_9c[0] >> 8);
                                *(char *)((longlong)puVar22 + 1) = (char)local_9c[0];
                                local_c8[0] = FUN_1e5dcf7aad0(param_1,*(undefined4 *)
                                                                       (local_90 + 0x4c));
                                puVar18 = local_b0;
                                puVar13 = local_c0;
                                if (local_c8[0] == 0) {
                                  local_c8[0] = FUN_1e5dcf7a320(param_1,(ulonglong)(iVar8 + 2U) +
                                                                        (longlong)local_c0,uVar3);
                                  puVar13 = local_c0;
                                  puVar18 = local_b0;
                                  if (local_c8[0] == 0) {
                                    *(int *)(local_90 + 0x4c) =
                                         *(int *)(local_90 + 0x4c) + (uint)uVar3;
                                    local_b8[0] = (uint)uVar3 + iVar8 + 2U;
                                    in_stack_ffffffffffffff28 = CONCAT44(uVar10,local_88);
                                    iVar8 = FUN_1e5dcfd0210(uVar19,puVar16,local_a4[0],uVar4,
                                                            (char)local_64,local_c0,
                                                            in_stack_ffffffffffffff28,local_b8);
                                    puVar18 = local_b0;
                                    if (iVar8 == 0) {
                                      FUN_1e5dcf7cd10(param_8,puVar16);
                                      FUN_1e5dcf7cd10(param_8,puVar15);
                                      uVar9 = local_b8[0];
                                      goto LAB_1e5dcfcf39a;
                                    }
                                  }
                                }
                              }
                            }
                            goto LAB_1e5dcfcf635;
                          }
                          goto LAB_1e5dcfcf671;
                        }
                      }
                    }
LAB_1e5dcfcf5e4:
                    puVar18 = local_b0;
                    puVar13 = local_c0;
                    puVar30 = (ushort *)0x0;
                  }
                  goto LAB_1e5dcfcf635;
                }
                puVar15 = (ushort *)0x0;
                local_a4[0] = 0;
                puVar18 = local_b0;
                puVar13 = local_c0;
                puVar30 = (ushort *)0x0;
                if (uVar19 == 0) goto LAB_1e5dcfcf635;
                local_b8[0] = 0;
                bVar24 = 0;
                iVar8 = *(int *)(local_90 + 0x34);
                local_b8[0] = FUN_1e5dcf7aad0(param_1,iVar8);
                if (local_b8[0] == 0) {
                  do {
                    uVar6 = FUN_1e5dcf7a940(param_1,local_b8);
                    if (local_b8[0] != 0) goto LAB_1e5dcfcf5e1;
                    bVar24 = bVar24 | (byte)(uVar6 >> 8) & 1;
                    sVar2 = (uVar6 & 1) * 2;
                    sVar21 = sVar2 + 4;
                    if ((uVar6 & 8) == 0) {
                      if ((uVar6 & 0x40) == 0) {
                        if ((char)uVar6 < '\0') {
                          sVar21 = sVar2 + 0xc;
                        }
                      }
                      else {
                        sVar21 = sVar2 + 8;
                      }
                    }
                    else {
                      sVar21 = sVar2 + 6;
                    }
                    local_b8[0] = FUN_1e5dcf7ab30(param_1,sVar21);
                    if (local_b8[0] != 0) {
                      bVar24 = 0;
                      lVar27 = local_90;
                      goto LAB_1e5dcfced9e;
                    }
                  } while ((uVar6 & 0x20) != 0);
                  iVar25 = FUN_1e5dcc2bc40(param_1);
                  puVar15 = (ushort *)(ulonglong)(uint)(iVar25 - iVar8);
                  lVar27 = local_90;
                }
LAB_1e5dcfced9e:
                if (local_b8[0] != 0) {
LAB_1e5dcfcf5e1:
                  puVar15 = (ushort *)0x0;
                  goto LAB_1e5dcfcf5e4;
                }
                uVar6 = 0;
                if (bVar24 != 0) {
                  local_c8[0] = FUN_1e5dcf7aad0(param_1,*(undefined4 *)(lVar27 + 0x28));
                  if ((local_c8[0] != 0) ||
                     (local_c8[0] = FUN_1e5dcfcb490(param_1,local_a4), local_c8[0] != 0))
                  goto LAB_1e5dcfcf5e1;
                  uVar10 = FUN_1e5dcc2bc40(param_1);
                  *(undefined4 *)(lVar27 + 0x28) = uVar10;
                  uVar6 = local_a4[0];
                }
                iVar8 = (int)puVar15;
                uVar19 = uVar6 + 0xc + iVar8;
                uVar9 = local_88;
                if ((local_88 < uVar19) &&
                   (local_c0 = (undefined2 *)
                               FUN_1e5dcf7cd80(param_8,1,local_88,uVar19,local_c0,local_c8),
                   puVar13 = local_c0, uVar9 = uVar19, local_c8[0] != 0)) {
LAB_1e5dcfcf5ee:
                  puVar18 = local_b0;
                  puVar15 = (ushort *)0x0;
                  puVar30 = (ushort *)0x0;
                  goto LAB_1e5dcfcf635;
                }
                local_88 = uVar9;
                lVar12 = local_90;
                puVar13 = local_c0;
                *local_c0 = 0xffff;
                local_c8[0] = FUN_1e5dcf7aad0(param_1,*(undefined4 *)(local_90 + 0x40));
                if (local_c8[0] != 0) goto LAB_1e5dcfcf5ee;
                uVar7 = FUN_1e5dcf7a940(param_1,local_c8);
                local_a0 = CONCAT22(local_a0._2_2_,uVar7);
                if (((local_c8[0] != 0) ||
                    (local_c8[0] = FUN_1e5dcf7aad0(param_1,*(undefined4 *)(lVar12 + 0x40)),
                    local_c8[0] != 0)) ||
                   (local_c8[0] = FUN_1e5dcf7a320(param_1,puVar13 + 1,8), local_c8[0] != 0))
                goto LAB_1e5dcfcf5ee;
                *(int *)(lVar12 + 0x40) = *(int *)(lVar12 + 0x40) + 8;
                local_c8[0] = FUN_1e5dcf7aad0(param_1,*(undefined4 *)(lVar12 + 0x34));
                if ((local_c8[0] != 0) ||
                   (local_c8[0] = FUN_1e5dcf7a320(param_1,puVar13 + 5,puVar15), puVar22 = local_c0,
                   local_c8[0] != 0)) goto LAB_1e5dcfcf5ee;
                *(int *)(lVar12 + 0x34) = *(int *)(lVar12 + 0x34) + iVar8;
                uVar9 = iVar8 + 10;
                if (bVar24 != 0) {
                  *(char *)((ulonglong)uVar9 + (longlong)local_c0) = (char)(uVar6 >> 8);
                  *(char *)((ulonglong)uVar9 + 1 + (longlong)local_c0) = (char)uVar6;
                  local_c8[0] = FUN_1e5dcf7aad0(param_1,*(undefined4 *)(lVar12 + 0x4c));
                  puVar13 = puVar22;
                  if (local_c8[0] == 0) {
                    local_c8[0] = FUN_1e5dcf7a320(param_1,(ulonglong)(iVar8 + 0xc) +
                                                          (longlong)puVar22,(uint)uVar6);
                    if (local_c8[0] == 0) {
                      *(int *)(lVar12 + 0x4c) = *(int *)(lVar12 + 0x4c) + (uint)uVar6;
                      uVar9 = uVar6 + 0xc + iVar8;
                      goto LAB_1e5dcfcf39a;
                    }
                  }
                  goto LAB_1e5dcfcf5ee;
                }
LAB_1e5dcfcf39a:
                local_80 = (ushort *)0x0;
                puVar29 = (ushort *)0x0;
                uVar19 = uVar9 + local_98;
                *(uint *)(local_60 + (ulonglong)local_6c * 4) = local_98 - local_50;
                local_b8[0] = 0;
                puVar18 = local_b0;
                puVar13 = local_c0;
                puVar15 = puVar29;
                puVar30 = puVar29;
                if (0x1e00000 < uVar19) goto LAB_1e5dcfcf635;
                puVar17 = local_b0;
                if (*param_5 < uVar19) {
                  puVar17 = (ushort *)FUN_1e5dcf7cd80(param_8,1,*param_5,uVar19,local_b0,local_b8);
                  puVar18 = local_b0;
                  puVar13 = local_c0;
                  if (local_b8[0] != 0) goto LAB_1e5dcfcf635;
                  *param_5 = uVar19;
                }
                FUN_1e5dd16b4d0((ulonglong)local_98 + (longlong)puVar17,local_c0);
                puVar18 = puVar17;
                puVar13 = local_c0;
                puVar30 = (ushort *)0x0;
                local_b0 = puVar17;
                local_98 = uVar19;
                if (local_b8[0] != 0) goto LAB_1e5dcfcf635;
                local_78 = 0;
                local_76 = 0;
                puVar30 = puVar29;
                if (uVar19 + 3 < uVar19) goto LAB_1e5dcfcf635;
                uVar26 = uVar19 + 3 & 0xfffffffc;
                if (uVar26 != uVar19) {
                  local_b8[0] = 0;
                  puVar15 = local_80;
                  if (0x1e00000 < uVar26) goto LAB_1e5dcfcf635;
                  if (*param_5 < uVar26) {
                    puVar17 = (ushort *)FUN_1e5dcf7cd80(param_8,1,*param_5,uVar26,puVar17,local_b8);
                    puVar18 = local_b0;
                    puVar13 = local_c0;
                    puVar15 = local_80;
                    if (local_b8[0] != 0) goto LAB_1e5dcfcf635;
                    *param_5 = uVar26;
                  }
                  FUN_1e5dd16b4d0((ulonglong)local_98 + (longlong)puVar17,&local_78);
                  puVar18 = local_b0;
                  puVar13 = local_c0;
                  puVar15 = local_80;
                  uVar19 = uVar26;
                  if (local_b8[0] != 0) goto LAB_1e5dcfcf635;
                }
                puVar13 = local_c0;
                local_b8[0] = uVar19;
                local_b0 = puVar17;
                local_98 = uVar19;
                local_80 = puVar17;
                iVar8 = FUN_1e5dcfcb7e0(local_c0,uVar9);
                *param_2 = *param_2 + iVar8;
                *(undefined2 *)(*(longlong *)(param_7 + 8) + (ulonglong)local_6c * 2) =
                     (undefined2)local_a0;
                local_6c = local_6c + 1;
                puVar17 = (ushort *)(ulonglong)local_6c;
                lVar12 = local_90;
              } while (local_6c < local_a8);
            }
            lVar27 = local_60;
            puVar15 = (ushort *)0x0;
            *(uint *)(*(longlong *)(param_7 + 0x10) + 8) =
                 local_98 - *(int *)(*(longlong *)(param_7 + 0x10) + 0x1c);
            *(uint *)(*(longlong *)(param_7 + 0x18) + 0x1c) = local_98;
            *(undefined4 *)(local_60 + (ulonglong)local_a8 * 4) =
                 *(undefined4 *)(*(longlong *)(param_7 + 0x10) + 8);
            iVar8 = FUN_1e5dcfd0030(local_60,local_a8 + 1,local_70,param_3,&local_80,param_5,
                                    local_b8,param_8);
            puVar18 = local_80;
            puVar30 = puVar15;
            if (iVar8 == 0) {
              *(uint *)(*(longlong *)(param_7 + 0x18) + 8) =
                   local_b8[0] - *(int *)(*(longlong *)(param_7 + 0x18) + 0x1c);
              *param_4 = (ulonglong)local_80;
              *param_6 = local_b8[0];
              FUN_1e5dcf7cd10(param_8,lVar12);
              FUN_1e5dcf7cd10(param_8,lVar27);
              FUN_1e5dcf7cd10(param_8,0);
              FUN_1e5dcf7cd10(param_8,puVar13);
              puVar16 = (ushort *)0x0;
              goto LAB_1e5dcfcf6b0;
            }
            goto LAB_1e5dcfcf635;
          }
        }
      }
      else {
LAB_1e5dcfcf64b:
        local_c8[0] = 8;
        puVar18 = local_b0;
        puVar13 = local_c0;
        puVar15 = puVar17;
      }
    }
    else {
LAB_1e5dcfcf62e:
      puVar18 = local_b0;
      puVar13 = (undefined2 *)0x0;
LAB_1e5dcfcf635:
      puVar16 = puVar30;
      if (local_c8[0] == 0) {
        local_c8[0] = 8;
        puVar13 = local_c0;
      }
    }
  }
  else {
LAB_1e5dcfcf65e:
    puVar18 = local_b0;
    puVar13 = (undefined2 *)0x0;
    puVar16 = puVar30;
  }
LAB_1e5dcfcf671:
  *param_4 = (ulonglong)puVar18;
  FUN_1e5dcf7cd10(param_8,local_90);
  FUN_1e5dcf7cd10(param_8,local_60);
  FUN_1e5dcf7cd10(param_8,puVar15);
  FUN_1e5dcf7cd10(param_8,puVar13);
LAB_1e5dcfcf6b0:
  FUN_1e5dcf7cd10(param_8,puVar16);
  return local_c8[0];
}

