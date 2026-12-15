/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcd6d480
 * RVA: 0x16D480
 * Ghidra symbol: FUN_1e5dcd6d480
 * Signature: undefined FUN_1e5dcd6d480(void)
 */

undefined4 FUN_1e5dcd6d480(undefined8 param_1)

{
  undefined8 uVar1;
  longlong lVar2;
  char cVar3;
  int iVar4;
  undefined4 uVar5;
  undefined8 ******ppppppuVar6;
  undefined8 uVar7;
  undefined8 *****pppppuVar8;
  longlong lVar9;
  longlong lVar10;
  undefined8 *****pppppuVar11;
  ulonglong uVar12;
  ulonglong uVar13;
  undefined8 ******ppppppuVar14;
  undefined8 *puVar15;
  undefined8 ****local_res10;
  undefined8 in_stack_fffffffffffffeb8;
  undefined8 ****local_138;
  undefined8 ****ppppuStack_130;
  undefined8 ****local_128;
  ulonglong local_120;
  longlong local_118;
  undefined4 local_110;
  undefined2 local_10c;
  undefined2 local_10a;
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
  undefined4 local_98;
  undefined2 local_94;
  undefined2 local_92;
  undefined8 local_90;
  undefined8 local_88;
  undefined8 local_80;
  undefined4 local_78;
  undefined2 local_74;
  undefined2 local_72;
  undefined8 local_70;
  undefined8 local_68;
  undefined8 local_60;
  undefined4 local_58;
  undefined2 local_54;
  undefined2 local_52;
  undefined8 local_50;
  undefined8 local_48;
  
  pppppuVar8 = (undefined8 *****)0x0;
  ppppuStack_d0 = (undefined8 *****)0x0;
  local_c8 = (undefined8 *****)0x0;
  pppppuVar11 = (undefined8 *****)0xf;
  local_res10 = (undefined8 *****)0xf;
  ppppuStack_c0 = (undefined8 *****)0xf;
  local_d8 = (undefined8 ******)0x0;
  iVar4 = (*DAT_1e5dd3ea118)(param_1,1);
  if (iVar4 == 0) {
    uVar5 = (*DAT_1e5dd3ea7a8)();
    ppppppuVar6 = (undefined8 ******)local_d8;
  }
  else {
    ppppppuVar6 = (undefined8 ******)FUN_1e5dcc557e0(&local_118,param_1);
    if (&local_d8 != ppppppuVar6) {
      local_d8 = *ppppppuVar6;
      ppppuStack_d0 = ppppppuVar6[1];
      pppppuVar8 = ppppppuVar6[2];
      local_res10 = ppppppuVar6[3];
      ppppppuVar6[2] = (undefined8 *****)0x0;
      ppppppuVar6[3] = (undefined8 *****)0xf;
      *(undefined1 *)ppppppuVar6 = 0;
      local_c8 = pppppuVar8;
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
    lVar10 = local_b0;
    lVar9 = local_b8;
    ppppppuVar6 = (undefined8 ******)local_d8;
    if (local_b8 != local_b0) {
      do {
        uVar1 = *(undefined8 *)(lVar9 + 0x20);
        local_92 = 0;
        local_90 = 0xe;
        local_88 = 0xf;
        local_a0 = 0x6572432e656c6966;
        local_98 = 0x44657461;
        local_94 = 0x7269;
        cVar3 = FUN_1e5dcd4cb00(DAT_1e5dd769608,uVar1);
        uVar13 = local_e8;
        if (cVar3 != '\0') {
          local_138 = (undefined8 ****)0x0;
          ppppuStack_130 = (undefined8 ****)0x0;
          local_128 = (undefined8 ****)0x0;
          local_120 = 0;
          puVar15 = local_f8;
          if (0xf < local_e0) {
            puVar15 = (undefined8 *)CONCAT71(local_f8[0]._1_7_,(undefined1)local_f8[0]);
          }
          if (0x7fffffffffffffff < local_e8) {
                    /* WARNING: Subroutine does not return */
            FUN_1e5dcc05ce0();
          }
          if (local_e8 < 0x10) {
            local_128 = (undefined8 ****)local_e8;
            local_120 = 0xf;
            local_138 = (undefined8 ****)*puVar15;
            ppppuStack_130 = (undefined8 ****)puVar15[1];
          }
          else {
            uVar12 = local_e8 | 0xf;
            if (uVar12 < 0x8000000000000000) {
              if (uVar12 < 0x16) {
                uVar12 = 0x16;
              }
            }
            else {
              uVar12 = 0x7fffffffffffffff;
            }
            local_138 = (undefined8 ****)FUN_1e5dcc108e0(uVar12 + 1);
            local_128 = (undefined8 ****)uVar13;
            local_120 = uVar12;
            FUN_1e5dd16b4d0(local_138,puVar15,uVar13 + 1);
          }
          FUN_1e5dcc55850(uVar1,&local_138);
          ppppppuVar6 = (undefined8 ******)local_d8;
          local_138 = (undefined8 ****)0x0;
          ppppuStack_130 = (undefined8 *****)0x0;
          local_128 = (undefined8 ****)0x0;
          local_120 = 0;
          ppppppuVar14 = &local_d8;
          if ((undefined8 *****)0xf < local_res10) {
            ppppppuVar14 = (undefined8 ******)local_d8;
          }
          if ((undefined8 *****)0x7fffffffffffffff < pppppuVar8) {
                    /* WARNING: Subroutine does not return */
            FUN_1e5dcc05ce0();
          }
          if (pppppuVar8 < (undefined8 *****)0x10) {
            local_120 = 0xf;
            local_138 = *ppppppuVar14;
            ppppuStack_130 = ppppppuVar14[1];
            local_128 = pppppuVar8;
          }
          else {
            uVar13 = (ulonglong)pppppuVar8 | 0xf;
            if (uVar13 < 0x8000000000000000) {
              if (uVar13 < 0x16) {
                uVar13 = 0x16;
              }
            }
            else {
              uVar13 = 0x7fffffffffffffff;
            }
            local_138 = (undefined8 ****)FUN_1e5dcc108e0(uVar13 + 1);
            local_128 = pppppuVar8;
            local_120 = uVar13;
            FUN_1e5dd16b4d0(local_138,ppppppuVar14,(longlong)pppppuVar8 + 1);
          }
          FUN_1e5dcc55850(uVar1,&local_138);
          local_72 = 0;
          local_70 = 0xe;
          local_68 = 0xf;
          local_80 = 0x6572432e656c6966;
          local_78 = 0x44657461;
          local_74 = 0x7269;
          FUN_1e5dcd4ce20(DAT_1e5dd769608,uVar1);
        }
        lVar2 = local_b0;
        lVar9 = lVar9 + 0x28;
      } while (lVar9 != lVar10);
      lVar10 = local_b8;
      if (local_b8 != local_b0) {
        do {
          uVar1 = *(undefined8 *)(lVar10 + 0x20);
          local_52 = 0;
          local_50 = 0xe;
          local_48 = 0xf;
          local_60 = 0x6572432e656c6966;
          local_58 = 0x44657461;
          local_54 = 0x7269;
          cVar3 = FUN_1e5dcd4cb00(DAT_1e5dd769600,uVar1);
          uVar13 = local_e8;
          uVar5 = (undefined4)((ulonglong)in_stack_fffffffffffffeb8 >> 0x20);
          if (cVar3 != '\0') {
            local_138 = (undefined8 ****)0x0;
            ppppuStack_130 = (undefined8 ****)0x0;
            local_128 = (undefined8 ****)0x0;
            local_120 = 0;
            puVar15 = local_f8;
            if (0xf < local_e0) {
              puVar15 = (undefined8 *)CONCAT71(local_f8[0]._1_7_,(undefined1)local_f8[0]);
            }
            if (0x7fffffffffffffff < local_e8) {
                    /* WARNING: Subroutine does not return */
              FUN_1e5dcc05ce0();
            }
            if (local_e8 < 0x10) {
              local_128 = (undefined8 ****)local_e8;
              local_120 = 0xf;
              local_138 = (undefined8 ****)*puVar15;
              ppppuStack_130 = (undefined8 ****)puVar15[1];
            }
            else {
              uVar12 = local_e8 | 0xf;
              if (uVar12 < 0x8000000000000000) {
                if (uVar12 < 0x16) {
                  uVar12 = 0x16;
                }
              }
              else {
                uVar12 = 0x7fffffffffffffff;
              }
              local_138 = (undefined8 ****)FUN_1e5dcc108e0(uVar12 + 1);
              local_128 = (undefined8 ****)uVar13;
              local_120 = uVar12;
              FUN_1e5dd16b4d0(local_138,puVar15,uVar13 + 1);
            }
            FUN_1e5dcc55850(uVar1,&local_138);
            ppppppuVar6 = (undefined8 ******)local_d8;
            local_138 = (undefined8 ****)0x0;
            ppppuStack_130 = (undefined8 *****)0x0;
            local_128 = (undefined8 ****)0x0;
            local_120 = 0;
            ppppppuVar14 = &local_d8;
            if ((undefined8 *****)0xf < local_res10) {
              ppppppuVar14 = (undefined8 ******)local_d8;
            }
            if ((undefined8 *****)0x7fffffffffffffff < pppppuVar8) {
                    /* WARNING: Subroutine does not return */
              FUN_1e5dcc05ce0();
            }
            if (pppppuVar8 < (undefined8 *****)0x10) {
              local_120 = 0xf;
              local_138 = *ppppppuVar14;
              ppppuStack_130 = ppppppuVar14[1];
              local_128 = pppppuVar8;
            }
            else {
              uVar13 = (ulonglong)pppppuVar8 | 0xf;
              if (uVar13 < 0x8000000000000000) {
                if (uVar13 < 0x16) {
                  uVar13 = 0x16;
                }
              }
              else {
                uVar13 = 0x7fffffffffffffff;
              }
              local_138 = (undefined8 ****)FUN_1e5dcc108e0(uVar13 + 1);
              local_128 = pppppuVar8;
              local_120 = uVar13;
              FUN_1e5dd16b4d0(local_138,ppppppuVar14,(longlong)pppppuVar8 + 1);
            }
            FUN_1e5dcc55850(uVar1,&local_138);
            local_10a = 0;
            local_108 = 0xe;
            local_100 = 0xf;
            local_118 = 0x6572432e656c6966;
            local_110 = 0x44657461;
            local_10c = 0x7269;
            in_stack_fffffffffffffeb8 = CONCAT44(uVar5,1);
            uVar5 = FUN_1e5dcd4d410(DAT_1e5dd769600,uVar1,&local_118,2,in_stack_fffffffffffffeb8);
            cVar3 = FUN_1e5dcc55c00(uVar1,0xffffffff);
            if ((cVar3 != '\0') && (iVar4 = (*DAT_1e5dd3ea160)(uVar1,0xffffffff), iVar4 == 1)) {
              FUN_1e5dcc55e80(uVar1,uVar5);
              uVar5 = 0;
              goto LAB_1e5dcd6dce0;
            }
            FUN_1e5dcc55e80(uVar1,uVar5);
          }
          lVar10 = lVar10 + 0x28;
          lVar9 = local_b8;
        } while (lVar10 != lVar2);
        for (; lVar9 != local_b0; lVar9 = lVar9 + 0x28) {
          uVar1 = *(undefined8 *)(lVar9 + 0x20);
          local_10a = 0;
          local_108 = 0xe;
          local_100 = 0xf;
          local_118 = 0x6572432e656c6966;
          local_110 = 0x44657461;
          local_10c = 0x7269;
          cVar3 = FUN_1e5dcd4cb00(DAT_1e5dd7696c8,uVar1);
          uVar13 = local_e8;
          uVar5 = (undefined4)((ulonglong)in_stack_fffffffffffffeb8 >> 0x20);
          if (cVar3 != '\0') {
            local_138 = (undefined8 ****)0x0;
            ppppuStack_130 = (undefined8 ****)0x0;
            local_128 = (undefined8 ****)0x0;
            local_120 = 0;
            puVar15 = local_f8;
            if (0xf < local_e0) {
              puVar15 = (undefined8 *)CONCAT71(local_f8[0]._1_7_,(undefined1)local_f8[0]);
            }
            if (0x7fffffffffffffff < local_e8) {
                    /* WARNING: Subroutine does not return */
              FUN_1e5dcc05ce0();
            }
            if (local_e8 < 0x10) {
              local_128 = (undefined8 ****)local_e8;
              local_120 = 0xf;
              local_138 = (undefined8 ****)*puVar15;
              ppppuStack_130 = (undefined8 ****)puVar15[1];
            }
            else {
              uVar12 = local_e8 | 0xf;
              if (uVar12 < 0x8000000000000000) {
                if (uVar12 < 0x16) {
                  uVar12 = 0x16;
                }
              }
              else {
                uVar12 = 0x7fffffffffffffff;
              }
              local_138 = (undefined8 ****)FUN_1e5dcc108e0(uVar12 + 1);
              local_128 = (undefined8 ****)uVar13;
              local_120 = uVar12;
              FUN_1e5dd16b4d0(local_138,puVar15,uVar13 + 1);
            }
            FUN_1e5dcc55850(uVar1,&local_138);
            ppppppuVar6 = (undefined8 ******)local_d8;
            local_138 = (undefined8 ****)0x0;
            ppppuStack_130 = (undefined8 *****)0x0;
            local_128 = (undefined8 ****)0x0;
            local_120 = 0;
            ppppppuVar14 = &local_d8;
            if ((undefined8 *****)0xf < local_res10) {
              ppppppuVar14 = (undefined8 ******)local_d8;
            }
            if ((undefined8 *****)0x7fffffffffffffff < pppppuVar8) {
                    /* WARNING: Subroutine does not return */
              FUN_1e5dcc05ce0();
            }
            if (pppppuVar8 < (undefined8 *****)0x10) {
              local_120 = 0xf;
              local_138 = *ppppppuVar14;
              ppppuStack_130 = ppppppuVar14[1];
              local_128 = pppppuVar8;
            }
            else {
              uVar13 = (ulonglong)pppppuVar8 | 0xf;
              if (uVar13 < 0x8000000000000000) {
                if (uVar13 < 0x16) {
                  uVar13 = 0x16;
                }
              }
              else {
                uVar13 = 0x7fffffffffffffff;
              }
              local_138 = (undefined8 ****)FUN_1e5dcc108e0(uVar13 + 1);
              local_128 = pppppuVar8;
              local_120 = uVar13;
              FUN_1e5dd16b4d0(local_138,ppppppuVar14,(longlong)pppppuVar8 + 1);
            }
            FUN_1e5dcc55850(uVar1,&local_138);
            local_10a = 0;
            local_108 = 0xe;
            local_100 = 0xf;
            local_118 = 0x6572432e656c6966;
            local_110 = 0x44657461;
            local_10c = 0x7269;
            in_stack_fffffffffffffeb8 = CONCAT44(uVar5,1);
            uVar5 = FUN_1e5dcd4d410(DAT_1e5dd7696c8,uVar1,&local_118,2,in_stack_fffffffffffffeb8);
            iVar4 = (*DAT_1e5dd3ea118)(uVar1,0xffffffff);
            if (iVar4 != 0) {
              uVar7 = FUN_1e5dcc557e0(&local_118,uVar1);
              FUN_1e5dcc55850(param_1,uVar7);
              (*DAT_1e5dd3ea488)(param_1,1);
            }
            FUN_1e5dcc55e80(uVar1,uVar5);
          }
        }
      }
    }
    uVar5 = (*DAT_1e5dd3ea7a8)(param_1);
LAB_1e5dcd6dce0:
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
    pppppuVar11 = (undefined8 *****)local_res10;
  }
  if ((undefined8 *****)0xf < pppppuVar11) {
    ppppppuVar14 = ppppppuVar6;
    if ((0xfff < (longlong)pppppuVar11 + 1U) &&
       (ppppppuVar14 = (undefined8 ******)ppppppuVar6[-1],
       0x1f < (ulonglong)((longlong)ppppppuVar6 + (-8 - (longlong)ppppppuVar14)))) {
                    /* WARNING: Subroutine does not return */
      _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
    }
    thunk_FUN_1e5dcd2e250(ppppppuVar14);
  }
  return uVar5;
}

