/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcd717f0
 * RVA: 0x1717F0
 * Ghidra symbol: FUN_1e5dcd717f0
 * Signature: undefined FUN_1e5dcd717f0(void)
 */

undefined4 FUN_1e5dcd717f0(undefined8 param_1)

{
  undefined8 uVar1;
  longlong lVar2;
  undefined8 **ppuVar3;
  longlong lVar4;
  char cVar5;
  int iVar6;
  undefined4 uVar7;
  undefined8 ****ppppuVar8;
  undefined8 uVar9;
  undefined8 *puVar10;
  undefined8 ***pppuVar11;
  ulonglong uVar12;
  undefined8 ***pppuVar13;
  longlong lVar14;
  longlong lVar15;
  undefined8 ****ppppuVar16;
  undefined8 ***pppuVar17;
  undefined4 local_res10;
  undefined8 **local_res20;
  undefined8 in_stack_fffffffffffffdb8;
  undefined8 **local_238;
  undefined8 **ppuStack_230;
  undefined8 **local_228;
  ulonglong local_220;
  undefined8 local_218;
  undefined8 uStack_210;
  undefined8 local_208;
  undefined8 local_200;
  undefined8 local_1f8 [2];
  undefined8 **local_1e8;
  ulonglong local_1e0;
  undefined8 ***local_1d0;
  undefined8 **ppuStack_1c8;
  undefined8 **local_1c0;
  undefined8 **ppuStack_1b8;
  undefined8 ***local_1b0;
  undefined8 **ppuStack_1a8;
  undefined8 **local_1a0;
  undefined8 **ppuStack_198;
  undefined8 **local_190;
  longlong local_188;
  longlong local_180;
  undefined8 local_170;
  undefined8 uStack_168;
  undefined8 local_160;
  undefined8 local_158;
  undefined8 local_150;
  undefined8 uStack_148;
  undefined8 local_140;
  undefined8 local_138;
  undefined8 local_130;
  undefined8 uStack_128;
  undefined8 local_120;
  undefined8 local_118;
  undefined1 local_108 [32];
  undefined1 local_e8 [32];
  undefined1 local_c8 [32];
  undefined1 local_a8 [32];
  undefined1 local_88 [32];
  undefined1 local_68 [40];
  undefined8 ***pppuVar18;
  
  pppuVar13 = (undefined8 ***)0x0;
  ppuStack_1c8 = (undefined8 ***)0x0;
  local_1c0 = (undefined8 ***)0x0;
  local_res20 = (undefined8 ***)0xf;
  ppuStack_1b8 = (undefined8 ***)0xf;
  local_1d0 = (undefined8 ****)0x0;
  ppuStack_1a8 = (undefined8 ***)0x0;
  local_1a0 = (undefined8 ***)0x0;
  pppuVar18 = (undefined8 ***)0xf;
  pppuVar17 = (undefined8 ***)0xf;
  ppuStack_198 = (undefined8 ***)0xf;
  local_1b0 = (undefined8 ****)0x0;
  iVar6 = (*DAT_1e5dd3ea118)(param_1,1);
  if (iVar6 != 0) {
    ppppuVar8 = (undefined8 ****)FUN_1e5dcc557e0(&local_218,param_1);
    pppuVar11 = pppuVar13;
    if (&local_1d0 != ppppuVar8) {
      local_1d0 = *ppppuVar8;
      ppuStack_1c8 = ppppuVar8[1];
      pppuVar11 = ppppuVar8[2];
      local_res20 = ppppuVar8[3];
      ppppuVar8[2] = (undefined8 ***)0x0;
      ppppuVar8[3] = (undefined8 ***)0xf;
      *(undefined1 *)ppppuVar8 = 0;
      local_1c0 = pppuVar11;
      ppuStack_1b8 = local_res20;
    }
    FUN_1e5dcc10ce0(&local_218);
    local_res10 = 2;
    iVar6 = (*DAT_1e5dd3ea118)(param_1,2);
    if (iVar6 != 0) {
      ppppuVar8 = (undefined8 ****)FUN_1e5dcc557e0(&local_218,param_1,2);
      if (&local_1b0 != ppppuVar8) {
        local_1b0 = *ppppuVar8;
        ppuStack_1a8 = ppppuVar8[1];
        pppuVar13 = ppppuVar8[2];
        pppuVar18 = ppppuVar8[3];
        ppppuVar8[2] = (undefined8 ***)0x0;
        ppppuVar8[3] = (undefined8 ***)0xf;
        *(undefined1 *)ppppuVar8 = 0;
        local_1a0 = pppuVar13;
        ppuStack_198 = pppuVar18;
      }
      FUN_1e5dcc10ce0(&local_218);
      FUN_1e5dcc52a80(local_1f8,param_1,1);
      FUN_1e5dcd6b8f0(local_108);
      FUN_1e5dcc2a700(local_108,"file.Find",9);
      ppppuVar8 = &local_1d0;
      if ((undefined8 ***)0xf < local_res20) {
        ppppuVar8 = (undefined8 ****)local_1d0;
      }
      FUN_1e5dcc2a700(local_e8,ppppuVar8,pppuVar11);
      ppppuVar8 = &local_1b0;
      if ((undefined8 ***)0xf < pppuVar18) {
        ppppuVar8 = (undefined8 ****)local_1b0;
      }
      FUN_1e5dcc2a700(local_a8,ppppuVar8,pppuVar13);
      puVar10 = local_1f8;
      if (0xf < local_1e0) {
        puVar10 = (undefined8 *)CONCAT71(local_1f8[0]._1_7_,(undefined1)local_1f8[0]);
      }
      FUN_1e5dcc2a700(local_68,puVar10);
      FUN_1e5dcf2c770(local_108);
      FUN_1e5dcc57020(&local_188);
      lVar4 = local_180;
      ppppuVar8 = (undefined8 ****)local_1d0;
      pppuVar13 = (undefined8 ***)local_1c0;
      local_res20 = ppuStack_1b8;
      pppuVar18 = (undefined8 ***)local_1a0;
      lVar15 = local_188;
      lVar2 = local_180;
      for (lVar14 = local_188; local_1d0 = ppppuVar8, local_1c0 = pppuVar13,
          ppuStack_1b8 = local_res20, local_1a0 = pppuVar18, local_188 = lVar15, local_180 = lVar2,
          lVar14 != lVar4; lVar14 = lVar14 + 0x28) {
        uVar1 = *(undefined8 *)(lVar14 + 0x20);
        local_160 = 9;
        local_158 = 0xf;
        local_170 = 0x6e69462e656c6966;
        uStack_168 = 100;
        cVar5 = FUN_1e5dcd4cb00(DAT_1e5dd769608,uVar1);
        ppuVar3 = local_1e8;
        if (cVar5 != '\0') {
          local_238 = (undefined8 **)0x0;
          ppuStack_230 = (undefined8 ***)0x0;
          local_228 = (undefined8 **)0x0;
          local_220 = 0;
          puVar10 = local_1f8;
          if (0xf < local_1e0) {
            puVar10 = (undefined8 *)CONCAT71(local_1f8[0]._1_7_,(undefined1)local_1f8[0]);
          }
          if ((undefined8 ***)0x7fffffffffffffff < local_1e8) {
                    /* WARNING: Subroutine does not return */
            FUN_1e5dcc05ce0();
          }
          if (local_1e8 < (undefined8 ***)0x10) {
            local_228 = local_1e8;
            local_220 = 0xf;
            local_238 = (undefined8 **)*puVar10;
            ppuStack_230 = (undefined8 **)puVar10[1];
          }
          else {
            uVar12 = (ulonglong)local_1e8 | 0xf;
            if (uVar12 < 0x8000000000000000) {
              if (uVar12 < 0x16) {
                uVar12 = 0x16;
              }
            }
            else {
              uVar12 = 0x7fffffffffffffff;
            }
            local_238 = (undefined8 **)FUN_1e5dcc108e0(uVar12 + 1);
            local_228 = ppuVar3;
            local_220 = uVar12;
            FUN_1e5dd16b4d0(local_238,puVar10,(longlong)ppuVar3 + 1);
          }
          FUN_1e5dcc55850(uVar1,&local_238);
          uVar9 = FUN_1e5dcc0f400(&local_218,&local_1d0);
          FUN_1e5dcc55850(uVar1,uVar9);
          uVar9 = FUN_1e5dcc0f400(&local_218,&local_1b0);
          FUN_1e5dcc55850(uVar1,uVar9);
          local_140 = 9;
          local_138 = 0xf;
          local_150 = 0x6e69462e656c6966;
          uStack_148 = 100;
          FUN_1e5dcd4ce20(DAT_1e5dd769608,uVar1);
        }
        ppppuVar8 = (undefined8 ****)local_1d0;
        pppuVar13 = (undefined8 ***)local_1c0;
        local_res20 = ppuStack_1b8;
        pppuVar18 = (undefined8 ***)local_1a0;
        lVar15 = local_188;
        lVar2 = local_180;
      }
      local_190 = ppuStack_198;
      if (lVar15 != lVar2) {
        do {
          uVar1 = *(undefined8 *)(lVar15 + 0x20);
          local_120 = 9;
          local_118 = 0xf;
          local_130 = 0x6e69462e656c6966;
          uStack_128 = 100;
          cVar5 = FUN_1e5dcd4cb00(DAT_1e5dd769600,uVar1);
          ppuVar3 = local_1e8;
          uVar7 = (undefined4)((ulonglong)in_stack_fffffffffffffdb8 >> 0x20);
          if (cVar5 != '\0') {
            local_238 = (undefined8 **)0x0;
            ppuStack_230 = (undefined8 **)0x0;
            local_228 = (undefined8 **)0x0;
            local_220 = 0;
            puVar10 = local_1f8;
            if (0xf < local_1e0) {
              puVar10 = (undefined8 *)CONCAT71(local_1f8[0]._1_7_,(undefined1)local_1f8[0]);
            }
            if ((undefined8 ***)0x7fffffffffffffff < local_1e8) {
                    /* WARNING: Subroutine does not return */
              FUN_1e5dcc05ce0();
            }
            if (local_1e8 < (undefined8 ***)0x10) {
              local_228 = local_1e8;
              local_220 = 0xf;
              local_238 = (undefined8 **)*puVar10;
              ppuStack_230 = (undefined8 **)puVar10[1];
            }
            else {
              uVar12 = (ulonglong)local_1e8 | 0xf;
              if (uVar12 < 0x8000000000000000) {
                if (uVar12 < 0x16) {
                  uVar12 = 0x16;
                }
              }
              else {
                uVar12 = 0x7fffffffffffffff;
              }
              local_238 = (undefined8 **)FUN_1e5dcc108e0(uVar12 + 1);
              local_228 = ppuVar3;
              local_220 = uVar12;
              FUN_1e5dd16b4d0(local_238,puVar10,(longlong)ppuVar3 + 1);
            }
            FUN_1e5dcc55850(uVar1,&local_238);
            ppppuVar8 = (undefined8 ****)local_1d0;
            local_238 = (undefined8 **)0x0;
            ppuStack_230 = (undefined8 ***)0x0;
            local_228 = (undefined8 **)0x0;
            local_220 = 0;
            ppppuVar16 = &local_1d0;
            if ((undefined8 ***)0xf < local_res20) {
              ppppuVar16 = (undefined8 ****)local_1d0;
            }
            if ((undefined8 ***)0x7fffffffffffffff < pppuVar13) {
                    /* WARNING: Subroutine does not return */
              FUN_1e5dcc05ce0();
            }
            if (pppuVar13 < (undefined8 ***)0x10) {
              local_220 = 0xf;
              local_238 = *ppppuVar16;
              ppuStack_230 = ppppuVar16[1];
              local_228 = pppuVar13;
            }
            else {
              uVar12 = (ulonglong)pppuVar13 | 0xf;
              if (uVar12 < 0x8000000000000000) {
                if (uVar12 < 0x16) {
                  uVar12 = 0x16;
                }
              }
              else {
                uVar12 = 0x7fffffffffffffff;
              }
              local_238 = (undefined8 **)FUN_1e5dcc108e0(uVar12 + 1);
              local_228 = pppuVar13;
              local_220 = uVar12;
              FUN_1e5dd16b4d0(local_238,ppppuVar16,(longlong)pppuVar13 + 1);
            }
            FUN_1e5dcc55850(uVar1,&local_238);
            local_238 = (undefined8 **)0x0;
            ppuStack_230 = (undefined8 ***)0x0;
            local_228 = (undefined8 **)0x0;
            local_220 = 0;
            ppppuVar16 = &local_1b0;
            if ((undefined8 ***)0xf < local_190) {
              ppppuVar16 = (undefined8 ****)local_1b0;
            }
            if ((undefined8 ***)0x7fffffffffffffff < pppuVar18) {
                    /* WARNING: Subroutine does not return */
              FUN_1e5dcc05ce0();
            }
            if (pppuVar18 < (undefined8 ***)0x10) {
              local_220 = 0xf;
              local_238 = *ppppuVar16;
              ppuStack_230 = ppppuVar16[1];
              local_228 = pppuVar18;
            }
            else {
              uVar12 = (ulonglong)pppuVar18 | 0xf;
              if (uVar12 < 0x8000000000000000) {
                if (uVar12 < 0x16) {
                  uVar12 = 0x16;
                }
              }
              else {
                uVar12 = 0x7fffffffffffffff;
              }
              local_238 = (undefined8 **)FUN_1e5dcc108e0(uVar12 + 1);
              local_228 = pppuVar18;
              local_220 = uVar12;
              FUN_1e5dd16b4d0(local_238,ppppuVar16,(longlong)pppuVar18 + 1);
            }
            FUN_1e5dcc55850(uVar1,&local_238);
            local_208 = 9;
            local_200 = 0xf;
            local_218 = 0x6e69462e656c6966;
            uStack_210 = 100;
            in_stack_fffffffffffffdb8 = CONCAT44(uVar7,1);
            uVar7 = FUN_1e5dcd4d410(DAT_1e5dd769600,uVar1,&local_218,3,in_stack_fffffffffffffdb8);
            cVar5 = FUN_1e5dcc55c00(uVar1,0xffffffff);
            if ((cVar5 != '\0') && (iVar6 = (*DAT_1e5dd3ea160)(uVar1,0xffffffff), iVar6 == 1)) {
              FUN_1e5dcc55e80(uVar1,uVar7);
              (*DAT_1e5dd3ea458)(param_1);
              (*DAT_1e5dd3ea458)(param_1);
              goto LAB_1e5dcd72273;
            }
            FUN_1e5dcc55e80(uVar1,uVar7);
          }
          lVar15 = lVar15 + 0x28;
          lVar14 = local_188;
        } while (lVar15 != lVar2);
        for (; lVar14 != local_180; lVar14 = lVar14 + 0x28) {
          uVar1 = *(undefined8 *)(lVar14 + 0x20);
          local_208 = 9;
          local_200 = 0xf;
          local_218 = 0x6e69462e656c6966;
          uStack_210 = 100;
          cVar5 = FUN_1e5dcd4cb00(DAT_1e5dd7696c8,uVar1);
          ppuVar3 = local_1e8;
          uVar7 = (undefined4)((ulonglong)in_stack_fffffffffffffdb8 >> 0x20);
          if (cVar5 != '\0') {
            local_238 = (undefined8 **)0x0;
            ppuStack_230 = (undefined8 **)0x0;
            local_228 = (undefined8 **)0x0;
            local_220 = 0;
            puVar10 = local_1f8;
            if (0xf < local_1e0) {
              puVar10 = (undefined8 *)CONCAT71(local_1f8[0]._1_7_,(undefined1)local_1f8[0]);
            }
            if ((undefined8 ***)0x7fffffffffffffff < local_1e8) {
                    /* WARNING: Subroutine does not return */
              FUN_1e5dcc05ce0();
            }
            if (local_1e8 < (undefined8 ***)0x10) {
              local_228 = local_1e8;
              local_220 = 0xf;
              local_238 = (undefined8 **)*puVar10;
              ppuStack_230 = (undefined8 **)puVar10[1];
            }
            else {
              uVar12 = (ulonglong)local_1e8 | 0xf;
              if (uVar12 < 0x8000000000000000) {
                if (uVar12 < 0x16) {
                  uVar12 = 0x16;
                }
              }
              else {
                uVar12 = 0x7fffffffffffffff;
              }
              local_238 = (undefined8 **)FUN_1e5dcc108e0(uVar12 + 1);
              local_228 = ppuVar3;
              local_220 = uVar12;
              FUN_1e5dd16b4d0(local_238,puVar10,(longlong)ppuVar3 + 1);
            }
            FUN_1e5dcc55850(uVar1,&local_238);
            ppppuVar8 = (undefined8 ****)local_1d0;
            local_238 = (undefined8 **)0x0;
            ppuStack_230 = (undefined8 ***)0x0;
            local_228 = (undefined8 **)0x0;
            local_220 = 0;
            ppppuVar16 = &local_1d0;
            if ((undefined8 ***)0xf < local_res20) {
              ppppuVar16 = (undefined8 ****)local_1d0;
            }
            if ((undefined8 ***)0x7fffffffffffffff < pppuVar13) {
                    /* WARNING: Subroutine does not return */
              FUN_1e5dcc05ce0();
            }
            if (pppuVar13 < (undefined8 ***)0x10) {
              local_220 = 0xf;
              local_238 = *ppppuVar16;
              ppuStack_230 = ppppuVar16[1];
              local_228 = pppuVar13;
            }
            else {
              uVar12 = (ulonglong)pppuVar13 | 0xf;
              if (uVar12 < 0x8000000000000000) {
                if (uVar12 < 0x16) {
                  uVar12 = 0x16;
                }
              }
              else {
                uVar12 = 0x7fffffffffffffff;
              }
              local_238 = (undefined8 **)FUN_1e5dcc108e0(uVar12 + 1);
              local_228 = pppuVar13;
              local_220 = uVar12;
              FUN_1e5dd16b4d0(local_238,ppppuVar16,(longlong)pppuVar13 + 1);
            }
            FUN_1e5dcc55850(uVar1,&local_238);
            local_238 = (undefined8 **)0x0;
            ppuStack_230 = (undefined8 ***)0x0;
            local_228 = (undefined8 **)0x0;
            local_220 = 0;
            ppppuVar16 = &local_1b0;
            if ((undefined8 ***)0xf < local_190) {
              ppppuVar16 = (undefined8 ****)local_1b0;
            }
            if ((undefined8 ***)0x7fffffffffffffff < pppuVar18) {
                    /* WARNING: Subroutine does not return */
              FUN_1e5dcc05ce0();
            }
            if (pppuVar18 < (undefined8 ***)0x10) {
              local_220 = 0xf;
              local_238 = *ppppuVar16;
              ppuStack_230 = ppppuVar16[1];
              local_228 = pppuVar18;
            }
            else {
              uVar12 = (ulonglong)pppuVar18 | 0xf;
              if (uVar12 < 0x8000000000000000) {
                if (uVar12 < 0x16) {
                  uVar12 = 0x16;
                }
              }
              else {
                uVar12 = 0x7fffffffffffffff;
              }
              local_238 = (undefined8 **)FUN_1e5dcc108e0(uVar12 + 1);
              local_228 = pppuVar18;
              local_220 = uVar12;
              FUN_1e5dd16b4d0(local_238,ppppuVar16,(longlong)pppuVar18 + 1);
            }
            FUN_1e5dcc55850(uVar1,&local_238);
            local_208 = 9;
            local_200 = 0xf;
            local_218 = 0x6e69462e656c6966;
            uStack_210 = 100;
            in_stack_fffffffffffffdb8 = CONCAT44(uVar7,2);
            uVar7 = FUN_1e5dcd4d410(DAT_1e5dd7696c8,uVar1,&local_218,3,in_stack_fffffffffffffdb8);
            iVar6 = (*DAT_1e5dd3ea118)(uVar1,0xffffffff);
            if (iVar6 != 0) {
              uVar9 = FUN_1e5dcc557e0(&local_218,uVar1);
              FUN_1e5dcc55850(param_1,uVar9);
              (*DAT_1e5dd3ea488)(param_1,2);
            }
            iVar6 = (*DAT_1e5dd3ea118)(uVar1,0xfffffffe);
            if (iVar6 != 0) {
              uVar9 = FUN_1e5dcc557e0(&local_218,uVar1);
              FUN_1e5dcc55850(param_1,uVar9);
              (*DAT_1e5dd3ea488)(param_1,1);
            }
            FUN_1e5dcc55e80(uVar1,uVar7);
          }
        }
      }
      local_res10 = (*DAT_1e5dd3ea770)(param_1);
LAB_1e5dcd72273:
      FUN_1e5dcc0eac0(&local_188);
      FUN_1e5dcc10ce0(local_68);
      FUN_1e5dcc10ce0(local_88);
      FUN_1e5dcc10ce0(local_a8);
      FUN_1e5dcc10ce0(local_c8);
      FUN_1e5dcc10ce0(local_e8);
      FUN_1e5dcc10ce0(local_108);
      if (0xf < local_1e0) {
        if ((0xfff < local_1e0 + 1) &&
           (0x1f < (CONCAT71(local_1f8[0]._1_7_,(undefined1)local_1f8[0]) -
                   *(longlong *)(CONCAT71(local_1f8[0]._1_7_,(undefined1)local_1f8[0]) + -8)) - 8U))
        {
                    /* WARNING: Subroutine does not return */
          _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
        }
        thunk_FUN_1e5dcd2e250();
      }
      local_1e8 = (undefined8 ***)0x0;
      local_1e0 = 0xf;
      local_1f8[0]._0_1_ = 0;
      pppuVar17 = (undefined8 ***)local_190;
      goto LAB_1e5dcd7232f;
    }
  }
  local_res10 = (*DAT_1e5dd3ea770)(param_1);
  ppppuVar8 = (undefined8 ****)local_1d0;
LAB_1e5dcd7232f:
  if ((undefined8 ***)0xf < pppuVar17) {
    if ((0xfff < (longlong)pppuVar17 + 1U) &&
       (0x1f < (ulonglong)((longlong)local_1b0 + (-8 - (longlong)local_1b0[-1])))) {
                    /* WARNING: Subroutine does not return */
      _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
    }
    thunk_FUN_1e5dcd2e250();
  }
  if ((undefined8 ***)0xf < local_res20) {
    ppppuVar16 = ppppuVar8;
    if ((0xfff < (longlong)local_res20 + 1U) &&
       (ppppuVar16 = (undefined8 ****)ppppuVar8[-1],
       0x1f < (ulonglong)((longlong)ppppuVar8 + (-8 - (longlong)ppppuVar16)))) {
                    /* WARNING: Subroutine does not return */
      _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
    }
    thunk_FUN_1e5dcd2e250(ppppuVar16);
  }
  return local_res10;
}

