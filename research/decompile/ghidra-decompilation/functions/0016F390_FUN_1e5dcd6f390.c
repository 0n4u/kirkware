/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcd6f390
 * RVA: 0x16F390
 * Ghidra symbol: FUN_1e5dcd6f390
 * Signature: undefined FUN_1e5dcd6f390(void)
 */

undefined4 FUN_1e5dcd6f390(undefined8 param_1)

{
  undefined8 uVar1;
  undefined8 **ppuVar2;
  undefined8 **ppuVar3;
  undefined8 **ppuVar4;
  undefined8 **ppuVar5;
  undefined8 **ppuVar6;
  longlong lVar7;
  char cVar8;
  int iVar9;
  undefined4 uVar10;
  undefined4 uVar11;
  undefined8 ****ppppuVar12;
  undefined8 uVar13;
  ulonglong uVar14;
  longlong lVar15;
  longlong lVar16;
  undefined8 ***pppuVar17;
  undefined8 ****ppppuVar18;
  undefined8 *puVar19;
  undefined8 **local_res18;
  undefined8 **local_res20;
  undefined8 in_stack_fffffffffffffe88;
  undefined8 **local_168;
  undefined8 **ppuStack_160;
  undefined8 **local_158;
  ulonglong local_150;
  undefined8 local_140;
  undefined2 local_138;
  undefined1 local_136;
  undefined1 local_135;
  undefined4 local_134;
  undefined8 local_130;
  undefined8 local_128;
  undefined8 local_120 [2];
  undefined8 **local_110;
  ulonglong local_108;
  undefined8 ***local_100;
  undefined8 **ppuStack_f8;
  undefined8 **local_f0;
  undefined8 **ppuStack_e8;
  undefined8 ***local_e0;
  undefined8 **ppuStack_d8;
  undefined8 **local_d0;
  undefined8 **ppuStack_c8;
  longlong local_c0;
  longlong local_b8;
  undefined8 local_a8;
  undefined2 local_a0;
  undefined1 local_9e;
  undefined1 local_9d;
  undefined4 local_9c;
  undefined8 local_98;
  undefined8 local_90;
  undefined8 local_88;
  undefined2 local_80;
  undefined1 local_7e;
  undefined1 local_7d;
  undefined4 local_7c;
  undefined8 local_78;
  undefined8 local_70;
  undefined8 local_68;
  undefined2 local_60;
  undefined1 local_5e;
  undefined1 local_5d;
  undefined4 local_5c;
  undefined8 local_58;
  undefined8 local_50;
  
  ppuStack_f8 = (undefined8 ***)0x0;
  local_f0 = (undefined8 ***)0x0;
  local_res20 = (undefined8 ***)0xf;
  ppuStack_e8 = (undefined8 ***)0xf;
  local_100 = (undefined8 ****)0x0;
  ppuStack_d8 = (undefined8 ***)0x0;
  local_d0 = (undefined8 ***)0x0;
  pppuVar17 = (undefined8 ***)0xf;
  local_res18 = (undefined8 ***)0xf;
  ppuStack_c8 = (undefined8 ***)0xf;
  local_e0 = (undefined8 ****)0x0;
  iVar9 = (*DAT_1e5dd3ea118)(param_1,1);
  if (iVar9 != 0) {
    ppppuVar12 = (undefined8 ****)FUN_1e5dcc557e0(&local_140,param_1);
    if (&local_100 != ppppuVar12) {
      local_100 = *ppppuVar12;
      ppuStack_f8 = ppppuVar12[1];
      local_f0 = ppppuVar12[2];
      local_res20 = ppppuVar12[3];
      ppppuVar12[2] = (undefined8 ***)0x0;
      ppppuVar12[3] = (undefined8 ***)0xf;
      *(undefined1 *)ppppuVar12 = 0;
      ppuStack_e8 = local_res20;
    }
    FUN_1e5dcc10ce0(&local_140);
    iVar9 = (*DAT_1e5dd3ea118)(param_1,2);
    if (iVar9 != 0) {
      ppppuVar12 = (undefined8 ****)FUN_1e5dcc557e0(&local_140,param_1,2);
      if (&local_e0 != ppppuVar12) {
        local_e0 = *ppppuVar12;
        ppuStack_d8 = ppppuVar12[1];
        local_d0 = ppppuVar12[2];
        local_res18 = ppppuVar12[3];
        ppppuVar12[2] = (undefined8 ***)0x0;
        ppppuVar12[3] = (undefined8 ***)0xf;
        *(undefined1 *)ppppuVar12 = 0;
        ppuStack_c8 = local_res18;
      }
      FUN_1e5dcc10ce0(&local_140);
      FUN_1e5dcc52a80(local_120,param_1);
      FUN_1e5dcc57020(&local_c0);
      lVar16 = local_b8;
      lVar15 = local_c0;
      if (local_c0 != local_b8) {
        do {
          uVar1 = *(undefined8 *)(lVar15 + 0x20);
          local_9c = 0;
          local_98 = 0xb;
          local_90 = 0xf;
          local_a8 = 0x6e65522e656c6966;
          local_a0 = 0x6d61;
          local_9e = 0x65;
          local_9d = 0;
          cVar8 = FUN_1e5dcd4cb00(DAT_1e5dd769608,uVar1);
          ppuVar2 = local_110;
          if (cVar8 != '\0') {
            local_168 = (undefined8 **)0x0;
            ppuStack_160 = (undefined8 ***)0x0;
            local_158 = (undefined8 **)0x0;
            local_150 = 0;
            puVar19 = local_120;
            if (0xf < local_108) {
              puVar19 = (undefined8 *)CONCAT71(local_120[0]._1_7_,(undefined1)local_120[0]);
            }
            if ((undefined8 ***)0x7fffffffffffffff < local_110) {
                    /* WARNING: Subroutine does not return */
              FUN_1e5dcc05ce0();
            }
            if (local_110 < (undefined8 ***)0x10) {
              local_158 = local_110;
              local_150 = 0xf;
              local_168 = (undefined8 **)*puVar19;
              ppuStack_160 = (undefined8 **)puVar19[1];
            }
            else {
              uVar14 = (ulonglong)local_110 | 0xf;
              if (uVar14 < 0x8000000000000000) {
                if (uVar14 < 0x16) {
                  uVar14 = 0x16;
                }
              }
              else {
                uVar14 = 0x7fffffffffffffff;
              }
              local_168 = (undefined8 **)FUN_1e5dcc108e0(uVar14 + 1);
              local_158 = ppuVar2;
              local_150 = uVar14;
              FUN_1e5dd16b4d0(local_168,puVar19,(longlong)ppuVar2 + 1);
            }
            FUN_1e5dcc55850(uVar1,&local_168);
            uVar13 = FUN_1e5dcc0f400(&local_140,&local_100);
            FUN_1e5dcc55850(uVar1,uVar13);
            uVar13 = FUN_1e5dcc0f400(&local_140,&local_e0);
            FUN_1e5dcc55850(uVar1,uVar13);
            local_7c = 0;
            local_78 = 0xb;
            local_70 = 0xf;
            local_88 = 0x6e65522e656c6966;
            local_80 = 0x6d61;
            local_7e = 0x65;
            local_7d = 0;
            FUN_1e5dcd4ce20(DAT_1e5dd769608,uVar1);
          }
          lVar7 = local_b8;
          ppuVar6 = ppuStack_c8;
          ppuVar5 = local_d0;
          ppuVar4 = ppuStack_e8;
          ppuVar2 = local_f0;
          lVar15 = lVar15 + 0x28;
        } while (lVar15 != lVar16);
        local_res20 = ppuStack_e8;
        local_res18 = ppuStack_c8;
        lVar16 = local_c0;
        if (local_c0 != local_b8) {
          do {
            uVar1 = *(undefined8 *)(lVar16 + 0x20);
            local_5c = 0;
            local_58 = 0xb;
            local_50 = 0xf;
            local_68 = 0x6e65522e656c6966;
            local_60 = 0x6d61;
            local_5e = 0x65;
            local_5d = 0;
            cVar8 = FUN_1e5dcd4cb00(DAT_1e5dd769600,uVar1);
            ppuVar3 = local_110;
            uVar10 = (undefined4)((ulonglong)in_stack_fffffffffffffe88 >> 0x20);
            if (cVar8 != '\0') {
              local_168 = (undefined8 **)0x0;
              ppuStack_160 = (undefined8 **)0x0;
              local_158 = (undefined8 **)0x0;
              local_150 = 0;
              puVar19 = local_120;
              if (0xf < local_108) {
                puVar19 = (undefined8 *)CONCAT71(local_120[0]._1_7_,(undefined1)local_120[0]);
              }
              if ((undefined8 ***)0x7fffffffffffffff < local_110) {
                    /* WARNING: Subroutine does not return */
                FUN_1e5dcc05ce0();
              }
              if (local_110 < (undefined8 ***)0x10) {
                local_158 = local_110;
                local_150 = 0xf;
                local_168 = (undefined8 **)*puVar19;
                ppuStack_160 = (undefined8 **)puVar19[1];
              }
              else {
                uVar14 = (ulonglong)local_110 | 0xf;
                if (uVar14 < 0x8000000000000000) {
                  if (uVar14 < 0x16) {
                    uVar14 = 0x16;
                  }
                }
                else {
                  uVar14 = 0x7fffffffffffffff;
                }
                local_168 = (undefined8 **)FUN_1e5dcc108e0(uVar14 + 1);
                local_158 = ppuVar3;
                local_150 = uVar14;
                FUN_1e5dd16b4d0(local_168,puVar19,(longlong)ppuVar3 + 1);
              }
              FUN_1e5dcc55850(uVar1,&local_168);
              ppppuVar12 = (undefined8 ****)local_100;
              local_168 = (undefined8 **)0x0;
              ppuStack_160 = (undefined8 ***)0x0;
              local_158 = (undefined8 **)0x0;
              local_150 = 0;
              ppppuVar18 = &local_100;
              if ((undefined8 ***)0xf < ppuVar4) {
                ppppuVar18 = (undefined8 ****)local_100;
              }
              if ((undefined8 ***)0x7fffffffffffffff < ppuVar2) {
                    /* WARNING: Subroutine does not return */
                FUN_1e5dcc05ce0();
              }
              if (ppuVar2 < (undefined8 ***)0x10) {
                local_158 = ppuVar2;
                local_150 = 0xf;
                local_168 = *ppppuVar18;
                ppuStack_160 = ppppuVar18[1];
              }
              else {
                uVar14 = (ulonglong)ppuVar2 | 0xf;
                if (uVar14 < 0x8000000000000000) {
                  if (uVar14 < 0x16) {
                    uVar14 = 0x16;
                  }
                }
                else {
                  uVar14 = 0x7fffffffffffffff;
                }
                local_168 = (undefined8 **)FUN_1e5dcc108e0(uVar14 + 1);
                local_158 = ppuVar2;
                local_150 = uVar14;
                FUN_1e5dd16b4d0(local_168,ppppuVar18,(longlong)ppuVar2 + 1);
              }
              FUN_1e5dcc55850(uVar1,&local_168);
              local_168 = (undefined8 **)0x0;
              ppuStack_160 = (undefined8 ***)0x0;
              local_158 = (undefined8 **)0x0;
              local_150 = 0;
              ppppuVar18 = &local_e0;
              if ((undefined8 ***)0xf < ppuVar6) {
                ppppuVar18 = (undefined8 ****)local_e0;
              }
              if ((undefined8 ***)0x7fffffffffffffff < ppuVar5) {
                    /* WARNING: Subroutine does not return */
                FUN_1e5dcc05ce0();
              }
              if (ppuVar5 < (undefined8 ***)0x10) {
                local_158 = ppuVar5;
                local_150 = 0xf;
                local_168 = *ppppuVar18;
                ppuStack_160 = ppppuVar18[1];
              }
              else {
                uVar14 = (ulonglong)ppuVar5 | 0xf;
                if (uVar14 < 0x8000000000000000) {
                  if (uVar14 < 0x16) {
                    uVar14 = 0x16;
                  }
                }
                else {
                  uVar14 = 0x7fffffffffffffff;
                }
                local_168 = (undefined8 **)FUN_1e5dcc108e0(uVar14 + 1);
                local_158 = ppuVar5;
                local_150 = uVar14;
                FUN_1e5dd16b4d0(local_168,ppppuVar18,(longlong)ppuVar5 + 1);
              }
              FUN_1e5dcc55850(uVar1,&local_168);
              uVar11 = 0;
              local_134 = 0;
              local_130 = 0xb;
              local_128 = 0xf;
              local_140 = 0x6e65522e656c6966;
              local_138 = 0x6d61;
              local_136 = 0x65;
              local_135 = 0;
              in_stack_fffffffffffffe88 = CONCAT44(uVar10,1);
              uVar10 = FUN_1e5dcd4d410(DAT_1e5dd769600,uVar1,&local_140,3,in_stack_fffffffffffffe88)
              ;
              cVar8 = FUN_1e5dcc55c00(uVar1,0xffffffff);
              if ((cVar8 != '\0') && (iVar9 = (*DAT_1e5dd3ea160)(uVar1,0xffffffff), iVar9 == 1)) {
                FUN_1e5dcc55e80(uVar1,uVar10);
                goto LAB_1e5dcd6fda1;
              }
              FUN_1e5dcc55e80(uVar1,uVar10);
            }
            lVar16 = lVar16 + 0x28;
            lVar15 = local_c0;
          } while (lVar16 != lVar7);
          for (; lVar15 != local_b8; lVar15 = lVar15 + 0x28) {
            uVar1 = *(undefined8 *)(lVar15 + 0x20);
            local_134 = 0;
            local_130 = 0xb;
            local_128 = 0xf;
            local_140 = 0x6e65522e656c6966;
            local_138 = 0x6d61;
            local_136 = 0x65;
            local_135 = 0;
            cVar8 = FUN_1e5dcd4cb00(DAT_1e5dd7696c8,uVar1);
            ppuVar3 = local_110;
            uVar10 = (undefined4)((ulonglong)in_stack_fffffffffffffe88 >> 0x20);
            if (cVar8 != '\0') {
              local_168 = (undefined8 **)0x0;
              ppuStack_160 = (undefined8 **)0x0;
              local_158 = (undefined8 **)0x0;
              local_150 = 0;
              puVar19 = local_120;
              if (0xf < local_108) {
                puVar19 = (undefined8 *)CONCAT71(local_120[0]._1_7_,(undefined1)local_120[0]);
              }
              if ((undefined8 ***)0x7fffffffffffffff < local_110) {
                    /* WARNING: Subroutine does not return */
                FUN_1e5dcc05ce0();
              }
              if (local_110 < (undefined8 ***)0x10) {
                local_158 = local_110;
                local_150 = 0xf;
                local_168 = (undefined8 **)*puVar19;
                ppuStack_160 = (undefined8 **)puVar19[1];
              }
              else {
                uVar14 = (ulonglong)local_110 | 0xf;
                if (uVar14 < 0x8000000000000000) {
                  if (uVar14 < 0x16) {
                    uVar14 = 0x16;
                  }
                }
                else {
                  uVar14 = 0x7fffffffffffffff;
                }
                local_168 = (undefined8 **)FUN_1e5dcc108e0(uVar14 + 1);
                local_158 = ppuVar3;
                local_150 = uVar14;
                FUN_1e5dd16b4d0(local_168,puVar19,(longlong)ppuVar3 + 1);
              }
              FUN_1e5dcc55850(uVar1,&local_168);
              local_168 = (undefined8 **)0x0;
              ppuStack_160 = (undefined8 ***)0x0;
              local_158 = (undefined8 **)0x0;
              local_150 = 0;
              ppppuVar12 = &local_100;
              if ((undefined8 ***)0xf < ppuVar4) {
                ppppuVar12 = (undefined8 ****)local_100;
              }
              if ((undefined8 ***)0x7fffffffffffffff < ppuVar2) {
                    /* WARNING: Subroutine does not return */
                FUN_1e5dcc05ce0();
              }
              if (ppuVar2 < (undefined8 ***)0x10) {
                local_158 = ppuVar2;
                local_150 = 0xf;
                local_168 = *ppppuVar12;
                ppuStack_160 = ppppuVar12[1];
              }
              else {
                uVar14 = (ulonglong)ppuVar2 | 0xf;
                if (uVar14 < 0x8000000000000000) {
                  if (uVar14 < 0x16) {
                    uVar14 = 0x16;
                  }
                }
                else {
                  uVar14 = 0x7fffffffffffffff;
                }
                local_168 = (undefined8 **)FUN_1e5dcc108e0(uVar14 + 1);
                local_158 = ppuVar2;
                local_150 = uVar14;
                FUN_1e5dd16b4d0(local_168,ppppuVar12,(longlong)ppuVar2 + 1);
              }
              FUN_1e5dcc55850(uVar1,&local_168);
              local_168 = (undefined8 **)0x0;
              ppuStack_160 = (undefined8 ***)0x0;
              local_158 = (undefined8 **)0x0;
              local_150 = 0;
              ppppuVar12 = &local_e0;
              if ((undefined8 ***)0xf < ppuVar6) {
                ppppuVar12 = (undefined8 ****)local_e0;
              }
              if ((undefined8 ***)0x7fffffffffffffff < ppuVar5) {
                    /* WARNING: Subroutine does not return */
                FUN_1e5dcc05ce0();
              }
              if (ppuVar5 < (undefined8 ***)0x10) {
                local_158 = ppuVar5;
                local_150 = 0xf;
                local_168 = *ppppuVar12;
                ppuStack_160 = ppppuVar12[1];
              }
              else {
                uVar14 = (ulonglong)ppuVar5 | 0xf;
                if (uVar14 < 0x8000000000000000) {
                  if (uVar14 < 0x16) {
                    uVar14 = 0x16;
                  }
                }
                else {
                  uVar14 = 0x7fffffffffffffff;
                }
                local_168 = (undefined8 **)FUN_1e5dcc108e0(uVar14 + 1);
                local_158 = ppuVar5;
                local_150 = uVar14;
                FUN_1e5dd16b4d0(local_168,ppppuVar12,(longlong)ppuVar5 + 1);
              }
              FUN_1e5dcc55850(uVar1,&local_168);
              local_134 = 0;
              local_130 = 0xb;
              local_128 = 0xf;
              local_140 = 0x6e65522e656c6966;
              local_138 = 0x6d61;
              local_136 = 0x65;
              local_135 = 0;
              in_stack_fffffffffffffe88 = CONCAT44(uVar10,2);
              uVar10 = FUN_1e5dcd4d410(DAT_1e5dd7696c8,uVar1,&local_140,3,in_stack_fffffffffffffe88)
              ;
              iVar9 = (*DAT_1e5dd3ea118)(uVar1,0xffffffff);
              if (iVar9 != 0) {
                uVar13 = FUN_1e5dcc557e0(&local_140,uVar1);
                FUN_1e5dcc55850(param_1,uVar13);
                (*DAT_1e5dd3ea488)(param_1,2);
              }
              iVar9 = (*DAT_1e5dd3ea118)(uVar1,0xfffffffe);
              if (iVar9 != 0) {
                uVar13 = FUN_1e5dcc557e0(&local_140,uVar1);
                FUN_1e5dcc55850(param_1,uVar13);
                (*DAT_1e5dd3ea488)(param_1,1);
              }
              FUN_1e5dcc55e80(uVar1,uVar10);
            }
          }
        }
      }
      uVar11 = (*DAT_1e5dd3ea7c0)(param_1);
      ppppuVar12 = (undefined8 ****)local_100;
LAB_1e5dcd6fda1:
      FUN_1e5dcc0eac0(&local_c0);
      if (0xf < local_108) {
        lVar15 = CONCAT71(local_120[0]._1_7_,(undefined1)local_120[0]);
        lVar16 = lVar15;
        if ((0xfff < local_108 + 1) &&
           (lVar16 = *(longlong *)(lVar15 + -8), 0x1f < (lVar15 - lVar16) - 8U)) {
                    /* WARNING: Subroutine does not return */
          _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
        }
        thunk_FUN_1e5dcd2e250(lVar16);
      }
      local_110 = (undefined8 ***)0x0;
      local_108 = 0xf;
      local_120[0]._0_1_ = 0;
      pppuVar17 = (undefined8 ***)local_res18;
      goto LAB_1e5dcd6fe18;
    }
  }
  uVar11 = (*DAT_1e5dd3ea7c0)(param_1);
  ppppuVar12 = (undefined8 ****)local_100;
LAB_1e5dcd6fe18:
  if ((undefined8 ***)0xf < pppuVar17) {
    if ((0xfff < (longlong)pppuVar17 + 1U) &&
       (0x1f < (ulonglong)((longlong)local_e0 + (-8 - (longlong)local_e0[-1])))) {
                    /* WARNING: Subroutine does not return */
      _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
    }
    thunk_FUN_1e5dcd2e250();
  }
  if ((undefined8 ***)0xf < local_res20) {
    ppppuVar18 = ppppuVar12;
    if ((0xfff < (longlong)local_res20 + 1U) &&
       (ppppuVar18 = (undefined8 ****)ppppuVar12[-1],
       0x1f < (ulonglong)((longlong)ppppuVar12 + (-8 - (longlong)ppppuVar18)))) {
                    /* WARNING: Subroutine does not return */
      _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
    }
    thunk_FUN_1e5dcd2e250(ppppuVar18);
  }
  return uVar11;
}

