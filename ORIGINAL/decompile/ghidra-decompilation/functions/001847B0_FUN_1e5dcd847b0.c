/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcd847b0
 * RVA: 0x1847B0
 * Ghidra symbol: FUN_1e5dcd847b0
 * Signature: undefined FUN_1e5dcd847b0(void)
 */

ulonglong FUN_1e5dcd847b0(undefined8 param_1)

{
  undefined8 uVar1;
  longlong lVar2;
  char cVar3;
  int iVar4;
  undefined4 uVar5;
  uint uVar6;
  undefined8 uVar7;
  undefined8 ******ppppppuVar8;
  undefined8 *puVar9;
  longlong lVar10;
  longlong lVar11;
  ulonglong uVar12;
  ulonglong uVar13;
  ulonglong uVar14;
  undefined8 in_stack_fffffffffffffe78;
  undefined8 ****local_178;
  undefined8 ****ppppuStack_170;
  ulonglong local_168;
  ulonglong local_160;
  undefined8 local_158;
  undefined8 uStack_150;
  undefined8 local_148;
  undefined8 local_140;
  undefined8 local_138 [2];
  ulonglong local_128;
  ulonglong local_120;
  undefined8 *****local_118 [2];
  ulonglong local_108;
  ulonglong local_100;
  longlong local_f8;
  longlong local_f0;
  undefined8 local_e0;
  undefined8 uStack_d8;
  undefined8 local_d0;
  undefined8 local_c8;
  undefined8 local_c0;
  undefined8 uStack_b8;
  undefined8 local_b0;
  undefined8 local_a8;
  undefined8 local_a0;
  undefined8 uStack_98;
  undefined8 local_90;
  undefined8 local_88;
  undefined8 local_78;
  undefined8 uStack_70;
  undefined8 local_68;
  undefined8 uStack_60;
  undefined8 local_58;
  undefined8 uStack_50;
  undefined8 local_48;
  undefined8 uStack_40;
  
  uVar14 = 1;
  iVar4 = (*DAT_1e5dd3ea118)(param_1,1);
  if (iVar4 == 0) {
    uVar14 = (*DAT_1e5dd3ea720)(param_1);
  }
  else {
    FUN_1e5dcc557e0(local_118,param_1,1);
    FUN_1e5dcc52a80(local_138,param_1,1);
    uStack_70 = 0;
    local_68 = 0;
    uStack_60 = 0xf;
    local_78 = 0;
    uStack_50 = 0;
    local_48 = 0;
    uStack_40 = 0xf;
    local_58 = 0;
    ppppppuVar8 = local_118;
    if (0xf < local_100) {
      ppppppuVar8 = (undefined8 ******)local_118[0];
    }
    FUN_1e5dcc2a700(&local_78,ppppppuVar8,local_108);
    puVar9 = local_138;
    if (0xf < local_120) {
      puVar9 = (undefined8 *)CONCAT71(local_138[0]._1_7_,(undefined1)local_138[0]);
    }
    FUN_1e5dcc2a700(&local_58,puVar9);
    FUN_1e5dcf2c880(&local_78);
    FUN_1e5dcc57020(&local_f8);
    lVar11 = local_f0;
    lVar10 = local_f8;
    if (local_f8 != local_f0) {
      do {
        uVar1 = *(undefined8 *)(lVar10 + 0x20);
        local_d0 = 9;
        local_c8 = 0xf;
        local_e0 = 0x726575512e6c7173;
        uStack_d8 = 0x79;
        cVar3 = FUN_1e5dcd4cb00(DAT_1e5dd769608,uVar1);
        uVar13 = local_128;
        if (cVar3 != '\0') {
          local_178 = (undefined8 ****)0x0;
          ppppuStack_170 = (undefined8 ****)0x0;
          local_168 = 0;
          local_160 = 0;
          puVar9 = local_138;
          if (0xf < local_120) {
            puVar9 = (undefined8 *)CONCAT71(local_138[0]._1_7_,(undefined1)local_138[0]);
          }
          if (0x7fffffffffffffff < local_128) {
                    /* WARNING: Subroutine does not return */
            FUN_1e5dcc05ce0();
          }
          if (local_128 < 0x10) {
            local_168 = local_128;
            local_160 = 0xf;
            local_178 = (undefined8 ****)*puVar9;
            ppppuStack_170 = (undefined8 ****)puVar9[1];
          }
          else {
            uVar12 = local_128 | 0xf;
            if (uVar12 < 0x8000000000000000) {
              if (uVar12 < 0x16) {
                uVar12 = 0x16;
              }
            }
            else {
              uVar12 = 0x7fffffffffffffff;
            }
            local_178 = (undefined8 ****)FUN_1e5dcc108e0(uVar12 + 1);
            local_168 = uVar13;
            local_160 = uVar12;
            FUN_1e5dd16b4d0(local_178,puVar9);
          }
          FUN_1e5dcc55850(uVar1,&local_178);
          uVar13 = local_108;
          local_178 = (undefined8 ****)0x0;
          ppppuStack_170 = (undefined8 *****)0x0;
          local_168 = 0;
          local_160 = 0;
          ppppppuVar8 = local_118;
          if (0xf < local_100) {
            ppppppuVar8 = (undefined8 ******)local_118[0];
          }
          if (0x7fffffffffffffff < local_108) {
                    /* WARNING: Subroutine does not return */
            FUN_1e5dcc05ce0();
          }
          if (local_108 < 0x10) {
            local_168 = local_108;
            local_160 = 0xf;
            local_178 = *ppppppuVar8;
            ppppuStack_170 = ppppppuVar8[1];
          }
          else {
            uVar12 = local_108 | 0xf;
            if (uVar12 < 0x8000000000000000) {
              if (uVar12 < 0x16) {
                uVar12 = 0x16;
              }
            }
            else {
              uVar12 = 0x7fffffffffffffff;
            }
            local_178 = (undefined8 ****)FUN_1e5dcc108e0(uVar12 + 1);
            local_168 = uVar13;
            local_160 = uVar12;
            FUN_1e5dd16b4d0(local_178,ppppppuVar8,uVar13 + 1);
          }
          FUN_1e5dcc55850(uVar1,&local_178);
          local_b0 = 9;
          local_a8 = 0xf;
          local_c0 = 0x726575512e6c7173;
          uStack_b8 = 0x79;
          FUN_1e5dcd4ce20(DAT_1e5dd769608,uVar1);
        }
        lVar2 = local_f0;
        lVar10 = lVar10 + 0x28;
      } while (lVar10 != lVar11);
      lVar11 = local_f8;
      if (local_f8 != local_f0) {
        do {
          uVar1 = *(undefined8 *)(lVar11 + 0x20);
          local_90 = 9;
          local_88 = 0xf;
          local_a0 = 0x726575512e6c7173;
          uStack_98 = 0x79;
          cVar3 = FUN_1e5dcd4cb00(DAT_1e5dd769600,uVar1);
          uVar13 = local_128;
          uVar5 = (undefined4)((ulonglong)in_stack_fffffffffffffe78 >> 0x20);
          if (cVar3 != '\0') {
            local_178 = (undefined8 ****)0x0;
            ppppuStack_170 = (undefined8 ****)0x0;
            local_168 = 0;
            local_160 = 0;
            puVar9 = local_138;
            if (0xf < local_120) {
              puVar9 = (undefined8 *)CONCAT71(local_138[0]._1_7_,(undefined1)local_138[0]);
            }
            if (0x7fffffffffffffff < local_128) {
                    /* WARNING: Subroutine does not return */
              FUN_1e5dcc05ce0();
            }
            if (local_128 < 0x10) {
              local_168 = local_128;
              local_160 = 0xf;
              local_178 = (undefined8 ****)*puVar9;
              ppppuStack_170 = (undefined8 ****)puVar9[1];
            }
            else {
              uVar12 = local_128 | 0xf;
              if (uVar12 < 0x8000000000000000) {
                if (uVar12 < 0x16) {
                  uVar12 = 0x16;
                }
              }
              else {
                uVar12 = 0x7fffffffffffffff;
              }
              local_178 = (undefined8 ****)FUN_1e5dcc108e0(uVar12 + 1);
              local_168 = uVar13;
              local_160 = uVar12;
              FUN_1e5dd16b4d0(local_178,puVar9,uVar13 + 1);
            }
            FUN_1e5dcc55850(uVar1,&local_178);
            uVar13 = local_108;
            local_178 = (undefined8 ****)0x0;
            ppppuStack_170 = (undefined8 *****)0x0;
            local_168 = 0;
            local_160 = 0;
            ppppppuVar8 = local_118;
            if (0xf < local_100) {
              ppppppuVar8 = (undefined8 ******)local_118[0];
            }
            if (0x7fffffffffffffff < local_108) {
                    /* WARNING: Subroutine does not return */
              FUN_1e5dcc05ce0();
            }
            if (local_108 < 0x10) {
              local_168 = local_108;
              local_160 = 0xf;
              local_178 = *ppppppuVar8;
              ppppuStack_170 = ppppppuVar8[1];
            }
            else {
              uVar12 = local_108 | 0xf;
              if (uVar12 < 0x8000000000000000) {
                if (uVar12 < 0x16) {
                  uVar12 = 0x16;
                }
              }
              else {
                uVar12 = 0x7fffffffffffffff;
              }
              local_178 = (undefined8 ****)FUN_1e5dcc108e0(uVar12 + 1);
              local_168 = uVar13;
              local_160 = uVar12;
              FUN_1e5dd16b4d0(local_178,ppppppuVar8,uVar13 + 1);
            }
            FUN_1e5dcc55850(uVar1,&local_178);
            local_148 = 9;
            local_140 = 0xf;
            local_158 = 0x726575512e6c7173;
            uStack_150 = 0x79;
            in_stack_fffffffffffffe78 = CONCAT44(uVar5,1);
            uVar5 = FUN_1e5dcd4d410(DAT_1e5dd769600,uVar1,&local_158,2,in_stack_fffffffffffffe78);
            cVar3 = FUN_1e5dcc55c00(uVar1,0xffffffff);
            if ((cVar3 != '\0') && (iVar4 = (*DAT_1e5dd3ea160)(uVar1,0xffffffff), iVar4 == 1)) {
              FUN_1e5dcc55e80(uVar1,uVar5);
              (*DAT_1e5dd3ea458)(param_1);
              goto LAB_1e5dcd84fd9;
            }
            FUN_1e5dcc55e80(uVar1,uVar5);
          }
          lVar11 = lVar11 + 0x28;
          lVar10 = local_f8;
        } while (lVar11 != lVar2);
        for (; lVar10 != local_f0; lVar10 = lVar10 + 0x28) {
          uVar1 = *(undefined8 *)(lVar10 + 0x20);
          local_148 = 9;
          local_140 = 0xf;
          local_158 = 0x726575512e6c7173;
          uStack_150 = 0x79;
          cVar3 = FUN_1e5dcd4cb00(DAT_1e5dd7696c8,uVar1);
          uVar14 = local_128;
          uVar5 = (undefined4)((ulonglong)in_stack_fffffffffffffe78 >> 0x20);
          if (cVar3 != '\0') {
            local_178 = (undefined8 ****)0x0;
            ppppuStack_170 = (undefined8 ****)0x0;
            local_168 = 0;
            local_160 = 0;
            puVar9 = local_138;
            if (0xf < local_120) {
              puVar9 = (undefined8 *)CONCAT71(local_138[0]._1_7_,(undefined1)local_138[0]);
            }
            if (0x7fffffffffffffff < local_128) {
                    /* WARNING: Subroutine does not return */
              FUN_1e5dcc05ce0();
            }
            if (local_128 < 0x10) {
              local_168 = local_128;
              local_160 = 0xf;
              local_178 = (undefined8 ****)*puVar9;
              ppppuStack_170 = (undefined8 ****)puVar9[1];
            }
            else {
              uVar13 = local_128 | 0xf;
              if (uVar13 < 0x8000000000000000) {
                if (uVar13 < 0x16) {
                  uVar13 = 0x16;
                }
              }
              else {
                uVar13 = 0x7fffffffffffffff;
              }
              local_178 = (undefined8 ****)FUN_1e5dcc108e0(uVar13 + 1);
              local_168 = uVar14;
              local_160 = uVar13;
              FUN_1e5dd16b4d0(local_178,puVar9,uVar14 + 1);
            }
            FUN_1e5dcc55850(uVar1,&local_178);
            uVar14 = local_108;
            local_178 = (undefined8 ****)0x0;
            ppppuStack_170 = (undefined8 *****)0x0;
            local_168 = 0;
            local_160 = 0;
            ppppppuVar8 = local_118;
            if (0xf < local_100) {
              ppppppuVar8 = (undefined8 ******)local_118[0];
            }
            if (0x7fffffffffffffff < local_108) {
                    /* WARNING: Subroutine does not return */
              FUN_1e5dcc05ce0();
            }
            if (local_108 < 0x10) {
              local_168 = local_108;
              local_160 = 0xf;
              local_178 = *ppppppuVar8;
              ppppuStack_170 = ppppppuVar8[1];
            }
            else {
              uVar13 = local_108 | 0xf;
              if (uVar13 < 0x8000000000000000) {
                if (uVar13 < 0x16) {
                  uVar13 = 0x16;
                }
              }
              else {
                uVar13 = 0x7fffffffffffffff;
              }
              local_178 = (undefined8 ****)FUN_1e5dcc108e0(uVar13 + 1);
              local_168 = uVar14;
              local_160 = uVar13;
              FUN_1e5dd16b4d0(local_178,ppppppuVar8,uVar14 + 1);
            }
            FUN_1e5dcc55850(uVar1,&local_178);
            local_148 = 9;
            local_140 = 0xf;
            local_158 = 0x726575512e6c7173;
            uStack_150 = 0x79;
            in_stack_fffffffffffffe78 = CONCAT44(uVar5,1);
            uVar5 = FUN_1e5dcd4d410(DAT_1e5dd7696c8,uVar1,&local_158,2,in_stack_fffffffffffffe78);
            iVar4 = (*DAT_1e5dd3ea118)(uVar1,0xffffffff);
            if (iVar4 != 0) {
              uVar7 = FUN_1e5dcc557e0(&local_158,uVar1);
              FUN_1e5dcc55850(param_1,uVar7);
              (*DAT_1e5dd3ea488)(param_1,1);
            }
            FUN_1e5dcc55e80(uVar1,uVar5);
          }
        }
      }
    }
    uVar6 = (*DAT_1e5dd3ea720)(param_1);
    uVar14 = (ulonglong)uVar6;
LAB_1e5dcd84fd9:
    FUN_1e5dcc0eac0(&local_f8);
    FUN_1e5dcc10ce0(&local_58);
    FUN_1e5dcc10ce0(&local_78);
    if (0xf < local_120) {
      if ((0xfff < local_120 + 1) &&
         (0x1f < (CONCAT71(local_138[0]._1_7_,(undefined1)local_138[0]) -
                 *(longlong *)(CONCAT71(local_138[0]._1_7_,(undefined1)local_138[0]) + -8)) - 8U)) {
                    /* WARNING: Subroutine does not return */
        _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
      }
      thunk_FUN_1e5dcd2e250();
    }
    local_128 = 0;
    local_120 = 0xf;
    local_138[0]._0_1_ = 0;
    if (0xf < local_100) {
      if ((0xfff < local_100 + 1) &&
         (0x1f < (ulonglong)((longlong)local_118[0] + (-8 - (longlong)local_118[0][-1])))) {
                    /* WARNING: Subroutine does not return */
        _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
      }
      thunk_FUN_1e5dcd2e250();
    }
  }
  return uVar14;
}

