/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcd6de10
 * RVA: 0x16DE10
 * Ghidra symbol: FUN_1e5dcd6de10
 * Signature: undefined FUN_1e5dcd6de10(void)
 */

undefined4 FUN_1e5dcd6de10(undefined8 param_1)

{
  undefined8 uVar1;
  longlong lVar2;
  char cVar3;
  int iVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined8 ******ppppppuVar7;
  undefined8 uVar8;
  undefined8 *****pppppuVar9;
  longlong lVar10;
  longlong lVar11;
  undefined8 *****pppppuVar12;
  ulonglong uVar13;
  ulonglong uVar14;
  undefined8 ******ppppppuVar15;
  undefined8 *puVar16;
  undefined8 ****local_res10;
  undefined8 in_stack_fffffffffffffeb8;
  undefined8 ****local_138;
  undefined8 ****ppppuStack_130;
  undefined8 ****local_128;
  ulonglong local_120;
  longlong local_118;
  undefined2 local_110;
  undefined1 local_10e;
  undefined1 local_10d;
  undefined4 local_10c;
  undefined8 local_108;
  ulonglong local_100;
  undefined8 local_f8 [2];
  ulonglong local_e8;
  ulonglong local_e0;
  undefined8 *****local_d8;
  undefined8 ****ppppuStack_d0;
  undefined8 ****local_c8;
  undefined8 ****ppppuStack_c0;
  longlong local_b8;
  longlong local_b0;
  undefined8 local_a0;
  undefined2 local_98;
  undefined1 local_96;
  undefined1 local_95;
  undefined4 local_94;
  undefined8 local_90;
  undefined8 local_88;
  undefined8 local_80;
  undefined2 local_78;
  undefined1 local_76;
  undefined1 local_75;
  undefined4 local_74;
  undefined8 local_70;
  undefined8 local_68;
  undefined8 local_60;
  undefined2 local_58;
  undefined1 local_56;
  undefined1 local_55;
  undefined4 local_54;
  undefined8 local_50;
  undefined8 local_48;
  
  pppppuVar9 = (undefined8 *****)0x0;
  ppppuStack_d0 = (undefined8 *****)0x0;
  local_c8 = (undefined8 *****)0x0;
  pppppuVar12 = (undefined8 *****)0xf;
  local_res10 = (undefined8 *****)0xf;
  ppppuStack_c0 = (undefined8 *****)0xf;
  local_d8 = (undefined8 ******)0x0;
  iVar4 = (*DAT_1e5dd3ea118)(param_1,1);
  if (iVar4 == 0) {
    uVar6 = (*DAT_1e5dd3ea768)();
    ppppppuVar7 = (undefined8 ******)local_d8;
  }
  else {
    ppppppuVar7 = (undefined8 ******)FUN_1e5dcc557e0(&local_118,param_1);
    if (&local_d8 != ppppppuVar7) {
      local_d8 = *ppppppuVar7;
      ppppuStack_d0 = ppppppuVar7[1];
      pppppuVar9 = ppppppuVar7[2];
      local_res10 = ppppppuVar7[3];
      ppppppuVar7[2] = (undefined8 *****)0x0;
      ppppppuVar7[3] = (undefined8 *****)0xf;
      *(undefined1 *)ppppppuVar7 = 0;
      local_c8 = pppppuVar9;
      ppppuStack_c0 = local_res10;
    }
    if (0xf < local_100) {
      if ((0xfff < local_100 + 1) && (0x1f < (local_118 - *(longlong *)(local_118 + -8)) - 8U)) {
                    /* WARNING: Subroutine does not return */
        _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
      }
      thunk_FUN_1e5dcd2e250();
    }
    FUN_1e5dcc52a80(local_f8,param_1);
    FUN_1e5dcc57020(&local_b8);
    lVar11 = local_b0;
    lVar10 = local_b8;
    ppppppuVar7 = (undefined8 ******)local_d8;
    if (local_b8 != local_b0) {
      do {
        uVar1 = *(undefined8 *)(lVar10 + 0x20);
        local_94 = 0;
        local_90 = 0xb;
        local_88 = 0xf;
        local_a0 = 0x6c65442e656c6966;
        local_98 = 0x7465;
        local_96 = 0x65;
        local_95 = 0;
        cVar3 = FUN_1e5dcd4cb00(DAT_1e5dd769608,uVar1);
        uVar14 = local_e8;
        if (cVar3 != '\0') {
          local_138 = (undefined8 ****)0x0;
          ppppuStack_130 = (undefined8 ****)0x0;
          local_128 = (undefined8 ****)0x0;
          local_120 = 0;
          puVar16 = local_f8;
          if (0xf < local_e0) {
            puVar16 = (undefined8 *)CONCAT71(local_f8[0]._1_7_,(undefined1)local_f8[0]);
          }
          if (0x7fffffffffffffff < local_e8) {
                    /* WARNING: Subroutine does not return */
            FUN_1e5dcc05ce0();
          }
          if (local_e8 < 0x10) {
            local_128 = (undefined8 ****)local_e8;
            local_120 = 0xf;
            local_138 = (undefined8 ****)*puVar16;
            ppppuStack_130 = (undefined8 ****)puVar16[1];
          }
          else {
            uVar13 = local_e8 | 0xf;
            if (uVar13 < 0x8000000000000000) {
              if (uVar13 < 0x16) {
                uVar13 = 0x16;
              }
            }
            else {
              uVar13 = 0x7fffffffffffffff;
            }
            local_138 = (undefined8 ****)FUN_1e5dcc108e0(uVar13 + 1);
            local_128 = (undefined8 ****)uVar14;
            local_120 = uVar13;
            FUN_1e5dd16b4d0(local_138,puVar16,uVar14 + 1);
          }
          FUN_1e5dcc55850(uVar1,&local_138);
          ppppppuVar7 = (undefined8 ******)local_d8;
          local_138 = (undefined8 ****)0x0;
          ppppuStack_130 = (undefined8 *****)0x0;
          local_128 = (undefined8 ****)0x0;
          local_120 = 0;
          ppppppuVar15 = &local_d8;
          if ((undefined8 *****)0xf < local_res10) {
            ppppppuVar15 = (undefined8 ******)local_d8;
          }
          if ((undefined8 *****)0x7fffffffffffffff < pppppuVar9) {
                    /* WARNING: Subroutine does not return */
            FUN_1e5dcc05ce0();
          }
          if (pppppuVar9 < (undefined8 *****)0x10) {
            local_120 = 0xf;
            local_138 = *ppppppuVar15;
            ppppuStack_130 = ppppppuVar15[1];
            local_128 = pppppuVar9;
          }
          else {
            uVar14 = (ulonglong)pppppuVar9 | 0xf;
            if (uVar14 < 0x8000000000000000) {
              if (uVar14 < 0x16) {
                uVar14 = 0x16;
              }
            }
            else {
              uVar14 = 0x7fffffffffffffff;
            }
            local_138 = (undefined8 ****)FUN_1e5dcc108e0(uVar14 + 1);
            local_128 = pppppuVar9;
            local_120 = uVar14;
            FUN_1e5dd16b4d0(local_138,ppppppuVar15,(longlong)pppppuVar9 + 1);
          }
          FUN_1e5dcc55850(uVar1,&local_138);
          local_74 = 0;
          local_70 = 0xb;
          local_68 = 0xf;
          local_80 = 0x6c65442e656c6966;
          local_78 = 0x7465;
          local_76 = 0x65;
          local_75 = 0;
          FUN_1e5dcd4ce20(DAT_1e5dd769608,uVar1);
        }
        lVar2 = local_b0;
        lVar10 = lVar10 + 0x28;
      } while (lVar10 != lVar11);
      lVar11 = local_b8;
      if (local_b8 != local_b0) {
        do {
          uVar1 = *(undefined8 *)(lVar11 + 0x20);
          local_54 = 0;
          local_50 = 0xb;
          local_48 = 0xf;
          local_60 = 0x6c65442e656c6966;
          local_58 = 0x7465;
          local_56 = 0x65;
          local_55 = 0;
          cVar3 = FUN_1e5dcd4cb00(DAT_1e5dd769600,uVar1);
          uVar14 = local_e8;
          uVar5 = (undefined4)((ulonglong)in_stack_fffffffffffffeb8 >> 0x20);
          if (cVar3 != '\0') {
            local_138 = (undefined8 ****)0x0;
            ppppuStack_130 = (undefined8 ****)0x0;
            local_128 = (undefined8 ****)0x0;
            local_120 = 0;
            puVar16 = local_f8;
            if (0xf < local_e0) {
              puVar16 = (undefined8 *)CONCAT71(local_f8[0]._1_7_,(undefined1)local_f8[0]);
            }
            if (0x7fffffffffffffff < local_e8) {
                    /* WARNING: Subroutine does not return */
              FUN_1e5dcc05ce0();
            }
            if (local_e8 < 0x10) {
              local_128 = (undefined8 ****)local_e8;
              local_120 = 0xf;
              local_138 = (undefined8 ****)*puVar16;
              ppppuStack_130 = (undefined8 ****)puVar16[1];
            }
            else {
              uVar13 = local_e8 | 0xf;
              if (uVar13 < 0x8000000000000000) {
                if (uVar13 < 0x16) {
                  uVar13 = 0x16;
                }
              }
              else {
                uVar13 = 0x7fffffffffffffff;
              }
              local_138 = (undefined8 ****)FUN_1e5dcc108e0(uVar13 + 1);
              local_128 = (undefined8 ****)uVar14;
              local_120 = uVar13;
              FUN_1e5dd16b4d0(local_138,puVar16,uVar14 + 1);
            }
            FUN_1e5dcc55850(uVar1,&local_138);
            ppppppuVar7 = (undefined8 ******)local_d8;
            local_138 = (undefined8 ****)0x0;
            ppppuStack_130 = (undefined8 *****)0x0;
            local_128 = (undefined8 ****)0x0;
            local_120 = 0;
            ppppppuVar15 = &local_d8;
            if ((undefined8 *****)0xf < local_res10) {
              ppppppuVar15 = (undefined8 ******)local_d8;
            }
            if ((undefined8 *****)0x7fffffffffffffff < pppppuVar9) {
                    /* WARNING: Subroutine does not return */
              FUN_1e5dcc05ce0();
            }
            if (pppppuVar9 < (undefined8 *****)0x10) {
              local_120 = 0xf;
              local_138 = *ppppppuVar15;
              ppppuStack_130 = ppppppuVar15[1];
              local_128 = pppppuVar9;
            }
            else {
              uVar14 = (ulonglong)pppppuVar9 | 0xf;
              if (uVar14 < 0x8000000000000000) {
                if (uVar14 < 0x16) {
                  uVar14 = 0x16;
                }
              }
              else {
                uVar14 = 0x7fffffffffffffff;
              }
              local_138 = (undefined8 ****)FUN_1e5dcc108e0(uVar14 + 1);
              local_128 = pppppuVar9;
              local_120 = uVar14;
              FUN_1e5dd16b4d0(local_138,ppppppuVar15,(longlong)pppppuVar9 + 1);
            }
            FUN_1e5dcc55850(uVar1,&local_138);
            uVar6 = 0;
            local_10c = 0;
            local_108 = 0xb;
            local_100 = 0xf;
            local_118 = 0x6c65442e656c6966;
            local_110 = 0x7465;
            local_10e = 0x65;
            local_10d = 0;
            in_stack_fffffffffffffeb8 = CONCAT44(uVar5,1);
            uVar5 = FUN_1e5dcd4d410(DAT_1e5dd769600,uVar1,&local_118,2,in_stack_fffffffffffffeb8);
            cVar3 = FUN_1e5dcc55c00(uVar1,0xffffffff);
            if ((cVar3 != '\0') && (iVar4 = (*DAT_1e5dd3ea160)(uVar1,0xffffffff), iVar4 == 1)) {
              FUN_1e5dcc55e80(uVar1,uVar5);
              goto LAB_1e5dcd6e686;
            }
            FUN_1e5dcc55e80(uVar1,uVar5);
          }
          lVar11 = lVar11 + 0x28;
          lVar10 = local_b8;
        } while (lVar11 != lVar2);
        for (; lVar10 != local_b0; lVar10 = lVar10 + 0x28) {
          uVar1 = *(undefined8 *)(lVar10 + 0x20);
          local_10c = 0;
          local_108 = 0xb;
          local_100 = 0xf;
          local_118 = 0x6c65442e656c6966;
          local_110 = 0x7465;
          local_10e = 0x65;
          local_10d = 0;
          cVar3 = FUN_1e5dcd4cb00(DAT_1e5dd7696c8,uVar1);
          uVar14 = local_e8;
          uVar6 = (undefined4)((ulonglong)in_stack_fffffffffffffeb8 >> 0x20);
          if (cVar3 != '\0') {
            local_138 = (undefined8 ****)0x0;
            ppppuStack_130 = (undefined8 ****)0x0;
            local_128 = (undefined8 ****)0x0;
            local_120 = 0;
            puVar16 = local_f8;
            if (0xf < local_e0) {
              puVar16 = (undefined8 *)CONCAT71(local_f8[0]._1_7_,(undefined1)local_f8[0]);
            }
            if (0x7fffffffffffffff < local_e8) {
                    /* WARNING: Subroutine does not return */
              FUN_1e5dcc05ce0();
            }
            if (local_e8 < 0x10) {
              local_128 = (undefined8 ****)local_e8;
              local_120 = 0xf;
              local_138 = (undefined8 ****)*puVar16;
              ppppuStack_130 = (undefined8 ****)puVar16[1];
            }
            else {
              uVar13 = local_e8 | 0xf;
              if (uVar13 < 0x8000000000000000) {
                if (uVar13 < 0x16) {
                  uVar13 = 0x16;
                }
              }
              else {
                uVar13 = 0x7fffffffffffffff;
              }
              local_138 = (undefined8 ****)FUN_1e5dcc108e0(uVar13 + 1);
              local_128 = (undefined8 ****)uVar14;
              local_120 = uVar13;
              FUN_1e5dd16b4d0(local_138,puVar16,uVar14 + 1);
            }
            FUN_1e5dcc55850(uVar1,&local_138);
            ppppppuVar7 = (undefined8 ******)local_d8;
            local_138 = (undefined8 ****)0x0;
            ppppuStack_130 = (undefined8 *****)0x0;
            local_128 = (undefined8 ****)0x0;
            local_120 = 0;
            ppppppuVar15 = &local_d8;
            if ((undefined8 *****)0xf < local_res10) {
              ppppppuVar15 = (undefined8 ******)local_d8;
            }
            if ((undefined8 *****)0x7fffffffffffffff < pppppuVar9) {
                    /* WARNING: Subroutine does not return */
              FUN_1e5dcc05ce0();
            }
            if (pppppuVar9 < (undefined8 *****)0x10) {
              local_120 = 0xf;
              local_138 = *ppppppuVar15;
              ppppuStack_130 = ppppppuVar15[1];
              local_128 = pppppuVar9;
            }
            else {
              uVar14 = (ulonglong)pppppuVar9 | 0xf;
              if (uVar14 < 0x8000000000000000) {
                if (uVar14 < 0x16) {
                  uVar14 = 0x16;
                }
              }
              else {
                uVar14 = 0x7fffffffffffffff;
              }
              local_138 = (undefined8 ****)FUN_1e5dcc108e0(uVar14 + 1);
              local_128 = pppppuVar9;
              local_120 = uVar14;
              FUN_1e5dd16b4d0(local_138,ppppppuVar15,(longlong)pppppuVar9 + 1);
            }
            FUN_1e5dcc55850(uVar1,&local_138);
            local_10c = 0;
            local_108 = 0xb;
            local_100 = 0xf;
            local_118 = 0x6c65442e656c6966;
            local_110 = 0x7465;
            local_10e = 0x65;
            local_10d = 0;
            in_stack_fffffffffffffeb8 = CONCAT44(uVar6,1);
            uVar6 = FUN_1e5dcd4d410(DAT_1e5dd7696c8,uVar1,&local_118,2,in_stack_fffffffffffffeb8);
            iVar4 = (*DAT_1e5dd3ea118)(uVar1,0xffffffff);
            if (iVar4 != 0) {
              uVar8 = FUN_1e5dcc557e0(&local_118,uVar1);
              FUN_1e5dcc55850(param_1,uVar8);
              (*DAT_1e5dd3ea488)(param_1,1);
            }
            FUN_1e5dcc55e80(uVar1,uVar6);
          }
        }
      }
    }
    uVar6 = (*DAT_1e5dd3ea768)(param_1);
LAB_1e5dcd6e686:
    FUN_1e5dcc0eac0();
    if (0xf < local_e0) {
      if ((0xfff < local_e0 + 1) &&
         (0x1f < (CONCAT71(local_f8[0]._1_7_,(undefined1)local_f8[0]) -
                 *(longlong *)(CONCAT71(local_f8[0]._1_7_,(undefined1)local_f8[0]) + -8)) - 8U)) {
                    /* WARNING: Subroutine does not return */
        _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
      }
      thunk_FUN_1e5dcd2e250();
    }
    local_e8 = 0;
    local_e0 = 0xf;
    local_f8[0]._0_1_ = 0;
    pppppuVar12 = (undefined8 *****)local_res10;
  }
  if ((undefined8 *****)0xf < pppppuVar12) {
    ppppppuVar15 = ppppppuVar7;
    if ((0xfff < (longlong)pppppuVar12 + 1U) &&
       (ppppppuVar15 = (undefined8 ******)ppppppuVar7[-1],
       0x1f < (ulonglong)((longlong)ppppppuVar7 + (-8 - (longlong)ppppppuVar15)))) {
                    /* WARNING: Subroutine does not return */
      _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
    }
    thunk_FUN_1e5dcd2e250(ppppppuVar15);
  }
  return uVar6;
}

