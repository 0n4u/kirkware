/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcd72430
 * RVA: 0x172430
 * Ghidra symbol: FUN_1e5dcd72430
 * Signature: undefined FUN_1e5dcd72430(void)
 */

undefined4 FUN_1e5dcd72430(undefined8 param_1)

{
  undefined8 *******pppppppuVar1;
  longlong lVar2;
  undefined8 *****pppppuVar3;
  char cVar4;
  int iVar5;
  undefined4 uVar6;
  undefined8 *******pppppppuVar7;
  undefined8 *******pppppppuVar8;
  longlong lVar9;
  longlong lVar10;
  undefined8 uVar11;
  undefined8 uVar12;
  undefined8 ******ppppppuVar13;
  undefined8 ******ppppppuVar14;
  ulonglong uVar15;
  ulonglong uVar16;
  undefined8 ******ppppppuVar17;
  undefined8 *puVar18;
  undefined8 in_stack_fffffffffffffec8;
  undefined8 *****local_128;
  undefined8 *****pppppuStack_120;
  undefined8 *****local_118;
  ulonglong local_110;
  undefined8 ******local_108;
  undefined8 *****pppppuStack_100;
  undefined8 *****local_f8;
  undefined8 *****pppppuStack_f0;
  longlong local_e8;
  undefined8 uStack_e0;
  undefined8 local_d8;
  ulonglong local_d0;
  undefined1 local_c8;
  undefined7 uStack_c7;
  ulonglong local_b8;
  ulonglong local_b0;
  longlong local_a8;
  longlong local_a0;
  undefined8 local_90;
  undefined8 uStack_88;
  undefined8 local_80;
  undefined8 local_78;
  undefined8 local_70;
  undefined8 uStack_68;
  undefined8 local_60;
  undefined8 local_58;
  
  ppppppuVar13 = (undefined8 ******)0x0;
  pppppuStack_100 = (undefined8 ******)0x0;
  local_f8 = (undefined8 ******)0x0;
  ppppppuVar17 = (undefined8 ******)0xf;
  pppppuStack_f0 = (undefined8 ******)0xf;
  local_108 = (undefined8 *******)0x0;
  iVar5 = (*DAT_1e5dd3ea118)(param_1,1);
  if (iVar5 == 0) {
    uVar6 = (*DAT_1e5dd3ea740)();
    pppppppuVar7 = (undefined8 *******)local_108;
  }
  else {
    pppppppuVar7 = (undefined8 *******)FUN_1e5dcc557e0(&local_e8,param_1);
    ppppppuVar14 = ppppppuVar13;
    if (&local_108 != pppppppuVar7) {
      local_108 = *pppppppuVar7;
      pppppuStack_100 = pppppppuVar7[1];
      ppppppuVar14 = pppppppuVar7[2];
      ppppppuVar17 = pppppppuVar7[3];
      pppppppuVar7[2] = (undefined8 ******)0x0;
      pppppppuVar7[3] = (undefined8 ******)0xf;
      *(undefined1 *)pppppppuVar7 = 0;
      local_f8 = ppppppuVar14;
      pppppuStack_f0 = ppppppuVar17;
    }
    if (0xf < local_d0) {
      if ((0xfff < local_d0 + 1) && (0x1f < (local_e8 - *(longlong *)(local_e8 + -8)) - 8U)) {
                    /* WARNING: Subroutine does not return */
        _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
      }
      thunk_FUN_1e5dcd2e250();
    }
    pppppppuVar7 = &local_108;
    if ((undefined8 ******)0xf < ppppppuVar17) {
      pppppppuVar7 = (undefined8 *******)local_108;
    }
    FUN_1e5dcc2a700(&DAT_1e5dd2fa750,pppppppuVar7,ppppppuVar14);
    DAT_1e5dd3ea0be = 1;
    pppppppuVar8 = (undefined8 *******)FUN_1e5dd09bee4();
    pppppppuVar8[7] = (undefined8 ******)0x0;
    *pppppppuVar8 = (undefined8 ******)0x0;
    pppppppuVar8[1] = (undefined8 ******)0x0;
    pppppppuVar8[2] = (undefined8 ******)0x0;
    pppppppuVar8[3] = (undefined8 ******)0xf;
    *(undefined1 *)pppppppuVar8 = 0;
    pppppppuVar8[4] = (undefined8 ******)0x0;
    pppppppuVar8[5] = (undefined8 ******)0x0;
    pppppppuVar8[6] = (undefined8 ******)0x0;
    pppppppuVar8[8] = (undefined8 ******)0x0;
    pppppppuVar8[9] = (undefined8 ******)0x0;
    pppppppuVar8[10] = (undefined8 ******)0x0;
    pppppppuVar8[0xb] = (undefined8 ******)0xf;
    *(undefined1 *)(pppppppuVar8 + 8) = 0;
    pppppppuVar7 = DAT_1e5dd76b570;
    if (DAT_1e5dd76b570 != (undefined8 *******)0x0) {
      pppppppuVar1 = DAT_1e5dd76b570 + 8;
      DAT_1e5dd76b570 = pppppppuVar8;
      FUN_1e5dcc10ce0(pppppppuVar1);
      FUN_1e5dcc2a450(pppppppuVar7 + 4);
      FUN_1e5dcc10ce0(pppppppuVar7);
      thunk_FUN_1e5dcd2e250(pppppppuVar7,0x60);
      pppppppuVar8 = DAT_1e5dd76b570;
    }
    DAT_1e5dd76b570 = pppppppuVar8;
    if (DAT_1e5dd76b570 != &local_108) {
      pppppppuVar7 = &local_108;
      if ((undefined8 ******)0xf < pppppuStack_f0) {
        pppppppuVar7 = (undefined8 *******)local_108;
      }
      FUN_1e5dcc2a700(DAT_1e5dd76b570,pppppppuVar7,local_f8);
    }
    *(undefined1 *)(DAT_1e5dd76b570 + 7) = 0;
    pppppppuVar7 = DAT_1e5dd76b570;
    if (DAT_1e5dd76b570[2] != (undefined8 ******)0x0) {
      do {
        ppppppuVar13 = (undefined8 ******)((longlong)ppppppuVar13 + 1);
      } while (ppppppuVar13 < DAT_1e5dd76b570[2]);
    }
    lVar9 = FUN_1e5dcc10f60(&DAT_1e5dd769940,&local_128,DAT_1e5dd76b570);
    lVar10 = DAT_1e5dd769948;
    if (*(longlong *)(lVar9 + 8) != 0) {
      lVar10 = *(longlong *)(lVar9 + 8);
    }
    if (lVar10 != DAT_1e5dd769948) {
      *(undefined1 *)((longlong)pppppppuVar7 + 0x39) = 1;
    }
    uVar11 = FUN_1e5dcd6a940(&local_e8,&local_108);
    FUN_1e5dcd89c10("net.Start(\"{}\")",uVar11);
    FUN_1e5dcc52a80(&local_c8,param_1);
    FUN_1e5dcc57020(&local_a8);
    lVar10 = local_a0;
    ppppppuVar17 = (undefined8 ******)pppppuStack_f0;
    pppppuVar3 = local_f8;
    pppppppuVar7 = (undefined8 *******)local_108;
    lVar9 = local_a8;
    if (local_a8 != local_a0) {
      do {
        uVar11 = *(undefined8 *)(lVar9 + 0x20);
        local_80 = 9;
        local_78 = 0xf;
        local_90 = 0x726174532e74656e;
        uStack_88 = 0x74;
        cVar4 = FUN_1e5dcd4cb00(DAT_1e5dd769608,uVar11);
        uVar16 = local_b8;
        if (cVar4 != '\0') {
          local_128 = (undefined8 *****)0x0;
          pppppuStack_120 = (undefined8 *****)0x0;
          local_118 = (undefined8 *****)0x0;
          local_110 = 0;
          puVar18 = (undefined8 *)&local_c8;
          if (0xf < local_b0) {
            puVar18 = (undefined8 *)CONCAT71(uStack_c7,local_c8);
          }
          if (0x7fffffffffffffff < local_b8) {
                    /* WARNING: Subroutine does not return */
            FUN_1e5dcc05ce0();
          }
          if (local_b8 < 0x10) {
            local_118 = (undefined8 *****)local_b8;
            local_110 = 0xf;
            local_128 = (undefined8 *****)*puVar18;
            pppppuStack_120 = (undefined8 *****)puVar18[1];
          }
          else {
            uVar15 = local_b8 | 0xf;
            if (uVar15 < 0x8000000000000000) {
              if (uVar15 < 0x16) {
                uVar15 = 0x16;
              }
            }
            else {
              uVar15 = 0x7fffffffffffffff;
            }
            local_128 = (undefined8 *****)FUN_1e5dcc108e0(uVar15 + 1);
            local_118 = (undefined8 *****)uVar16;
            local_110 = uVar15;
            FUN_1e5dd16b4d0(local_128,puVar18,uVar16 + 1);
          }
          FUN_1e5dcc55850(uVar11,&local_128);
          local_128 = (undefined8 *****)0x0;
          pppppuStack_120 = (undefined8 ******)0x0;
          local_118 = (undefined8 *****)0x0;
          local_110 = 0;
          pppppppuVar8 = &local_108;
          if ((undefined8 ******)0xf < ppppppuVar17) {
            pppppppuVar8 = pppppppuVar7;
          }
          if ((undefined8 ******)0x7fffffffffffffff < pppppuVar3) {
                    /* WARNING: Subroutine does not return */
            FUN_1e5dcc05ce0();
          }
          if (pppppuVar3 < (undefined8 ******)0x10) {
            local_118 = pppppuVar3;
            local_110 = 0xf;
            local_128 = *pppppppuVar8;
            pppppuStack_120 = pppppppuVar8[1];
          }
          else {
            uVar16 = (ulonglong)pppppuVar3 | 0xf;
            if (uVar16 < 0x8000000000000000) {
              if (uVar16 < 0x16) {
                uVar16 = 0x16;
              }
            }
            else {
              uVar16 = 0x7fffffffffffffff;
            }
            local_128 = (undefined8 *****)FUN_1e5dcc108e0(uVar16 + 1);
            local_118 = pppppuVar3;
            local_110 = uVar16;
            FUN_1e5dd16b4d0(local_128,pppppppuVar8,(longlong)pppppuVar3 + 1);
          }
          FUN_1e5dcc55850(uVar11,&local_128);
          local_60 = 9;
          local_58 = 0xf;
          local_70 = 0x726174532e74656e;
          uStack_68 = 0x74;
          FUN_1e5dcd4ce20(DAT_1e5dd769608,uVar11);
        }
        lVar9 = lVar9 + 0x28;
        lVar2 = local_a8;
      } while (lVar9 != lVar10);
      for (; lVar2 != local_a0; lVar2 = lVar2 + 0x28) {
        uVar11 = *(undefined8 *)(lVar2 + 0x20);
        local_118 = (undefined8 ******)0x9;
        local_110 = 0xf;
        local_128 = (undefined8 ******)0x726174532e74656e;
        pppppuStack_120 = (undefined8 ******)0x74;
        cVar4 = FUN_1e5dcd4cb00(DAT_1e5dd7696c8,uVar11);
        uVar16 = local_b8;
        uVar6 = (undefined4)((ulonglong)in_stack_fffffffffffffec8 >> 0x20);
        if (cVar4 != '\0') {
          local_128 = (undefined8 *****)0x0;
          pppppuStack_120 = (undefined8 *****)0x0;
          local_118 = (undefined8 *****)0x0;
          local_110 = 0;
          puVar18 = (undefined8 *)&local_c8;
          if (0xf < local_b0) {
            puVar18 = (undefined8 *)CONCAT71(uStack_c7,local_c8);
          }
          if (0x7fffffffffffffff < local_b8) {
                    /* WARNING: Subroutine does not return */
            FUN_1e5dcc05ce0();
          }
          if (local_b8 < 0x10) {
            local_118 = (undefined8 *****)local_b8;
            local_110 = 0xf;
            local_128 = (undefined8 *****)*puVar18;
            pppppuStack_120 = (undefined8 *****)puVar18[1];
          }
          else {
            uVar15 = local_b8 | 0xf;
            if (uVar15 < 0x8000000000000000) {
              if (uVar15 < 0x16) {
                uVar15 = 0x16;
              }
            }
            else {
              uVar15 = 0x7fffffffffffffff;
            }
            local_128 = (undefined8 *****)FUN_1e5dcc108e0(uVar15 + 1);
            local_118 = (undefined8 *****)uVar16;
            local_110 = uVar15;
            FUN_1e5dd16b4d0(local_128,puVar18,uVar16 + 1);
          }
          FUN_1e5dcc55850(uVar11,&local_128);
          local_128 = (undefined8 *****)0x0;
          pppppuStack_120 = (undefined8 ******)0x0;
          local_118 = (undefined8 *****)0x0;
          local_110 = 0;
          pppppppuVar8 = &local_108;
          if ((undefined8 ******)0xf < ppppppuVar17) {
            pppppppuVar8 = pppppppuVar7;
          }
          if ((undefined8 ******)0x7fffffffffffffff < pppppuVar3) {
                    /* WARNING: Subroutine does not return */
            FUN_1e5dcc05ce0();
          }
          if (pppppuVar3 < (undefined8 ******)0x10) {
            local_118 = pppppuVar3;
            local_110 = 0xf;
            local_128 = *pppppppuVar8;
            pppppuStack_120 = pppppppuVar8[1];
          }
          else {
            uVar16 = (ulonglong)pppppuVar3 | 0xf;
            if (uVar16 < 0x8000000000000000) {
              if (uVar16 < 0x16) {
                uVar16 = 0x16;
              }
            }
            else {
              uVar16 = 0x7fffffffffffffff;
            }
            local_128 = (undefined8 *****)FUN_1e5dcc108e0(uVar16 + 1);
            local_118 = pppppuVar3;
            local_110 = uVar16;
            FUN_1e5dd16b4d0(local_128,pppppppuVar8,(longlong)pppppuVar3 + 1);
          }
          FUN_1e5dcc55850(uVar11,&local_128);
          local_d8 = 9;
          local_d0 = 0xf;
          local_e8 = 0x726174532e74656e;
          uStack_e0 = 0x74;
          in_stack_fffffffffffffec8 = CONCAT44(uVar6,1);
          uVar6 = FUN_1e5dcd4d410(DAT_1e5dd7696c8,uVar11,&local_e8,2,in_stack_fffffffffffffec8);
          iVar5 = (*DAT_1e5dd3ea118)(uVar11,0xffffffff);
          if (iVar5 != 0) {
            uVar12 = FUN_1e5dcc557e0(&local_e8,uVar11);
            FUN_1e5dcc55850(param_1,uVar12);
            (*DAT_1e5dd3ea488)(param_1,1);
          }
          FUN_1e5dcc55e80(uVar11,uVar6);
        }
      }
    }
    uVar6 = (*DAT_1e5dd3ea740)(param_1);
    FUN_1e5dcc0eac0();
    if (0xf < local_b0) {
      if ((0xfff < local_b0 + 1) &&
         (0x1f < (CONCAT71(uStack_c7,local_c8) - *(longlong *)(CONCAT71(uStack_c7,local_c8) + -8)) -
                 8U)) {
                    /* WARNING: Subroutine does not return */
        _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
      }
      thunk_FUN_1e5dcd2e250();
    }
    local_b8 = 0;
    local_b0 = 0xf;
    local_c8 = 0;
  }
  if ((undefined8 ******)0xf < ppppppuVar17) {
    pppppppuVar8 = pppppppuVar7;
    if ((0xfff < (longlong)ppppppuVar17 + 1U) &&
       (pppppppuVar8 = (undefined8 *******)pppppppuVar7[-1],
       0x1f < (ulonglong)((longlong)pppppppuVar7 + (-8 - (longlong)pppppppuVar8)))) {
                    /* WARNING: Subroutine does not return */
      _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
    }
    thunk_FUN_1e5dcd2e250(pppppppuVar8);
  }
  return uVar6;
}

