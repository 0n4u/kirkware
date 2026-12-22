/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcd6c830
 * RVA: 0x16C830
 * Ghidra symbol: FUN_1e5dcd6c830
 * Signature: undefined FUN_1e5dcd6c830(void)
 */

undefined4 FUN_1e5dcd6c830(undefined8 param_1)

{
  undefined8 uVar1;
  longlong lVar2;
  undefined8 ****ppppuVar3;
  undefined8 ****ppppuVar4;
  longlong lVar5;
  char cVar6;
  int iVar7;
  undefined4 uVar8;
  undefined8 ******ppppppuVar9;
  undefined8 uVar10;
  undefined8 *puVar11;
  undefined8 *****pppppuVar12;
  longlong lVar13;
  longlong lVar14;
  undefined8 *****pppppuVar15;
  ulonglong uVar16;
  ulonglong uVar17;
  undefined8 ******ppppppuVar18;
  undefined8 *****pppppuVar19;
  undefined4 local_res10;
  undefined8 ****local_res20;
  undefined8 in_stack_fffffffffffffdb8;
  undefined8 ****local_238;
  undefined8 ****ppppuStack_230;
  undefined8 ****local_228;
  ulonglong local_220;
  undefined8 local_218;
  undefined4 local_210;
  undefined2 local_20c;
  undefined2 local_20a;
  undefined8 local_208;
  undefined8 local_200;
  undefined8 local_1f0 [2];
  ulonglong local_1e0;
  ulonglong local_1d8;
  undefined8 *****local_1d0;
  undefined8 ****ppppuStack_1c8;
  undefined8 ****local_1c0;
  undefined8 ****ppppuStack_1b8;
  undefined8 *****local_1b0;
  undefined8 ****ppppuStack_1a8;
  undefined8 ****local_1a0;
  undefined8 ****ppppuStack_198;
  undefined8 ****local_190;
  longlong local_188;
  longlong local_180;
  undefined8 local_170;
  undefined4 local_168;
  undefined2 local_164;
  undefined2 local_162;
  undefined8 local_160;
  undefined8 local_158;
  undefined8 local_150;
  undefined4 local_148;
  undefined2 local_144;
  undefined2 local_142;
  undefined8 local_140;
  undefined8 local_138;
  undefined8 local_130;
  undefined4 local_128;
  undefined2 local_124;
  undefined2 local_122;
  undefined8 local_120;
  undefined8 local_118;
  undefined1 local_108 [32];
  undefined1 local_e8 [32];
  undefined1 local_c8 [32];
  undefined1 local_a8 [32];
  undefined1 local_88 [32];
  undefined1 local_68 [40];
  
  pppppuVar15 = (undefined8 *****)0x0;
  ppppuStack_1a8 = (undefined8 *****)0x0;
  local_1a0 = (undefined8 *****)0x0;
  local_res20 = (undefined8 *****)0xf;
  ppppuStack_198 = (undefined8 *****)0xf;
  local_1b0 = (undefined8 ******)0x0;
  ppppuStack_1c8 = (undefined8 *****)0x0;
  local_1c0 = (undefined8 *****)0x0;
  pppppuVar19 = (undefined8 *****)0xf;
  ppppuStack_1b8 = (undefined8 *****)0xf;
  local_1d0 = (undefined8 ******)0x0;
  local_res10 = 1;
  iVar7 = (*DAT_1e5dd3ea118)(param_1,1);
  if (iVar7 != 0) {
    ppppppuVar9 = (undefined8 ******)FUN_1e5dcc557e0(&local_218,param_1);
    pppppuVar12 = pppppuVar15;
    if (&local_1b0 != ppppppuVar9) {
      local_1b0 = *ppppppuVar9;
      ppppuStack_1a8 = ppppppuVar9[1];
      pppppuVar12 = ppppppuVar9[2];
      local_res20 = ppppppuVar9[3];
      ppppppuVar9[2] = (undefined8 *****)0x0;
      ppppppuVar9[3] = (undefined8 *****)0xf;
      *(undefined1 *)ppppppuVar9 = 0;
      local_1a0 = pppppuVar12;
      ppppuStack_198 = local_res20;
    }
    FUN_1e5dcc10ce0(&local_218);
    iVar7 = (*DAT_1e5dd3ea118)(param_1,2);
    if (iVar7 != 0) {
      ppppppuVar9 = (undefined8 ******)FUN_1e5dcc557e0(&local_218,param_1,2);
      if (&local_1d0 != ppppppuVar9) {
        local_1d0 = *ppppppuVar9;
        ppppuStack_1c8 = ppppppuVar9[1];
        pppppuVar15 = ppppppuVar9[2];
        pppppuVar19 = ppppppuVar9[3];
        ppppppuVar9[2] = (undefined8 *****)0x0;
        ppppppuVar9[3] = (undefined8 *****)0xf;
        *(undefined1 *)ppppppuVar9 = 0;
        local_1c0 = pppppuVar15;
        ppppuStack_1b8 = pppppuVar19;
      }
      FUN_1e5dcc10ce0(&local_218);
      FUN_1e5dcc52a80(local_1f0,param_1,1);
      FUN_1e5dcd6b8f0(local_108);
      FUN_1e5dcc2a700(local_108,"file.AsyncRead",0xe);
      ppppppuVar9 = &local_1b0;
      if ((undefined8 *****)0xf < local_res20) {
        ppppppuVar9 = (undefined8 ******)local_1b0;
      }
      FUN_1e5dcc2a700(local_e8,ppppppuVar9,pppppuVar12);
      ppppppuVar9 = &local_1d0;
      if ((undefined8 *****)0xf < pppppuVar19) {
        ppppppuVar9 = (undefined8 ******)local_1d0;
      }
      FUN_1e5dcc2a700(local_a8,ppppppuVar9,pppppuVar15);
      puVar11 = local_1f0;
      if (0xf < local_1d8) {
        puVar11 = (undefined8 *)CONCAT71(local_1f0[0]._1_7_,(undefined1)local_1f0[0]);
      }
      FUN_1e5dcc2a700(local_68,puVar11);
      FUN_1e5dcf2c770(local_108);
      FUN_1e5dcc57020(&local_188);
      lVar5 = local_180;
      ppppuVar4 = ppppuStack_1b8;
      ppppuVar3 = local_1c0;
      pppppuVar19 = local_1d0;
      local_190 = ppppuStack_1b8;
      ppppppuVar9 = (undefined8 ******)local_1b0;
      pppppuVar15 = (undefined8 *****)local_1a0;
      local_res20 = ppppuStack_198;
      lVar14 = local_188;
      lVar2 = local_180;
      for (lVar13 = local_188; local_1b0 = ppppppuVar9, local_1a0 = pppppuVar15,
          ppppuStack_198 = local_res20, local_188 = lVar14, local_180 = lVar2, lVar13 != lVar5;
          lVar13 = lVar13 + 0x28) {
        uVar1 = *(undefined8 *)(lVar13 + 0x20);
        local_162 = 0;
        local_160 = 0xe;
        local_158 = 0xf;
        local_170 = 0x7973412e656c6966;
        local_168 = 0x6552636e;
        local_164 = 0x6461;
        cVar6 = FUN_1e5dcd4cb00(DAT_1e5dd769608,uVar1);
        if (cVar6 != '\0') {
          uVar10 = FUN_1e5dcc0f400(&local_218,local_1f0);
          FUN_1e5dcc55850(uVar1,uVar10);
          uVar10 = FUN_1e5dcc0f400(&local_218,&local_1b0);
          FUN_1e5dcc55850(uVar1,uVar10);
          local_238 = (undefined8 ****)0x0;
          ppppuStack_230 = (undefined8 *****)0x0;
          local_228 = (undefined8 ****)0x0;
          local_220 = 0;
          ppppppuVar9 = &local_1d0;
          if ((undefined8 *****)0xf < ppppuVar4) {
            ppppppuVar9 = (undefined8 ******)pppppuVar19;
          }
          if ((undefined8 *****)0x7fffffffffffffff < ppppuVar3) {
                    /* WARNING: Subroutine does not return */
            FUN_1e5dcc05ce0();
          }
          if (ppppuVar3 < (undefined8 *****)0x10) {
            local_228 = ppppuVar3;
            local_220 = 0xf;
            local_238 = *ppppppuVar9;
            ppppuStack_230 = ppppppuVar9[1];
          }
          else {
            uVar17 = (ulonglong)ppppuVar3 | 0xf;
            if (uVar17 < 0x8000000000000000) {
              if (uVar17 < 0x16) {
                uVar17 = 0x16;
              }
            }
            else {
              uVar17 = 0x7fffffffffffffff;
            }
            local_238 = (undefined8 ****)FUN_1e5dcc108e0(uVar17 + 1);
            local_228 = ppppuVar3;
            local_220 = uVar17;
            FUN_1e5dd16b4d0(local_238,ppppppuVar9,(longlong)ppppuVar3 + 1);
          }
          FUN_1e5dcc55850(uVar1,&local_238);
          local_142 = 0;
          local_140 = 0xe;
          local_138 = 0xf;
          local_150 = 0x7973412e656c6966;
          local_148 = 0x6552636e;
          local_144 = 0x6461;
          FUN_1e5dcd4ce20(DAT_1e5dd769608,uVar1);
        }
        ppppppuVar9 = (undefined8 ******)local_1b0;
        pppppuVar15 = (undefined8 *****)local_1a0;
        local_res20 = ppppuStack_198;
        lVar14 = local_188;
        lVar2 = local_180;
      }
      if (lVar14 != lVar2) {
        do {
          uVar1 = *(undefined8 *)(lVar14 + 0x20);
          local_122 = 0;
          local_120 = 0xe;
          local_118 = 0xf;
          local_130 = 0x7973412e656c6966;
          local_128 = 0x6552636e;
          local_124 = 0x6461;
          cVar6 = FUN_1e5dcd4cb00(DAT_1e5dd769600,uVar1);
          uVar17 = local_1e0;
          uVar8 = (undefined4)((ulonglong)in_stack_fffffffffffffdb8 >> 0x20);
          if (cVar6 != '\0') {
            local_238 = (undefined8 ****)0x0;
            ppppuStack_230 = (undefined8 ****)0x0;
            local_228 = (undefined8 ****)0x0;
            local_220 = 0;
            puVar11 = local_1f0;
            if (0xf < local_1d8) {
              puVar11 = (undefined8 *)CONCAT71(local_1f0[0]._1_7_,(undefined1)local_1f0[0]);
            }
            if (0x7fffffffffffffff < local_1e0) {
                    /* WARNING: Subroutine does not return */
              FUN_1e5dcc05ce0();
            }
            if (local_1e0 < 0x10) {
              local_228 = (undefined8 ****)local_1e0;
              local_220 = 0xf;
              local_238 = (undefined8 ****)*puVar11;
              ppppuStack_230 = (undefined8 ****)puVar11[1];
            }
            else {
              uVar16 = local_1e0 | 0xf;
              if (uVar16 < 0x8000000000000000) {
                if (uVar16 < 0x16) {
                  uVar16 = 0x16;
                }
              }
              else {
                uVar16 = 0x7fffffffffffffff;
              }
              local_238 = (undefined8 ****)FUN_1e5dcc108e0(uVar16 + 1);
              local_228 = (undefined8 ****)uVar17;
              local_220 = uVar16;
              FUN_1e5dd16b4d0(local_238,puVar11,uVar17 + 1);
            }
            FUN_1e5dcc55850(uVar1,&local_238);
            ppppppuVar9 = (undefined8 ******)local_1b0;
            local_238 = (undefined8 ****)0x0;
            ppppuStack_230 = (undefined8 *****)0x0;
            local_228 = (undefined8 ****)0x0;
            local_220 = 0;
            ppppppuVar18 = &local_1b0;
            if ((undefined8 *****)0xf < local_res20) {
              ppppppuVar18 = (undefined8 ******)local_1b0;
            }
            if ((undefined8 *****)0x7fffffffffffffff < pppppuVar15) {
                    /* WARNING: Subroutine does not return */
              FUN_1e5dcc05ce0();
            }
            if (pppppuVar15 < (undefined8 *****)0x10) {
              local_220 = 0xf;
              local_238 = *ppppppuVar18;
              ppppuStack_230 = ppppppuVar18[1];
              local_228 = pppppuVar15;
            }
            else {
              uVar17 = (ulonglong)pppppuVar15 | 0xf;
              if (uVar17 < 0x8000000000000000) {
                if (uVar17 < 0x16) {
                  uVar17 = 0x16;
                }
              }
              else {
                uVar17 = 0x7fffffffffffffff;
              }
              local_238 = (undefined8 ****)FUN_1e5dcc108e0(uVar17 + 1);
              local_228 = pppppuVar15;
              local_220 = uVar17;
              FUN_1e5dd16b4d0(local_238,ppppppuVar18,(longlong)pppppuVar15 + 1);
            }
            FUN_1e5dcc55850(uVar1,&local_238);
            local_238 = (undefined8 ****)0x0;
            ppppuStack_230 = (undefined8 *****)0x0;
            local_228 = (undefined8 ****)0x0;
            local_220 = 0;
            ppppppuVar18 = &local_1d0;
            if ((undefined8 *****)0xf < local_190) {
              ppppppuVar18 = (undefined8 ******)local_1d0;
            }
            if ((undefined8 *****)0x7fffffffffffffff < ppppuVar3) {
                    /* WARNING: Subroutine does not return */
              FUN_1e5dcc05ce0();
            }
            if (ppppuVar3 < (undefined8 *****)0x10) {
              local_228 = ppppuVar3;
              local_220 = 0xf;
              local_238 = *ppppppuVar18;
              ppppuStack_230 = ppppppuVar18[1];
            }
            else {
              uVar17 = (ulonglong)ppppuVar3 | 0xf;
              if (uVar17 < 0x8000000000000000) {
                if (uVar17 < 0x16) {
                  uVar17 = 0x16;
                }
              }
              else {
                uVar17 = 0x7fffffffffffffff;
              }
              local_238 = (undefined8 ****)FUN_1e5dcc108e0(uVar17 + 1);
              local_228 = ppppuVar3;
              local_220 = uVar17;
              FUN_1e5dd16b4d0(local_238,ppppppuVar18,(longlong)ppppuVar3 + 1);
            }
            FUN_1e5dcc55850(uVar1,&local_238);
            local_20a = 0;
            local_208 = 0xe;
            local_200 = 0xf;
            local_218 = 0x7973412e656c6966;
            local_210 = 0x6552636e;
            local_20c = 0x6461;
            in_stack_fffffffffffffdb8 = CONCAT44(uVar8,1);
            uVar8 = FUN_1e5dcd4d410(DAT_1e5dd769600,uVar1,&local_218,3,in_stack_fffffffffffffdb8);
            cVar6 = FUN_1e5dcc55c00(uVar1,0xffffffff);
            if ((cVar6 != '\0') && (iVar7 = (*DAT_1e5dd3ea160)(uVar1,0xffffffff), iVar7 == 1)) {
              FUN_1e5dcc55e80(uVar1,uVar8);
              (*DAT_1e5dd3ea590)(param_1,0);
              goto LAB_1e5dcd6d2ca;
            }
            FUN_1e5dcc55e80(uVar1,uVar8);
          }
          lVar14 = lVar14 + 0x28;
          lVar13 = local_188;
        } while (lVar14 != lVar2);
        for (; lVar13 != local_180; lVar13 = lVar13 + 0x28) {
          uVar1 = *(undefined8 *)(lVar13 + 0x20);
          local_20a = 0;
          local_208 = 0xe;
          local_200 = 0xf;
          local_218 = 0x7973412e656c6966;
          local_210 = 0x6552636e;
          local_20c = 0x6461;
          cVar6 = FUN_1e5dcd4cb00(DAT_1e5dd7696c8,uVar1);
          uVar17 = local_1e0;
          uVar8 = (undefined4)((ulonglong)in_stack_fffffffffffffdb8 >> 0x20);
          if (cVar6 != '\0') {
            local_238 = (undefined8 ****)0x0;
            ppppuStack_230 = (undefined8 ****)0x0;
            local_228 = (undefined8 ****)0x0;
            local_220 = 0;
            puVar11 = local_1f0;
            if (0xf < local_1d8) {
              puVar11 = (undefined8 *)CONCAT71(local_1f0[0]._1_7_,(undefined1)local_1f0[0]);
            }
            if (0x7fffffffffffffff < local_1e0) {
                    /* WARNING: Subroutine does not return */
              FUN_1e5dcc05ce0();
            }
            if (local_1e0 < 0x10) {
              local_228 = (undefined8 ****)local_1e0;
              local_220 = 0xf;
              local_238 = (undefined8 ****)*puVar11;
              ppppuStack_230 = (undefined8 ****)puVar11[1];
            }
            else {
              uVar16 = local_1e0 | 0xf;
              if (uVar16 < 0x8000000000000000) {
                if (uVar16 < 0x16) {
                  uVar16 = 0x16;
                }
              }
              else {
                uVar16 = 0x7fffffffffffffff;
              }
              local_238 = (undefined8 ****)FUN_1e5dcc108e0(uVar16 + 1);
              local_228 = (undefined8 ****)uVar17;
              local_220 = uVar16;
              FUN_1e5dd16b4d0(local_238,puVar11,uVar17 + 1);
            }
            FUN_1e5dcc55850(uVar1,&local_238);
            ppppppuVar9 = (undefined8 ******)local_1b0;
            local_238 = (undefined8 ****)0x0;
            ppppuStack_230 = (undefined8 *****)0x0;
            local_228 = (undefined8 ****)0x0;
            local_220 = 0;
            ppppppuVar18 = &local_1b0;
            if ((undefined8 *****)0xf < local_res20) {
              ppppppuVar18 = (undefined8 ******)local_1b0;
            }
            if ((undefined8 *****)0x7fffffffffffffff < pppppuVar15) {
                    /* WARNING: Subroutine does not return */
              FUN_1e5dcc05ce0();
            }
            if (pppppuVar15 < (undefined8 *****)0x10) {
              local_220 = 0xf;
              local_238 = *ppppppuVar18;
              ppppuStack_230 = ppppppuVar18[1];
              local_228 = pppppuVar15;
            }
            else {
              uVar17 = (ulonglong)pppppuVar15 | 0xf;
              if (uVar17 < 0x8000000000000000) {
                if (uVar17 < 0x16) {
                  uVar17 = 0x16;
                }
              }
              else {
                uVar17 = 0x7fffffffffffffff;
              }
              local_238 = (undefined8 ****)FUN_1e5dcc108e0(uVar17 + 1);
              local_228 = pppppuVar15;
              local_220 = uVar17;
              FUN_1e5dd16b4d0(local_238,ppppppuVar18,(longlong)pppppuVar15 + 1);
            }
            FUN_1e5dcc55850(uVar1,&local_238);
            local_238 = (undefined8 ****)0x0;
            ppppuStack_230 = (undefined8 *****)0x0;
            local_228 = (undefined8 ****)0x0;
            local_220 = 0;
            ppppppuVar18 = &local_1d0;
            if ((undefined8 *****)0xf < local_190) {
              ppppppuVar18 = (undefined8 ******)local_1d0;
            }
            if ((undefined8 *****)0x7fffffffffffffff < ppppuVar3) {
                    /* WARNING: Subroutine does not return */
              FUN_1e5dcc05ce0();
            }
            if (ppppuVar3 < (undefined8 *****)0x10) {
              local_228 = ppppuVar3;
              local_220 = 0xf;
              local_238 = *ppppppuVar18;
              ppppuStack_230 = ppppppuVar18[1];
            }
            else {
              uVar17 = (ulonglong)ppppuVar3 | 0xf;
              if (uVar17 < 0x8000000000000000) {
                if (uVar17 < 0x16) {
                  uVar17 = 0x16;
                }
              }
              else {
                uVar17 = 0x7fffffffffffffff;
              }
              local_238 = (undefined8 ****)FUN_1e5dcc108e0(uVar17 + 1);
              local_228 = ppppuVar3;
              local_220 = uVar17;
              FUN_1e5dd16b4d0(local_238,ppppppuVar18,(longlong)ppppuVar3 + 1);
            }
            FUN_1e5dcc55850(uVar1,&local_238);
            local_20a = 0;
            local_208 = 0xe;
            local_200 = 0xf;
            local_218 = 0x7973412e656c6966;
            local_210 = 0x6552636e;
            local_20c = 0x6461;
            in_stack_fffffffffffffdb8 = CONCAT44(uVar8,2);
            uVar8 = FUN_1e5dcd4d410(DAT_1e5dd7696c8,uVar1,&local_218,4,in_stack_fffffffffffffdb8);
            iVar7 = (*DAT_1e5dd3ea118)(uVar1,0xffffffff);
            if (iVar7 != 0) {
              uVar10 = FUN_1e5dcc557e0(&local_218,uVar1);
              FUN_1e5dcc55850(param_1,uVar10);
              (*DAT_1e5dd3ea488)(param_1,2);
            }
            iVar7 = (*DAT_1e5dd3ea118)(uVar1,0xfffffffe);
            if (iVar7 != 0) {
              uVar10 = FUN_1e5dcc557e0(&local_218,uVar1);
              FUN_1e5dcc55850(param_1,uVar10);
              (*DAT_1e5dd3ea488)(param_1,1);
            }
            FUN_1e5dcc55e80(uVar1,uVar8);
          }
        }
      }
      local_res10 = (*DAT_1e5dd3ea760)(param_1);
LAB_1e5dcd6d2ca:
      FUN_1e5dcc0eac0(&local_188);
      FUN_1e5dcc10ce0(local_68);
      FUN_1e5dcc10ce0(local_88);
      FUN_1e5dcc10ce0(local_a8);
      FUN_1e5dcc10ce0(local_c8);
      FUN_1e5dcc10ce0(local_e8);
      FUN_1e5dcc10ce0(local_108);
      if (0xf < local_1d8) {
        if ((0xfff < local_1d8 + 1) &&
           (0x1f < (CONCAT71(local_1f0[0]._1_7_,(undefined1)local_1f0[0]) -
                   *(longlong *)(CONCAT71(local_1f0[0]._1_7_,(undefined1)local_1f0[0]) + -8)) - 8U))
        {
                    /* WARNING: Subroutine does not return */
          _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
        }
        thunk_FUN_1e5dcd2e250();
      }
      local_1e0 = 0;
      local_1d8 = 0xf;
      local_1f0[0]._0_1_ = 0;
      pppppuVar19 = (undefined8 *****)local_190;
      goto LAB_1e5dcd6d386;
    }
  }
  local_res10 = (*DAT_1e5dd3ea760)(param_1);
  ppppppuVar9 = (undefined8 ******)local_1b0;
LAB_1e5dcd6d386:
  if ((undefined8 *****)0xf < pppppuVar19) {
    if ((0xfff < (longlong)pppppuVar19 + 1U) &&
       (0x1f < (ulonglong)((longlong)local_1d0 + (-8 - (longlong)local_1d0[-1])))) {
                    /* WARNING: Subroutine does not return */
      _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
    }
    thunk_FUN_1e5dcd2e250();
  }
  if ((undefined8 *****)0xf < local_res20) {
    ppppppuVar18 = ppppppuVar9;
    if ((0xfff < (longlong)local_res20 + 1U) &&
       (ppppppuVar18 = (undefined8 ******)ppppppuVar9[-1],
       0x1f < (ulonglong)((longlong)ppppppuVar9 + (-8 - (longlong)ppppppuVar18)))) {
                    /* WARNING: Subroutine does not return */
      _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
    }
    thunk_FUN_1e5dcd2e250(ppppppuVar18);
  }
  return local_res10;
}

