/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcd6e7b0
 * RVA: 0x16E7B0
 * Ghidra symbol: FUN_1e5dcd6e7b0
 * Signature: undefined FUN_1e5dcd6e7b0(void)
 */

undefined4 FUN_1e5dcd6e7b0(undefined8 param_1)

{
  undefined8 uVar1;
  longlong lVar2;
  longlong lVar3;
  char cVar4;
  int iVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  undefined8 ******ppppppuVar8;
  undefined8 uVar9;
  undefined8 *****pppppuVar10;
  ulonglong uVar11;
  ulonglong uVar12;
  undefined8 ******ppppppuVar13;
  undefined8 *****pppppuVar14;
  undefined8 *puVar15;
  undefined8 *****pppppuVar16;
  longlong lVar17;
  undefined8 ****local_res10;
  undefined8 ****local_res18;
  undefined8 in_stack_fffffffffffffe88;
  undefined8 ****local_168;
  undefined8 ****ppppuStack_160;
  undefined8 ****local_158;
  ulonglong local_150;
  undefined8 local_140;
  undefined8 uStack_138;
  undefined8 local_130;
  undefined8 local_128;
  undefined8 local_120 [2];
  ulonglong local_110;
  ulonglong local_108;
  undefined8 *****local_100;
  undefined8 ****ppppuStack_f8;
  undefined8 ****local_f0;
  undefined8 ****ppppuStack_e8;
  undefined8 *****local_e0;
  undefined8 ****ppppuStack_d8;
  undefined8 ****local_d0;
  undefined8 ****ppppuStack_c8;
  longlong local_c0;
  longlong local_b8;
  undefined8 local_a8;
  undefined8 uStack_a0;
  undefined8 local_98;
  undefined8 local_90;
  undefined8 local_88;
  undefined8 uStack_80;
  undefined8 local_78;
  undefined8 local_70;
  undefined8 local_68;
  undefined8 uStack_60;
  undefined8 local_58;
  undefined8 local_50;
  
  ppppuStack_d8 = (undefined8 *****)0x0;
  pppppuVar16 = (undefined8 *****)0x0;
  local_d0 = (undefined8 *****)0x0;
  local_res18 = (undefined8 *****)0xf;
  ppppuStack_c8 = (undefined8 *****)0xf;
  local_e0 = (undefined8 ******)0x0;
  ppppuStack_f8 = (undefined8 *****)0x0;
  local_f0 = (undefined8 *****)0x0;
  pppppuVar10 = (undefined8 *****)0xf;
  local_res10 = (undefined8 *****)0xf;
  ppppuStack_e8 = (undefined8 *****)0xf;
  local_100 = (undefined8 ******)0x0;
  iVar5 = (*DAT_1e5dd3ea118)(param_1,1);
  if (iVar5 != 0) {
    ppppppuVar8 = (undefined8 ******)FUN_1e5dcc557e0(&local_140,param_1);
    pppppuVar14 = pppppuVar16;
    if (&local_e0 != ppppppuVar8) {
      local_e0 = *ppppppuVar8;
      ppppuStack_d8 = ppppppuVar8[1];
      pppppuVar14 = ppppppuVar8[2];
      local_res18 = ppppppuVar8[3];
      ppppppuVar8[2] = (undefined8 *****)0x0;
      ppppppuVar8[3] = (undefined8 *****)0xf;
      *(undefined1 *)ppppppuVar8 = 0;
      local_d0 = pppppuVar14;
      ppppuStack_c8 = local_res18;
    }
    FUN_1e5dcc10ce0(&local_140);
    iVar5 = (*DAT_1e5dd3ea118)(param_1,2);
    if (iVar5 != 0) {
      ppppppuVar8 = (undefined8 ******)FUN_1e5dcc557e0(&local_140,param_1,2);
      if (&local_100 != ppppppuVar8) {
        local_100 = *ppppppuVar8;
        ppppuStack_f8 = ppppppuVar8[1];
        pppppuVar16 = ppppppuVar8[2];
        local_res10 = ppppppuVar8[3];
        ppppppuVar8[2] = (undefined8 *****)0x0;
        ppppppuVar8[3] = (undefined8 *****)0xf;
        *(undefined1 *)ppppppuVar8 = 0;
        local_f0 = pppppuVar16;
        ppppuStack_e8 = local_res10;
      }
      FUN_1e5dcc10ce0(&local_140);
      FUN_1e5dcc52a80(local_120,param_1);
      FUN_1e5dcc57020(&local_c0);
      lVar3 = local_b8;
      lVar17 = local_c0;
      if (local_c0 != local_b8) {
        do {
          uVar1 = *(undefined8 *)(lVar17 + 0x20);
          local_98 = 10;
          local_90 = 0xf;
          local_a8 = 0x4473492e656c6966;
          uStack_a0 = 0x7269;
          cVar4 = FUN_1e5dcd4cb00(DAT_1e5dd769608,uVar1);
          uVar12 = local_110;
          if (cVar4 != '\0') {
            local_168 = (undefined8 ****)0x0;
            ppppuStack_160 = (undefined8 ****)0x0;
            local_158 = (undefined8 ****)0x0;
            local_150 = 0;
            puVar15 = local_120;
            if (0xf < local_108) {
              puVar15 = (undefined8 *)CONCAT71(local_120[0]._1_7_,(undefined1)local_120[0]);
            }
            if (0x7fffffffffffffff < local_110) {
                    /* WARNING: Subroutine does not return */
              FUN_1e5dcc05ce0();
            }
            if (local_110 < 0x10) {
              local_158 = (undefined8 ****)local_110;
              local_150 = 0xf;
              local_168 = (undefined8 ****)*puVar15;
              ppppuStack_160 = (undefined8 ****)puVar15[1];
            }
            else {
              uVar11 = local_110 | 0xf;
              if (uVar11 < 0x8000000000000000) {
                if (uVar11 < 0x16) {
                  uVar11 = 0x16;
                }
              }
              else {
                uVar11 = 0x7fffffffffffffff;
              }
              local_168 = (undefined8 ****)FUN_1e5dcc108e0(uVar11 + 1);
              local_158 = (undefined8 ****)uVar12;
              local_150 = uVar11;
              FUN_1e5dd16b4d0(local_168,puVar15,uVar12 + 1);
            }
            FUN_1e5dcc55850(uVar1,&local_168);
            local_168 = (undefined8 ****)0x0;
            ppppuStack_160 = (undefined8 *****)0x0;
            local_158 = (undefined8 ****)0x0;
            local_150 = 0;
            ppppppuVar8 = &local_e0;
            if ((undefined8 *****)0xf < local_res18) {
              ppppppuVar8 = (undefined8 ******)local_e0;
            }
            if ((undefined8 *****)0x7fffffffffffffff < pppppuVar14) {
                    /* WARNING: Subroutine does not return */
              FUN_1e5dcc05ce0();
            }
            if (pppppuVar14 < (undefined8 *****)0x10) {
              local_150 = 0xf;
              local_168 = *ppppppuVar8;
              ppppuStack_160 = ppppppuVar8[1];
              local_158 = pppppuVar14;
            }
            else {
              uVar12 = (ulonglong)pppppuVar14 | 0xf;
              if (uVar12 < 0x8000000000000000) {
                if (uVar12 < 0x16) {
                  uVar12 = 0x16;
                }
              }
              else {
                uVar12 = 0x7fffffffffffffff;
              }
              local_168 = (undefined8 ****)FUN_1e5dcc108e0(uVar12 + 1);
              local_158 = pppppuVar14;
              local_150 = uVar12;
              FUN_1e5dd16b4d0(local_168,ppppppuVar8,(longlong)pppppuVar14 + 1);
            }
            FUN_1e5dcc55850(uVar1,&local_168);
            uVar9 = FUN_1e5dcc0f400(&local_140,&local_100);
            FUN_1e5dcc55850(uVar1,uVar9);
            local_78 = 10;
            local_70 = 0xf;
            local_88 = 0x4473492e656c6966;
            uStack_80 = 0x7269;
            FUN_1e5dcd4ce20(DAT_1e5dd769608,uVar1);
          }
          lVar17 = lVar17 + 0x28;
        } while (lVar17 != lVar3);
        local_res10 = ppppuStack_e8;
        pppppuVar16 = (undefined8 *****)local_f0;
      }
      lVar3 = local_b8;
      ppppppuVar8 = (undefined8 ******)local_100;
      lVar17 = local_c0;
      if (local_c0 != local_b8) {
        do {
          uVar1 = *(undefined8 *)(lVar17 + 0x20);
          local_58 = 10;
          local_50 = 0xf;
          local_68 = 0x4473492e656c6966;
          uStack_60 = 0x7269;
          cVar4 = FUN_1e5dcd4cb00(DAT_1e5dd769600,uVar1);
          uVar12 = local_110;
          uVar6 = (undefined4)((ulonglong)in_stack_fffffffffffffe88 >> 0x20);
          if (cVar4 != '\0') {
            local_168 = (undefined8 ****)0x0;
            ppppuStack_160 = (undefined8 ****)0x0;
            local_158 = (undefined8 ****)0x0;
            local_150 = 0;
            puVar15 = local_120;
            if (0xf < local_108) {
              puVar15 = (undefined8 *)CONCAT71(local_120[0]._1_7_,(undefined1)local_120[0]);
            }
            if (0x7fffffffffffffff < local_110) {
                    /* WARNING: Subroutine does not return */
              FUN_1e5dcc05ce0();
            }
            if (local_110 < 0x10) {
              local_158 = (undefined8 ****)local_110;
              local_150 = 0xf;
              local_168 = (undefined8 ****)*puVar15;
              ppppuStack_160 = (undefined8 ****)puVar15[1];
            }
            else {
              uVar11 = local_110 | 0xf;
              if (uVar11 < 0x8000000000000000) {
                if (uVar11 < 0x16) {
                  uVar11 = 0x16;
                }
              }
              else {
                uVar11 = 0x7fffffffffffffff;
              }
              local_168 = (undefined8 ****)FUN_1e5dcc108e0(uVar11 + 1);
              local_158 = (undefined8 ****)uVar12;
              local_150 = uVar11;
              FUN_1e5dd16b4d0(local_168,puVar15,uVar12 + 1);
            }
            FUN_1e5dcc55850(uVar1,&local_168);
            local_168 = (undefined8 ****)0x0;
            ppppuStack_160 = (undefined8 *****)0x0;
            local_158 = (undefined8 ****)0x0;
            local_150 = 0;
            ppppppuVar8 = &local_e0;
            if ((undefined8 *****)0xf < local_res18) {
              ppppppuVar8 = (undefined8 ******)local_e0;
            }
            if ((undefined8 *****)0x7fffffffffffffff < pppppuVar14) {
                    /* WARNING: Subroutine does not return */
              FUN_1e5dcc05ce0();
            }
            if (pppppuVar14 < (undefined8 *****)0x10) {
              local_150 = 0xf;
              local_168 = *ppppppuVar8;
              ppppuStack_160 = ppppppuVar8[1];
              local_158 = pppppuVar14;
            }
            else {
              uVar12 = (ulonglong)pppppuVar14 | 0xf;
              if (uVar12 < 0x8000000000000000) {
                if (uVar12 < 0x16) {
                  uVar12 = 0x16;
                }
              }
              else {
                uVar12 = 0x7fffffffffffffff;
              }
              local_168 = (undefined8 ****)FUN_1e5dcc108e0(uVar12 + 1);
              local_158 = pppppuVar14;
              local_150 = uVar12;
              FUN_1e5dd16b4d0(local_168,ppppppuVar8,(longlong)pppppuVar14 + 1);
            }
            FUN_1e5dcc55850(uVar1,&local_168);
            ppppppuVar8 = (undefined8 ******)local_100;
            local_168 = (undefined8 ****)0x0;
            ppppuStack_160 = (undefined8 *****)0x0;
            local_158 = (undefined8 ****)0x0;
            local_150 = 0;
            ppppppuVar13 = &local_100;
            if ((undefined8 *****)0xf < local_res10) {
              ppppppuVar13 = (undefined8 ******)local_100;
            }
            if ((undefined8 *****)0x7fffffffffffffff < pppppuVar16) {
                    /* WARNING: Subroutine does not return */
              FUN_1e5dcc05ce0();
            }
            if (pppppuVar16 < (undefined8 *****)0x10) {
              local_150 = 0xf;
              local_168 = *ppppppuVar13;
              ppppuStack_160 = ppppppuVar13[1];
              local_158 = pppppuVar16;
            }
            else {
              uVar12 = (ulonglong)pppppuVar16 | 0xf;
              if (uVar12 < 0x8000000000000000) {
                if (uVar12 < 0x16) {
                  uVar12 = 0x16;
                }
              }
              else {
                uVar12 = 0x7fffffffffffffff;
              }
              local_168 = (undefined8 ****)FUN_1e5dcc108e0(uVar12 + 1);
              local_158 = pppppuVar16;
              local_150 = uVar12;
              FUN_1e5dd16b4d0(local_168,ppppppuVar13,(longlong)pppppuVar16 + 1);
            }
            FUN_1e5dcc55850(uVar1,&local_168);
            local_130 = 10;
            local_128 = 0xf;
            local_140 = 0x4473492e656c6966;
            uStack_138 = 0x7269;
            uVar7 = 1;
            in_stack_fffffffffffffe88 = CONCAT44(uVar6,1);
            uVar6 = FUN_1e5dcd4d410(DAT_1e5dd769600,uVar1,&local_140,3,in_stack_fffffffffffffe88);
            cVar4 = FUN_1e5dcc55c00(uVar1,0xffffffff);
            if ((cVar4 != '\0') && (iVar5 = (*DAT_1e5dd3ea160)(uVar1,0xffffffff), iVar5 == 1)) {
              FUN_1e5dcc55e80(uVar1,uVar6);
              (*DAT_1e5dd3ea598)(param_1,0);
              goto LAB_1e5dcd6f1db;
            }
            FUN_1e5dcc55e80(uVar1,uVar6);
          }
          lVar17 = lVar17 + 0x28;
          lVar2 = local_c0;
        } while (lVar17 != lVar3);
        for (; lVar2 != local_b8; lVar2 = lVar2 + 0x28) {
          uVar1 = *(undefined8 *)(lVar2 + 0x20);
          local_130 = 10;
          local_128 = 0xf;
          local_140 = 0x4473492e656c6966;
          uStack_138 = 0x7269;
          cVar4 = FUN_1e5dcd4cb00(DAT_1e5dd7696c8,uVar1);
          uVar12 = local_110;
          uVar6 = (undefined4)((ulonglong)in_stack_fffffffffffffe88 >> 0x20);
          if (cVar4 != '\0') {
            local_168 = (undefined8 ****)0x0;
            ppppuStack_160 = (undefined8 ****)0x0;
            local_158 = (undefined8 ****)0x0;
            local_150 = 0;
            puVar15 = local_120;
            if (0xf < local_108) {
              puVar15 = (undefined8 *)CONCAT71(local_120[0]._1_7_,(undefined1)local_120[0]);
            }
            if (0x7fffffffffffffff < local_110) {
                    /* WARNING: Subroutine does not return */
              FUN_1e5dcc05ce0();
            }
            if (local_110 < 0x10) {
              local_158 = (undefined8 ****)local_110;
              local_150 = 0xf;
              local_168 = (undefined8 ****)*puVar15;
              ppppuStack_160 = (undefined8 ****)puVar15[1];
            }
            else {
              uVar11 = local_110 | 0xf;
              if (uVar11 < 0x8000000000000000) {
                if (uVar11 < 0x16) {
                  uVar11 = 0x16;
                }
              }
              else {
                uVar11 = 0x7fffffffffffffff;
              }
              local_168 = (undefined8 ****)FUN_1e5dcc108e0(uVar11 + 1);
              local_158 = (undefined8 ****)uVar12;
              local_150 = uVar11;
              FUN_1e5dd16b4d0(local_168,puVar15,uVar12 + 1);
            }
            FUN_1e5dcc55850(uVar1,&local_168);
            local_168 = (undefined8 ****)0x0;
            ppppuStack_160 = (undefined8 *****)0x0;
            local_158 = (undefined8 ****)0x0;
            local_150 = 0;
            ppppppuVar8 = &local_e0;
            if ((undefined8 *****)0xf < local_res18) {
              ppppppuVar8 = (undefined8 ******)local_e0;
            }
            if ((undefined8 *****)0x7fffffffffffffff < pppppuVar14) {
                    /* WARNING: Subroutine does not return */
              FUN_1e5dcc05ce0();
            }
            if (pppppuVar14 < (undefined8 *****)0x10) {
              local_150 = 0xf;
              local_168 = *ppppppuVar8;
              ppppuStack_160 = ppppppuVar8[1];
              local_158 = pppppuVar14;
            }
            else {
              uVar12 = (ulonglong)pppppuVar14 | 0xf;
              if (uVar12 < 0x8000000000000000) {
                if (uVar12 < 0x16) {
                  uVar12 = 0x16;
                }
              }
              else {
                uVar12 = 0x7fffffffffffffff;
              }
              local_168 = (undefined8 ****)FUN_1e5dcc108e0(uVar12 + 1);
              local_158 = pppppuVar14;
              local_150 = uVar12;
              FUN_1e5dd16b4d0(local_168,ppppppuVar8,(longlong)pppppuVar14 + 1);
            }
            FUN_1e5dcc55850(uVar1,&local_168);
            ppppppuVar8 = (undefined8 ******)local_100;
            local_168 = (undefined8 ****)0x0;
            ppppuStack_160 = (undefined8 *****)0x0;
            local_158 = (undefined8 ****)0x0;
            local_150 = 0;
            ppppppuVar13 = &local_100;
            if ((undefined8 *****)0xf < local_res10) {
              ppppppuVar13 = (undefined8 ******)local_100;
            }
            if ((undefined8 *****)0x7fffffffffffffff < pppppuVar16) {
                    /* WARNING: Subroutine does not return */
              FUN_1e5dcc05ce0();
            }
            if (pppppuVar16 < (undefined8 *****)0x10) {
              local_150 = 0xf;
              local_168 = *ppppppuVar13;
              ppppuStack_160 = ppppppuVar13[1];
              local_158 = pppppuVar16;
            }
            else {
              uVar12 = (ulonglong)pppppuVar16 | 0xf;
              if (uVar12 < 0x8000000000000000) {
                if (uVar12 < 0x16) {
                  uVar12 = 0x16;
                }
              }
              else {
                uVar12 = 0x7fffffffffffffff;
              }
              local_168 = (undefined8 ****)FUN_1e5dcc108e0(uVar12 + 1);
              local_158 = pppppuVar16;
              local_150 = uVar12;
              FUN_1e5dd16b4d0(local_168,ppppppuVar13,(longlong)pppppuVar16 + 1);
            }
            FUN_1e5dcc55850(uVar1,&local_168);
            local_130 = 10;
            local_128 = 0xf;
            local_140 = 0x4473492e656c6966;
            uStack_138 = 0x7269;
            in_stack_fffffffffffffe88 = CONCAT44(uVar6,1);
            uVar6 = FUN_1e5dcd4d410(DAT_1e5dd7696c8,uVar1,&local_140,3,in_stack_fffffffffffffe88);
            cVar4 = FUN_1e5dcc55c00(uVar1,0xffffffff);
            if (cVar4 != '\0') {
              iVar5 = (*DAT_1e5dd3ea160)(uVar1,0xffffffff);
              FUN_1e5dcc55e80(uVar1,uVar6);
              (*DAT_1e5dd3ea598)(param_1,iVar5 != 0);
              uVar7 = 1;
              goto LAB_1e5dcd6f1db;
            }
            FUN_1e5dcc55e80(uVar1,uVar6);
          }
        }
      }
      uVar7 = (*DAT_1e5dd3ea7b0)(param_1);
LAB_1e5dcd6f1db:
      FUN_1e5dcc0eac0();
      if (0xf < local_108) {
        if ((0xfff < local_108 + 1) &&
           (0x1f < (CONCAT71(local_120[0]._1_7_,(undefined1)local_120[0]) -
                   *(longlong *)(CONCAT71(local_120[0]._1_7_,(undefined1)local_120[0]) + -8)) - 8U))
        {
                    /* WARNING: Subroutine does not return */
          _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
        }
        thunk_FUN_1e5dcd2e250();
      }
      local_110 = 0;
      local_108 = 0xf;
      local_120[0]._0_1_ = 0;
      pppppuVar10 = (undefined8 *****)local_res10;
      goto LAB_1e5dcd6f28f;
    }
  }
  uVar7 = (*DAT_1e5dd3ea7b0)();
  ppppppuVar8 = (undefined8 ******)local_100;
LAB_1e5dcd6f28f:
  pppppuVar16 = local_e0;
  if ((undefined8 *****)0xf < pppppuVar10) {
    if ((0xfff < (longlong)pppppuVar10 + 1U) &&
       (0x1f < (ulonglong)((longlong)ppppppuVar8 + (-8 - (longlong)ppppppuVar8[-1])))) {
                    /* WARNING: Subroutine does not return */
      _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
    }
    thunk_FUN_1e5dcd2e250();
  }
  if ((undefined8 *****)0xf < local_res18) {
    ppppppuVar8 = (undefined8 ******)pppppuVar16;
    if ((0xfff < (longlong)local_res18 + 1U) &&
       (ppppppuVar8 = (undefined8 ******)pppppuVar16[-1],
       0x1f < (ulonglong)((longlong)pppppuVar16 + (-8 - (longlong)ppppppuVar8)))) {
                    /* WARNING: Subroutine does not return */
      _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
    }
    thunk_FUN_1e5dcd2e250(ppppppuVar8);
  }
  return uVar7;
}

