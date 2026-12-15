/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcd6ff10
 * RVA: 0x16FF10
 * Ghidra symbol: FUN_1e5dcd6ff10
 * Signature: undefined FUN_1e5dcd6ff10(void)
 */

undefined4 FUN_1e5dcd6ff10(undefined8 param_1)

{
  undefined8 uVar1;
  undefined8 ****ppppuVar2;
  undefined8 ****ppppuVar3;
  undefined8 ****ppppuVar4;
  longlong lVar5;
  char cVar6;
  int iVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  undefined8 ******ppppppuVar10;
  undefined8 uVar11;
  undefined8 *puVar12;
  undefined8 *****pppppuVar13;
  undefined8 *****pppppuVar14;
  ulonglong uVar16;
  ulonglong uVar17;
  undefined8 *****pppppuVar18;
  longlong lVar19;
  longlong lVar20;
  undefined8 ******ppppppuVar21;
  undefined4 uVar22;
  undefined8 ****local_res10;
  undefined8 in_stack_fffffffffffffdb8;
  undefined8 ****local_238;
  undefined8 ****ppppuStack_230;
  undefined8 ****local_228;
  ulonglong local_220;
  undefined8 local_210;
  undefined8 uStack_208;
  undefined8 local_200;
  undefined8 local_1f8;
  undefined8 *****local_1f0;
  undefined8 ****ppppuStack_1e8;
  undefined8 ****local_1e0;
  undefined8 ****ppppuStack_1d8;
  undefined8 local_1d0 [2];
  ulonglong local_1c0;
  ulonglong local_1b8;
  undefined8 *****local_1b0;
  undefined8 ****ppppuStack_1a8;
  undefined8 ****local_1a0;
  undefined8 ****ppppuStack_198;
  longlong local_190;
  longlong local_188;
  undefined8 local_178;
  undefined8 uStack_170;
  undefined8 local_168;
  undefined8 local_160;
  undefined8 local_158;
  undefined8 uStack_150;
  undefined8 local_148;
  undefined8 local_140;
  undefined8 local_138;
  undefined8 uStack_130;
  undefined8 local_128;
  undefined8 local_120;
  undefined1 local_118 [32];
  undefined1 local_f8 [32];
  undefined1 local_d8 [32];
  undefined1 local_b8 [32];
  undefined1 local_98 [32];
  undefined1 local_78 [56];
  undefined8 *****pppppuVar15;
  
  ppppuStack_1e8 = (undefined8 *****)0x0;
  pppppuVar18 = (undefined8 *****)0x0;
  local_1e0 = (undefined8 *****)0x0;
  local_res10 = (undefined8 *****)0xf;
  ppppuStack_1d8 = (undefined8 *****)0xf;
  local_1f0 = (undefined8 ******)0x0;
  ppppuStack_1a8 = (undefined8 *****)0x0;
  local_1a0 = (undefined8 *****)0x0;
  pppppuVar15 = (undefined8 *****)0xf;
  pppppuVar14 = (undefined8 *****)0xf;
  ppppuStack_198 = (undefined8 *****)0xf;
  local_1b0 = (undefined8 ******)0x0;
  iVar7 = (*DAT_1e5dd3ea118)(param_1,1);
  if (iVar7 != 0) {
    ppppppuVar10 = (undefined8 ******)FUN_1e5dcc557e0(&local_210,param_1);
    pppppuVar13 = pppppuVar18;
    if (&local_1f0 != ppppppuVar10) {
      local_1f0 = *ppppppuVar10;
      ppppuStack_1e8 = ppppppuVar10[1];
      pppppuVar13 = ppppppuVar10[2];
      local_res10 = ppppppuVar10[3];
      ppppppuVar10[2] = (undefined8 *****)0x0;
      ppppppuVar10[3] = (undefined8 *****)0xf;
      *(undefined1 *)ppppppuVar10 = 0;
      local_1e0 = pppppuVar13;
      ppppuStack_1d8 = local_res10;
    }
    FUN_1e5dcc10ce0(&local_210);
    iVar7 = (*DAT_1e5dd3ea118)(param_1,2);
    if (iVar7 != 0) {
      ppppppuVar10 = (undefined8 ******)FUN_1e5dcc557e0(&local_210,param_1,2);
      if (&local_1b0 != ppppppuVar10) {
        local_1b0 = *ppppppuVar10;
        ppppuStack_1a8 = ppppppuVar10[1];
        pppppuVar18 = ppppppuVar10[2];
        pppppuVar15 = ppppppuVar10[3];
        ppppppuVar10[2] = (undefined8 *****)0x0;
        ppppppuVar10[3] = (undefined8 *****)0xf;
        *(undefined1 *)ppppppuVar10 = 0;
        local_1a0 = pppppuVar18;
        ppppuStack_198 = pppppuVar15;
      }
      FUN_1e5dcc10ce0(&local_210);
      FUN_1e5dcc52a80(local_1d0,param_1,1);
      FUN_1e5dcd6b8f0(local_118);
      FUN_1e5dcc2a700(local_118,"file.Size",9);
      ppppppuVar10 = &local_1f0;
      if ((undefined8 *****)0xf < local_res10) {
        ppppppuVar10 = (undefined8 ******)local_1f0;
      }
      FUN_1e5dcc2a700(local_f8,ppppppuVar10,pppppuVar13);
      ppppppuVar10 = &local_1b0;
      if ((undefined8 *****)0xf < pppppuVar15) {
        ppppppuVar10 = (undefined8 ******)local_1b0;
      }
      FUN_1e5dcc2a700(local_b8,ppppppuVar10,pppppuVar18);
      puVar12 = local_1d0;
      if (0xf < local_1b8) {
        puVar12 = (undefined8 *)CONCAT71(local_1d0[0]._1_7_,(undefined1)local_1d0[0]);
      }
      FUN_1e5dcc2a700(local_78,puVar12);
      FUN_1e5dcf2c770(local_118);
      FUN_1e5dcc57020(&local_190);
      lVar20 = local_188;
      pppppuVar14 = (undefined8 *****)ppppuStack_198;
      ppppuVar4 = local_1a0;
      ppppuVar3 = ppppuStack_1d8;
      ppppuVar2 = local_1e0;
      local_res10 = ppppuStack_1d8;
      ppppppuVar10 = (undefined8 ******)local_1f0;
      lVar19 = local_190;
      if (local_190 != local_188) {
        do {
          uVar1 = *(undefined8 *)(lVar19 + 0x20);
          local_168 = 9;
          local_160 = 0xf;
          local_178 = 0x7a69532e656c6966;
          uStack_170 = 0x65;
          cVar6 = FUN_1e5dcd4cb00(DAT_1e5dd769608,uVar1);
          if (cVar6 != '\0') {
            uVar11 = FUN_1e5dcc0f400(&local_210,local_1d0);
            FUN_1e5dcc55850(uVar1,uVar11);
            local_238 = (undefined8 ****)0x0;
            ppppuStack_230 = (undefined8 *****)0x0;
            local_228 = (undefined8 ****)0x0;
            local_220 = 0;
            ppppppuVar21 = &local_1f0;
            if ((undefined8 *****)0xf < ppppuVar3) {
              ppppppuVar21 = ppppppuVar10;
            }
            if ((undefined8 *****)0x7fffffffffffffff < ppppuVar2) {
                    /* WARNING: Subroutine does not return */
              FUN_1e5dcc05ce0();
            }
            if (ppppuVar2 < (undefined8 *****)0x10) {
              local_228 = ppppuVar2;
              local_220 = 0xf;
              local_238 = *ppppppuVar21;
              ppppuStack_230 = ppppppuVar21[1];
            }
            else {
              uVar17 = (ulonglong)ppppuVar2 | 0xf;
              if (uVar17 < 0x8000000000000000) {
                if (uVar17 < 0x16) {
                  uVar17 = 0x16;
                }
              }
              else {
                uVar17 = 0x7fffffffffffffff;
              }
              local_238 = (undefined8 ****)FUN_1e5dcc108e0(uVar17 + 1);
              local_228 = ppppuVar2;
              local_220 = uVar17;
              FUN_1e5dd16b4d0(local_238,ppppppuVar21,(longlong)ppppuVar2 + 1);
            }
            FUN_1e5dcc55850(uVar1,&local_238);
            local_238 = (undefined8 ****)0x0;
            ppppuStack_230 = (undefined8 *****)0x0;
            local_228 = (undefined8 ****)0x0;
            local_220 = 0;
            ppppppuVar10 = &local_1b0;
            if ((undefined8 *****)0xf < pppppuVar14) {
              ppppppuVar10 = (undefined8 ******)local_1b0;
            }
            if ((undefined8 *****)0x7fffffffffffffff < ppppuVar4) {
                    /* WARNING: Subroutine does not return */
              FUN_1e5dcc05ce0();
            }
            if (ppppuVar4 < (undefined8 *****)0x10) {
              local_228 = ppppuVar4;
              local_220 = 0xf;
              local_238 = *ppppppuVar10;
              ppppuStack_230 = ppppppuVar10[1];
            }
            else {
              uVar17 = (ulonglong)ppppuVar4 | 0xf;
              if (uVar17 < 0x8000000000000000) {
                if (uVar17 < 0x16) {
                  uVar17 = 0x16;
                }
              }
              else {
                uVar17 = 0x7fffffffffffffff;
              }
              local_238 = (undefined8 ****)FUN_1e5dcc108e0(uVar17 + 1);
              local_228 = ppppuVar4;
              local_220 = uVar17;
              FUN_1e5dd16b4d0(local_238,ppppppuVar10,(longlong)ppppuVar4 + 1);
            }
            FUN_1e5dcc55850(uVar1,&local_238);
            local_148 = 9;
            local_140 = 0xf;
            local_158 = 0x7a69532e656c6966;
            uStack_150 = 0x65;
            FUN_1e5dcd4ce20(DAT_1e5dd769608,uVar1);
            ppppppuVar10 = (undefined8 ******)local_1f0;
          }
          lVar5 = local_188;
          lVar19 = lVar19 + 0x28;
        } while (lVar19 != lVar20);
        lVar20 = local_190;
        if (local_190 != local_188) {
          do {
            uVar1 = *(undefined8 *)(lVar20 + 0x20);
            local_128 = 9;
            local_120 = 0xf;
            local_138 = 0x7a69532e656c6966;
            uStack_130 = 0x65;
            cVar6 = FUN_1e5dcd4cb00(DAT_1e5dd769600,uVar1);
            uVar17 = local_1c0;
            uVar8 = (undefined4)((ulonglong)in_stack_fffffffffffffdb8 >> 0x20);
            if (cVar6 != '\0') {
              local_238 = (undefined8 ****)0x0;
              ppppuStack_230 = (undefined8 ****)0x0;
              local_228 = (undefined8 ****)0x0;
              local_220 = 0;
              puVar12 = local_1d0;
              if (0xf < local_1b8) {
                puVar12 = (undefined8 *)CONCAT71(local_1d0[0]._1_7_,(undefined1)local_1d0[0]);
              }
              if (0x7fffffffffffffff < local_1c0) {
                    /* WARNING: Subroutine does not return */
                FUN_1e5dcc05ce0();
              }
              if (local_1c0 < 0x10) {
                local_228 = (undefined8 ****)local_1c0;
                local_220 = 0xf;
                local_238 = (undefined8 ****)*puVar12;
                ppppuStack_230 = (undefined8 ****)puVar12[1];
              }
              else {
                uVar16 = local_1c0 | 0xf;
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
                FUN_1e5dd16b4d0(local_238,puVar12,uVar17 + 1);
              }
              FUN_1e5dcc55850(uVar1,&local_238);
              local_238 = (undefined8 ****)0x0;
              ppppuStack_230 = (undefined8 *****)0x0;
              local_228 = (undefined8 ****)0x0;
              local_220 = 0;
              ppppppuVar10 = &local_1f0;
              if ((undefined8 *****)0xf < ppppuVar3) {
                ppppppuVar10 = (undefined8 ******)local_1f0;
              }
              if ((undefined8 *****)0x7fffffffffffffff < ppppuVar2) {
                    /* WARNING: Subroutine does not return */
                FUN_1e5dcc05ce0();
              }
              if (ppppuVar2 < (undefined8 *****)0x10) {
                local_228 = ppppuVar2;
                local_220 = 0xf;
                local_238 = *ppppppuVar10;
                ppppuStack_230 = ppppppuVar10[1];
              }
              else {
                uVar17 = (ulonglong)ppppuVar2 | 0xf;
                if (uVar17 < 0x8000000000000000) {
                  if (uVar17 < 0x16) {
                    uVar17 = 0x16;
                  }
                }
                else {
                  uVar17 = 0x7fffffffffffffff;
                }
                local_238 = (undefined8 ****)FUN_1e5dcc108e0(uVar17 + 1);
                local_228 = ppppuVar2;
                local_220 = uVar17;
                FUN_1e5dd16b4d0(local_238,ppppppuVar10,(longlong)ppppuVar2 + 1);
              }
              FUN_1e5dcc55850(uVar1,&local_238);
              local_238 = (undefined8 ****)0x0;
              ppppuStack_230 = (undefined8 *****)0x0;
              local_228 = (undefined8 ****)0x0;
              local_220 = 0;
              ppppppuVar10 = &local_1b0;
              if ((undefined8 *****)0xf < pppppuVar14) {
                ppppppuVar10 = (undefined8 ******)local_1b0;
              }
              if ((undefined8 *****)0x7fffffffffffffff < ppppuVar4) {
                    /* WARNING: Subroutine does not return */
                FUN_1e5dcc05ce0();
              }
              if (ppppuVar4 < (undefined8 *****)0x10) {
                local_228 = ppppuVar4;
                local_220 = 0xf;
                local_238 = *ppppppuVar10;
                ppppuStack_230 = ppppppuVar10[1];
              }
              else {
                uVar17 = (ulonglong)ppppuVar4 | 0xf;
                if (uVar17 < 0x8000000000000000) {
                  if (uVar17 < 0x16) {
                    uVar17 = 0x16;
                  }
                }
                else {
                  uVar17 = 0x7fffffffffffffff;
                }
                local_238 = (undefined8 ****)FUN_1e5dcc108e0(uVar17 + 1);
                local_228 = ppppuVar4;
                local_220 = uVar17;
                FUN_1e5dd16b4d0(local_238,ppppppuVar10,(longlong)ppppuVar4 + 1);
              }
              FUN_1e5dcc55850(uVar1,&local_238);
              local_200 = 9;
              local_1f8 = 0xf;
              local_210 = 0x7a69532e656c6966;
              uStack_208 = 0x65;
              uVar9 = 1;
              in_stack_fffffffffffffdb8 = CONCAT44(uVar8,1);
              uVar8 = FUN_1e5dcd4d410(DAT_1e5dd769600,uVar1,&local_210,3,in_stack_fffffffffffffdb8);
              cVar6 = FUN_1e5dcc55c00(uVar1,0xffffffff);
              if ((cVar6 != '\0') && (iVar7 = (*DAT_1e5dd3ea160)(uVar1,0xffffffff), iVar7 == 1)) {
                FUN_1e5dcc55e80(uVar1,uVar8);
                (*DAT_1e5dd3ea590)(param_1,0);
                goto LAB_1e5dcd7098b;
              }
              FUN_1e5dcc55e80(uVar1,uVar8);
            }
            lVar20 = lVar20 + 0x28;
            lVar19 = local_190;
          } while (lVar20 != lVar5);
          for (; lVar19 != local_188; lVar19 = lVar19 + 0x28) {
            uVar1 = *(undefined8 *)(lVar19 + 0x20);
            local_200 = 9;
            local_1f8 = 0xf;
            local_210 = 0x7a69532e656c6966;
            uStack_208 = 0x65;
            cVar6 = FUN_1e5dcd4cb00(DAT_1e5dd7696c8,uVar1);
            uVar17 = local_1c0;
            uVar8 = (undefined4)((ulonglong)in_stack_fffffffffffffdb8 >> 0x20);
            if (cVar6 != '\0') {
              local_238 = (undefined8 ****)0x0;
              ppppuStack_230 = (undefined8 ****)0x0;
              local_228 = (undefined8 ****)0x0;
              local_220 = 0;
              puVar12 = local_1d0;
              if (0xf < local_1b8) {
                puVar12 = (undefined8 *)CONCAT71(local_1d0[0]._1_7_,(undefined1)local_1d0[0]);
              }
              if (0x7fffffffffffffff < local_1c0) {
                    /* WARNING: Subroutine does not return */
                FUN_1e5dcc05ce0();
              }
              if (local_1c0 < 0x10) {
                local_228 = (undefined8 ****)local_1c0;
                local_220 = 0xf;
                local_238 = (undefined8 ****)*puVar12;
                ppppuStack_230 = (undefined8 ****)puVar12[1];
              }
              else {
                uVar16 = local_1c0 | 0xf;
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
                FUN_1e5dd16b4d0(local_238,puVar12,uVar17 + 1);
              }
              FUN_1e5dcc55850(uVar1,&local_238);
              local_238 = (undefined8 ****)0x0;
              ppppuStack_230 = (undefined8 *****)0x0;
              local_228 = (undefined8 ****)0x0;
              local_220 = 0;
              ppppppuVar10 = &local_1f0;
              if ((undefined8 *****)0xf < ppppuVar3) {
                ppppppuVar10 = (undefined8 ******)local_1f0;
              }
              if ((undefined8 *****)0x7fffffffffffffff < ppppuVar2) {
                    /* WARNING: Subroutine does not return */
                FUN_1e5dcc05ce0();
              }
              if (ppppuVar2 < (undefined8 *****)0x10) {
                local_228 = ppppuVar2;
                local_220 = 0xf;
                local_238 = *ppppppuVar10;
                ppppuStack_230 = ppppppuVar10[1];
              }
              else {
                uVar17 = (ulonglong)ppppuVar2 | 0xf;
                if (uVar17 < 0x8000000000000000) {
                  if (uVar17 < 0x16) {
                    uVar17 = 0x16;
                  }
                }
                else {
                  uVar17 = 0x7fffffffffffffff;
                }
                local_238 = (undefined8 ****)FUN_1e5dcc108e0(uVar17 + 1);
                local_228 = ppppuVar2;
                local_220 = uVar17;
                FUN_1e5dd16b4d0(local_238,ppppppuVar10,(longlong)ppppuVar2 + 1);
              }
              FUN_1e5dcc55850(uVar1,&local_238);
              local_238 = (undefined8 ****)0x0;
              ppppuStack_230 = (undefined8 *****)0x0;
              local_228 = (undefined8 ****)0x0;
              local_220 = 0;
              ppppppuVar10 = &local_1b0;
              if ((undefined8 *****)0xf < pppppuVar14) {
                ppppppuVar10 = (undefined8 ******)local_1b0;
              }
              if ((undefined8 *****)0x7fffffffffffffff < ppppuVar4) {
                    /* WARNING: Subroutine does not return */
                FUN_1e5dcc05ce0();
              }
              if (ppppuVar4 < (undefined8 *****)0x10) {
                local_228 = ppppuVar4;
                local_220 = 0xf;
                local_238 = *ppppppuVar10;
                ppppuStack_230 = ppppppuVar10[1];
              }
              else {
                uVar17 = (ulonglong)ppppuVar4 | 0xf;
                if (uVar17 < 0x8000000000000000) {
                  if (uVar17 < 0x16) {
                    uVar17 = 0x16;
                  }
                }
                else {
                  uVar17 = 0x7fffffffffffffff;
                }
                local_238 = (undefined8 ****)FUN_1e5dcc108e0(uVar17 + 1);
                local_228 = ppppuVar4;
                local_220 = uVar17;
                FUN_1e5dd16b4d0(local_238,ppppppuVar10,(longlong)ppppuVar4 + 1);
              }
              FUN_1e5dcc55850(uVar1,&local_238);
              local_200 = 9;
              local_1f8 = 0xf;
              local_210 = 0x7a69532e656c6966;
              uStack_208 = 0x65;
              uVar9 = 1;
              in_stack_fffffffffffffdb8 = CONCAT44(uVar8,1);
              uVar8 = FUN_1e5dcd4d410(DAT_1e5dd7696c8,uVar1,&local_210,3,in_stack_fffffffffffffdb8);
              iVar7 = (*DAT_1e5dd3ea130)(uVar1,0xffffffff);
              if (iVar7 != 0) {
                uVar22 = (*DAT_1e5dd3ea128)(uVar1,0xffffffff);
                FUN_1e5dcc55e80(uVar1,uVar8);
                (*DAT_1e5dd3ea590)(param_1,uVar22);
                goto LAB_1e5dcd7098b;
              }
              FUN_1e5dcc55e80(uVar1,uVar8);
            }
          }
        }
      }
      uVar9 = (*DAT_1e5dd3ea7b8)(param_1);
LAB_1e5dcd7098b:
      FUN_1e5dcc0eac0(&local_190);
      FUN_1e5dcc10ce0(local_78);
      FUN_1e5dcc10ce0(local_98);
      FUN_1e5dcc10ce0(local_b8);
      FUN_1e5dcc10ce0(local_d8);
      FUN_1e5dcc10ce0(local_f8);
      FUN_1e5dcc10ce0(local_118);
      if (0xf < local_1b8) {
        if ((0xfff < local_1b8 + 1) &&
           (0x1f < (CONCAT71(local_1d0[0]._1_7_,(undefined1)local_1d0[0]) -
                   *(longlong *)(CONCAT71(local_1d0[0]._1_7_,(undefined1)local_1d0[0]) + -8)) - 8U))
        {
                    /* WARNING: Subroutine does not return */
          _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
        }
        thunk_FUN_1e5dcd2e250();
      }
      local_1c0 = 0;
      local_1b8 = 0xf;
      local_1d0[0]._0_1_ = 0;
      goto LAB_1e5dcd70a6e;
    }
  }
  uVar9 = (*DAT_1e5dd3ea7b8)(param_1);
LAB_1e5dcd70a6e:
  pppppuVar18 = local_1f0;
  if ((undefined8 *****)0xf < pppppuVar14) {
    if ((0xfff < (longlong)pppppuVar14 + 1U) &&
       (0x1f < (ulonglong)((longlong)local_1b0 + (-8 - (longlong)local_1b0[-1])))) {
                    /* WARNING: Subroutine does not return */
      _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
    }
    thunk_FUN_1e5dcd2e250();
  }
  if ((undefined8 *****)0xf < local_res10) {
    ppppppuVar10 = (undefined8 ******)pppppuVar18;
    if ((0xfff < (longlong)local_res10 + 1U) &&
       (ppppppuVar10 = (undefined8 ******)pppppuVar18[-1],
       0x1f < (ulonglong)((longlong)pppppuVar18 + (-8 - (longlong)ppppppuVar10)))) {
                    /* WARNING: Subroutine does not return */
      _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
    }
    thunk_FUN_1e5dcd2e250(ppppppuVar10);
  }
  return uVar9;
}

