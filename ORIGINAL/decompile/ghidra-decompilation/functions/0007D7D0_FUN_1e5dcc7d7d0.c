/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcc7d7d0
 * RVA: 0x7D7D0
 * Ghidra symbol: FUN_1e5dcc7d7d0
 * Signature: undefined FUN_1e5dcc7d7d0(void)
 */

/* WARNING: Type propagation algorithm not settling */

undefined8 * FUN_1e5dcc7d7d0(undefined8 *param_1,undefined8 param_2,undefined8 *param_3)

{
  short *psVar1;
  short *psVar2;
  longlong lVar3;
  longlong lVar4;
  uint uVar5;
  int iVar6;
  short *psVar7;
  undefined2 *puVar8;
  uint *******pppppppuVar9;
  undefined8 *******pppppppuVar10;
  undefined8 *******pppppppuVar11;
  short *psVar12;
  uint *******pppppppuVar13;
  ulonglong uVar14;
  ulonglong uVar15;
  ulonglong uVar16;
  ulonglong uVar17;
  short *psVar18;
  short *psVar19;
  uint *******pppppppuVar20;
  ulonglong uVar21;
  bool bVar22;
  undefined8 local_158;
  undefined8 uStack_150;
  undefined8 local_148;
  undefined8 uStack_140;
  short *local_138;
  uint *******local_130 [2];
  longlong local_120;
  ulonglong local_118;
  short *local_110;
  undefined8 *******local_108;
  undefined8 uStack_100;
  ulonglong local_f8;
  ulonglong uStack_f0;
  uint *******local_e8;
  undefined2 *local_e0;
  undefined **ppuStack_d8;
  undefined8 *******local_d0;
  undefined8 uStack_c8;
  longlong local_c0;
  ulonglong uStack_b8;
  undefined8 *******local_b0 [2];
  longlong local_a0;
  ulonglong local_98;
  uint *******local_88;
  short *local_80;
  undefined8 local_78;
  undefined8 uStack_70;
  undefined8 local_68;
  undefined8 uStack_60;
  undefined8 *******local_58;
  
  *(undefined4 *)param_3 = 0;
  param_3[1] = &PTR_PTR_1e5dd2faa68;
  uStack_100 = 0;
  local_f8 = 0;
  uStack_f0 = 7;
  local_108 = (undefined8 *******)0x0;
  uVar5 = FUN_1e5dcc7cb20(&local_108);
  if (uVar5 == 0) {
    *param_1 = local_108;
    param_1[1] = uStack_100;
    param_1[2] = local_f8;
    param_1[3] = uStack_f0;
    return param_1;
  }
  if (uVar5 < 0x41) {
    if (((uVar5 == 0x40) || (uVar5 == 2)) || (uVar5 == 3)) goto LAB_1e5dcc7d8f2;
    bVar22 = uVar5 == 0x35;
  }
  else {
    if (uVar5 == 0x7b) goto LAB_1e5dcc7d8f2;
    bVar22 = uVar5 == 0x10b;
  }
  if (!bVar22) {
    local_e0 = (undefined2 *)CONCAT44(local_e0._4_4_,uVar5);
    ppuStack_d8 = &PTR_PTR_1e5dd2faa68;
    *param_3 = local_e0;
    param_3[1] = &PTR_PTR_1e5dd2faa68;
    param_1[2] = 0;
    param_1[3] = 0;
    *param_1 = 0;
    param_1[1] = 0;
    param_1[2] = 0;
    param_1[3] = 7;
    *(undefined2 *)param_1 = 0;
    if (uStack_f0 < 8) {
      return param_1;
    }
    if ((0xfff < uStack_f0 * 2 + 2) &&
       (0x1f < (ulonglong)((longlong)local_108 + (-8 - (longlong)local_108[-1])))) {
                    /* WARNING: Subroutine does not return */
      _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
    }
    thunk_FUN_1e5dcd2e250();
    return param_1;
  }
LAB_1e5dcc7d8f2:
  FUN_1e5dcc7ae70(param_2,local_b0);
  pppppppuVar11 = local_b0;
  if (7 < local_98) {
    pppppppuVar11 = local_b0[0];
  }
  psVar1 = (short *)((longlong)pppppppuVar11 + local_a0 * 2);
  for (psVar7 = (short *)FUN_1e5dcc7a4e0(pppppppuVar11,psVar1);
      (psVar7 != psVar1 && ((*psVar7 == 0x5c || (*psVar7 == 0x2f)))); psVar7 = psVar7 + 1) {
  }
  local_158 = (undefined8 *******)0x0;
  uStack_150 = 0;
  local_148 = 0;
  uStack_140 = 0;
  FUN_1e5dcc86cd0(&local_158,pppppppuVar11,(longlong)psVar7 - (longlong)pppppppuVar11 >> 1);
  pppppppuVar11 = local_b0;
  if (7 < local_98) {
    pppppppuVar11 = local_b0[0];
  }
  psVar1 = (short *)((longlong)pppppppuVar11 + local_a0 * 2);
  for (psVar7 = (short *)FUN_1e5dcc7a4e0(pppppppuVar11,psVar1);
      (psVar7 != psVar1 && ((*psVar7 == 0x5c || (*psVar7 == 0x2f)))); psVar7 = psVar7 + 1) {
  }
  local_d0 = (undefined8 *******)0x0;
  uStack_c8 = 0;
  local_c0 = 0;
  uStack_b8 = 0;
  FUN_1e5dcc86cd0(&local_d0,psVar7);
  bVar22 = true;
  FUN_1e5dcc7ba10(&local_d0,&local_138);
  pppppppuVar11 = &local_d0;
  if (7 < uStack_b8) {
    pppppppuVar11 = local_d0;
  }
  psVar1 = (short *)((longlong)pppppppuVar11 + local_c0 * 2);
  local_80 = psVar1;
  uStack_70 = 0;
  local_68 = 0;
  uStack_60 = 7;
  local_78 = 0;
  local_58 = &local_d0;
  pppppppuVar13 = local_130[0];
  uVar21 = local_118;
joined_r0x01e5dcc7da1b:
  do {
    if (local_138 == psVar1) {
      FUN_1e5dcc877e0(&local_78);
      FUN_1e5dcc877e0(local_130);
      *(undefined4 *)param_1 = (undefined4)local_158;
      *(undefined4 *)((longlong)param_1 + 4) = local_158._4_4_;
      *(undefined4 *)(param_1 + 1) = (undefined4)uStack_150;
      *(undefined4 *)((longlong)param_1 + 0xc) = uStack_150._4_4_;
      *(undefined4 *)(param_1 + 2) = (undefined4)local_148;
      *(undefined4 *)((longlong)param_1 + 0x14) = local_148._4_4_;
      *(undefined4 *)(param_1 + 3) = (undefined4)uStack_140;
      *(undefined4 *)((longlong)param_1 + 0x1c) = uStack_140._4_4_;
      local_148 = 0;
      uStack_140 = 7;
      local_158 = (undefined8 *******)((ulonglong)local_158 & 0xffffffffffff0000);
      FUN_1e5dcc877e0(&local_d0);
      if (7 < uStack_140) {
        if ((0xfff < uStack_140 * 2 + 2) &&
           (0x1f < (ulonglong)((longlong)local_158 + (-8 - (longlong)local_158[-1])))) {
                    /* WARNING: Subroutine does not return */
          _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
        }
        thunk_FUN_1e5dcd2e250();
      }
      local_148 = 0;
      uStack_140 = 7;
      local_158 = (undefined8 *******)((ulonglong)local_158 & 0xffffffffffff0000);
      FUN_1e5dcc877e0(local_b0);
      FUN_1e5dcc877e0(&local_108);
      return param_1;
    }
    pppppppuVar20 = (uint *******)local_130;
    if (7 < uVar21) {
      pppppppuVar20 = pppppppuVar13;
    }
    lVar4 = local_120 * 2;
    local_130[0] = pppppppuVar13;
    local_118 = uVar21;
    if ((lVar4 >> 1 < 2) || (0x19 < (*(uint *)pppppppuVar20 & 0xffffffdf) - 0x3a0041)) {
      pppppppuVar9 = (uint *******)
                     FUN_1e5dcc7a4e0(pppppppuVar20,(short *)((longlong)pppppppuVar20 + lVar4));
      if (pppppppuVar20 == pppppppuVar9) goto LAB_1e5dcc7da82;
LAB_1e5dcc7db3e:
      pppppppuVar20 = (uint *******)local_130;
      if (7 < uVar21) {
        pppppppuVar20 = pppppppuVar13;
      }
      FUN_1e5dcc854d0(&local_158,pppppppuVar20);
    }
    else {
      if ((2 < lVar4 >> 1) &&
         ((*(short *)((longlong)pppppppuVar20 + 4) == 0x5c ||
          (*(short *)((longlong)pppppppuVar20 + 4) == 0x2f)))) goto LAB_1e5dcc7db3e;
LAB_1e5dcc7da82:
      uVar15 = uStack_140;
      uVar21 = local_148;
      pppppppuVar11 = local_158;
      pppppppuVar10 = (undefined8 *******)&local_158;
      if (7 < uStack_140) {
        pppppppuVar10 = local_158;
      }
      local_e0 = (undefined2 *)((longlong)pppppppuVar10 + local_148 * 2);
      local_e8 = (uint *******)local_130;
      if (7 < local_118) {
        local_e8 = local_130[0];
      }
      pppppppuVar20 = (uint *******)(lVar4 + (longlong)local_e8);
      local_88 = pppppppuVar20;
      puVar8 = (undefined2 *)FUN_1e5dcc7a4e0(pppppppuVar10,local_e0);
      pppppppuVar13 = local_e8;
      local_e8 = (uint *******)FUN_1e5dcc7a4e0(local_e8,pppppppuVar20);
      if ((pppppppuVar13 == local_e8) ||
         (iVar6 = FUN_1e5dcc7a5f0(pppppppuVar10,puVar8,pppppppuVar13), uVar15 = uStack_140,
         pppppppuVar11 = local_158, uVar21 = local_148, iVar6 == 0)) {
        if ((local_e8 == local_88) || ((*(short *)local_e8 != 0x5c && (*(short *)local_e8 != 0x2f)))
           ) {
          if (puVar8 == local_e0) {
            if (5 < (longlong)((longlong)puVar8 - (longlong)pppppppuVar10 & 0xfffffffffffffffeU)) {
              if (uVar21 < uVar15) {
LAB_1e5dcc7dbdb:
                local_148 = uVar21 + 1;
                pppppppuVar10 = (undefined8 *******)&local_158;
                if (7 < uVar15) {
                  pppppppuVar10 = pppppppuVar11;
                }
                *(undefined4 *)((longlong)pppppppuVar10 + uVar21 * 2) = 0x5c;
              }
              else {
                if (uVar21 == 0x7ffffffffffffffe) {
LAB_1e5dcc7e200:
                    /* WARNING: Subroutine does not return */
                  FUN_1e5dcc05ce0();
                }
                uVar16 = uVar21 + 1;
                uVar17 = uVar16 | 7;
                if (uVar17 < 0x7fffffffffffffff) {
                  if (0x7ffffffffffffffe - (uVar15 >> 1) < uVar15) {
                    uVar17 = 0x7ffffffffffffffe;
                    uVar14 = 0x7fffffffffffffff;
                  }
                  else {
                    uVar14 = (uVar15 >> 1) + uVar15;
                    if (uVar17 < uVar14) {
                      uVar17 = uVar14;
                    }
                    uVar14 = uVar17 + 1;
                    if (0x7fffffffffffffff < uVar14) {
LAB_1e5dcc7e1fa:
                    /* WARNING: Subroutine does not return */
                      FUN_1e5dcc05b10();
                    }
                  }
                }
                else {
                  uVar17 = 0x7ffffffffffffffe;
                  uVar14 = 0x7fffffffffffffff;
                }
                pppppppuVar10 = (undefined8 *******)FUN_1e5dcc108e0(uVar14 * 2);
                pppppppuVar11 = local_158;
                lVar4 = uVar21 * 2;
                local_148 = uVar16;
                uStack_140 = uVar17;
                if (uVar15 < 8) {
                  FUN_1e5dd16b4d0(pppppppuVar10,&local_158,lVar4);
                  *(undefined4 *)(lVar4 + (longlong)pppppppuVar10) = 0x5c;
                  local_158 = pppppppuVar10;
                }
                else {
                  FUN_1e5dd16b4d0(pppppppuVar10,local_158,lVar4);
                  *(undefined4 *)(lVar4 + (longlong)pppppppuVar10) = 0x5c;
LAB_1e5dcc7dda3:
                  FUN_1e5dcc88d00(&local_158,pppppppuVar11,uVar15);
                  local_158 = pppppppuVar10;
                }
              }
            }
          }
          else if ((local_e0[-1] != 0x5c) && (local_e0[-1] != 0x2f)) {
            if (uVar21 < uVar15) goto LAB_1e5dcc7dbdb;
            if (uVar21 == 0x7ffffffffffffffe) goto LAB_1e5dcc7e200;
            uVar16 = uVar21 + 1;
            uVar17 = uVar16 | 7;
            if (uVar17 < 0x7fffffffffffffff) {
              if (0x7ffffffffffffffe - (uVar15 >> 1) < uVar15) {
                uVar17 = 0x7ffffffffffffffe;
                uVar14 = 0x7fffffffffffffff;
              }
              else {
                uVar14 = uVar15 + (uVar15 >> 1);
                if (uVar17 < uVar14) {
                  uVar17 = uVar14;
                }
                uVar14 = uVar17 + 1;
                if (0x7fffffffffffffff < uVar14) goto LAB_1e5dcc7e1fa;
              }
            }
            else {
              uVar17 = 0x7ffffffffffffffe;
              uVar14 = 0x7fffffffffffffff;
            }
            pppppppuVar10 = (undefined8 *******)FUN_1e5dcc108e0(uVar14 * 2);
            pppppppuVar11 = local_158;
            lVar4 = uVar21 * 2;
            local_148 = uVar16;
            uStack_140 = uVar17;
            if (7 < uVar15) {
              FUN_1e5dd16b4d0(pppppppuVar10,local_158,lVar4);
              *(undefined4 *)((longlong)pppppppuVar10 + lVar4) = 0x5c;
              goto LAB_1e5dcc7dda3;
            }
            FUN_1e5dd16b4d0(pppppppuVar10,&local_158,lVar4);
            *(undefined4 *)((longlong)pppppppuVar10 + lVar4) = 0x5c;
            local_158 = pppppppuVar10;
          }
        }
        else {
          uVar16 = (longlong)puVar8 - (longlong)pppppppuVar10 >> 1;
          if (uVar21 < uVar16) {
                    /* WARNING: Subroutine does not return */
            FUN_1e5dcc20e30();
          }
          pppppppuVar10 = (undefined8 *******)&local_158;
          if (7 < uVar15) {
            pppppppuVar10 = pppppppuVar11;
          }
          local_148 = uVar16;
          *(undefined2 *)((longlong)pppppppuVar10 + uVar16 * 2) = 0;
        }
        FUN_1e5dcc855f0(&local_158);
      }
      else {
        pppppppuVar13 = (uint *******)local_130;
        if (7 < local_118) {
          pppppppuVar13 = local_130[0];
        }
        FUN_1e5dcc854d0(&local_158,pppppppuVar13);
      }
    }
    if (bVar22) {
      local_f8 = 0;
      pppppppuVar11 = &local_108;
      if (7 < uStack_f0) {
        pppppppuVar11 = local_108;
      }
      *(undefined2 *)pppppppuVar11 = 0;
      uVar5 = FUN_1e5dcc7cb20(&local_108,&local_158);
      if (uVar5 == 0) {
        if (7 < uStack_140) {
          if ((0xfff < uStack_140 * 2 + 2) &&
             (0x1f < (ulonglong)((longlong)local_158 + (-8 - (longlong)local_158[-1])))) {
                    /* WARNING: Subroutine does not return */
            _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
          }
          thunk_FUN_1e5dcd2e250();
        }
        local_158 = local_108;
        uStack_150 = uStack_100;
        local_148 = local_f8;
        uStack_140 = uStack_f0;
        local_f8 = 0;
        uStack_f0 = 7;
        local_108 = (undefined8 *******)((ulonglong)local_108 & 0xffffffffffff0000);
      }
      else {
        if (uVar5 < 0x41) {
          if (((uVar5 != 0x40) && (uVar5 != 2)) && (uVar5 != 3)) {
            bVar22 = uVar5 == 0x35;
LAB_1e5dcc7dea6:
            if (!bVar22) {
              local_e0 = (undefined2 *)CONCAT44(local_e0._4_4_,uVar5);
              ppuStack_d8 = &PTR_PTR_1e5dd2faa68;
              *param_3 = local_e0;
              param_3[1] = &PTR_PTR_1e5dd2faa68;
              param_1[2] = 0;
              param_1[3] = 0;
              *param_1 = 0;
              param_1[1] = 0;
              param_1[2] = 0;
              param_1[3] = 7;
              *(undefined2 *)param_1 = 0;
              FUN_1e5dcc877e0(local_130);
              if (7 < uStack_b8) {
                if ((0xfff < uStack_b8 * 2 + 2) &&
                   (0x1f < (ulonglong)((longlong)local_d0 + (-8 - (longlong)local_d0[-1])))) {
                    /* WARNING: Subroutine does not return */
                  _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
                }
                thunk_FUN_1e5dcd2e250();
              }
              local_c0 = 0;
              uStack_b8 = 7;
              local_d0 = (undefined8 *******)((ulonglong)local_d0 & 0xffffffffffff0000);
              if (7 < uStack_140) {
                FUN_1e5dcc88d00(&local_158,local_158);
              }
              local_148 = 0;
              uStack_140 = 7;
              local_158 = (undefined8 *******)((ulonglong)local_158 & 0xffffffffffff0000);
              FUN_1e5dcc877e0(local_b0);
              if (uStack_f0 < 8) {
                return param_1;
              }
              FUN_1e5dcc88d00(&local_108,local_108);
              return param_1;
            }
          }
        }
        else if (uVar5 != 0x7b) {
          bVar22 = uVar5 == 0x10b;
          goto LAB_1e5dcc7dea6;
        }
        bVar22 = false;
      }
    }
    lVar4 = local_120;
    psVar18 = local_138;
    psVar7 = local_110;
    if (7 < *(ulonglong *)(local_110 + 0xc)) {
      psVar7 = *(short **)local_110;
    }
    psVar2 = psVar7 + *(longlong *)(local_110 + 8);
    if (psVar7 != local_138) {
      if (((*local_138 == 0x5c) || (*local_138 == 0x2f)) && (local_120 == 0)) {
        local_138 = local_138 + 1;
        pppppppuVar13 = local_130[0];
        uVar21 = local_118;
      }
      else {
        local_138 = local_138 + local_120;
LAB_1e5dcc7df79:
        psVar7 = psVar18 + lVar4;
        if (psVar18 + lVar4 != psVar2) {
          do {
            psVar18 = psVar7;
            if ((*psVar18 != 0x5c) && (psVar7 = psVar18, *psVar18 != 0x2f))
            goto joined_r0x01e5dcc7e0a1;
            local_138 = psVar18 + 1;
            psVar7 = local_138;
          } while (local_138 != psVar2);
          local_138 = psVar18;
        }
        local_120 = 0;
        pppppppuVar13 = (uint *******)local_130;
        if (7 < local_118) {
          pppppppuVar13 = local_130[0];
        }
        *(short *)pppppppuVar13 = 0;
        pppppppuVar13 = local_130[0];
        uVar21 = local_118;
      }
      goto joined_r0x01e5dcc7da1b;
    }
    local_138 = local_138 + local_120;
    psVar7 = local_110;
    if (7 < *(ulonglong *)(local_110 + 0xc)) {
      psVar7 = *(short **)local_110;
    }
    lVar3 = *(longlong *)(local_110 + 8);
    psVar12 = (short *)FUN_1e5dcc7a4e0(psVar7,psVar7 + lVar3);
    for (psVar19 = psVar12;
        (psVar19 != psVar7 + lVar3 && ((*psVar19 == 0x5c || (*psVar19 == 0x2f))));
        psVar19 = psVar19 + 1) {
    }
    if ((psVar7 == psVar12) || (psVar12 == psVar19)) goto LAB_1e5dcc7df79;
    FUN_1e5dcc854d0(local_130);
    pppppppuVar13 = local_130[0];
    uVar21 = local_118;
  } while( true );
joined_r0x01e5dcc7e0a1:
  for (; (psVar7 != psVar2 && ((*psVar7 != 0x5c && (*psVar7 != 0x2f)))); psVar7 = psVar7 + 1) {
  }
  FUN_1e5dcc854d0(local_130,psVar18);
  pppppppuVar13 = local_130[0];
  uVar21 = local_118;
  goto joined_r0x01e5dcc7da1b;
}

