/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcd6ac50
 * RVA: 0x16AC50
 * Ghidra symbol: FUN_1e5dcd6ac50
 * Signature: undefined FUN_1e5dcd6ac50(void)
 */

undefined4 FUN_1e5dcd6ac50(undefined8 param_1)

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
  undefined8 ****local_res10;
  undefined8 in_stack_fffffffffffffdc8;
  undefined8 ****local_228;
  undefined8 ****ppppuStack_220;
  undefined8 ****local_218;
  ulonglong local_210;
  undefined8 local_200;
  undefined2 local_1f8;
  undefined1 local_1f6;
  undefined1 local_1f5;
  undefined4 local_1f4;
  undefined8 local_1f0;
  undefined8 local_1e8;
  undefined8 *****local_1e0;
  undefined8 ****ppppuStack_1d8;
  undefined8 ****local_1d0;
  undefined8 ****ppppuStack_1c8;
  undefined8 local_1c0 [2];
  ulonglong local_1b0;
  ulonglong local_1a8;
  undefined8 *****local_1a0;
  undefined8 ****ppppuStack_198;
  undefined8 ****local_190;
  undefined8 ****ppppuStack_188;
  longlong local_180;
  longlong local_178;
  undefined8 local_168;
  undefined2 local_160;
  undefined1 local_15e;
  undefined1 local_15d;
  undefined4 local_15c;
  undefined8 local_158;
  undefined8 local_150;
  undefined8 local_148;
  undefined2 local_140;
  undefined1 local_13e;
  undefined1 local_13d;
  undefined4 local_13c;
  undefined8 local_138;
  undefined8 local_130;
  undefined8 local_128;
  undefined2 local_120;
  undefined1 local_11e;
  undefined1 local_11d;
  undefined4 local_11c;
  undefined8 local_118;
  undefined8 local_110;
  undefined1 local_108 [32];
  undefined1 local_e8 [32];
  undefined1 local_c8 [32];
  undefined1 local_a8 [32];
  undefined1 local_88 [32];
  undefined1 local_68 [40];
  undefined8 *****pppppuVar15;
  
  ppppuStack_1d8 = (undefined8 *****)0x0;
  pppppuVar18 = (undefined8 *****)0x0;
  local_1d0 = (undefined8 *****)0x0;
  local_res10 = (undefined8 *****)0xf;
  ppppuStack_1c8 = (undefined8 *****)0xf;
  local_1e0 = (undefined8 ******)0x0;
  ppppuStack_198 = (undefined8 *****)0x0;
  local_190 = (undefined8 *****)0x0;
  pppppuVar15 = (undefined8 *****)0xf;
  pppppuVar14 = (undefined8 *****)0xf;
  ppppuStack_188 = (undefined8 *****)0xf;
  local_1a0 = (undefined8 ******)0x0;
  iVar7 = (*DAT_1e5dd3ea118)(param_1,1);
  if (iVar7 != 0) {
    ppppppuVar10 = (undefined8 ******)FUN_1e5dcc557e0(&local_200,param_1);
    pppppuVar13 = pppppuVar18;
    if (&local_1e0 != ppppppuVar10) {
      local_1e0 = *ppppppuVar10;
      ppppuStack_1d8 = ppppppuVar10[1];
      pppppuVar13 = ppppppuVar10[2];
      local_res10 = ppppppuVar10[3];
      ppppppuVar10[2] = (undefined8 *****)0x0;
      ppppppuVar10[3] = (undefined8 *****)0xf;
      *(undefined1 *)ppppppuVar10 = 0;
      local_1d0 = pppppuVar13;
      ppppuStack_1c8 = local_res10;
    }
    FUN_1e5dcc10ce0(&local_200);
    iVar7 = (*DAT_1e5dd3ea118)(param_1,2);
    if (iVar7 != 0) {
      ppppppuVar10 = (undefined8 ******)FUN_1e5dcc557e0(&local_200,param_1,2);
      if (&local_1a0 != ppppppuVar10) {
        local_1a0 = *ppppppuVar10;
        ppppuStack_198 = ppppppuVar10[1];
        pppppuVar18 = ppppppuVar10[2];
        pppppuVar15 = ppppppuVar10[3];
        ppppppuVar10[2] = (undefined8 *****)0x0;
        ppppppuVar10[3] = (undefined8 *****)0xf;
        *(undefined1 *)ppppppuVar10 = 0;
        local_190 = pppppuVar18;
        ppppuStack_188 = pppppuVar15;
      }
      FUN_1e5dcc10ce0(&local_200);
      FUN_1e5dcc52a80(local_1c0,param_1,1);
      FUN_1e5dcd6b8f0(local_108);
      FUN_1e5dcc2a700(local_108,"file.Exists",0xb);
      ppppppuVar10 = &local_1e0;
      if ((undefined8 *****)0xf < local_res10) {
        ppppppuVar10 = (undefined8 ******)local_1e0;
      }
      FUN_1e5dcc2a700(local_e8,ppppppuVar10,pppppuVar13);
      ppppppuVar10 = &local_1a0;
      if ((undefined8 *****)0xf < pppppuVar15) {
        ppppppuVar10 = (undefined8 ******)local_1a0;
      }
      FUN_1e5dcc2a700(local_a8,ppppppuVar10,pppppuVar18);
      puVar12 = local_1c0;
      if (0xf < local_1a8) {
        puVar12 = (undefined8 *)CONCAT71(local_1c0[0]._1_7_,(undefined1)local_1c0[0]);
      }
      FUN_1e5dcc2a700(local_68,puVar12);
      FUN_1e5dcf2c770(local_108);
      FUN_1e5dcc57020(&local_180);
      lVar20 = local_178;
      pppppuVar14 = (undefined8 *****)ppppuStack_188;
      ppppuVar4 = local_190;
      ppppuVar3 = ppppuStack_1c8;
      ppppuVar2 = local_1d0;
      local_res10 = ppppuStack_1c8;
      ppppppuVar10 = (undefined8 ******)local_1e0;
      lVar19 = local_180;
      if (local_180 != local_178) {
        do {
          uVar1 = *(undefined8 *)(lVar19 + 0x20);
          local_15c = 0;
          local_158 = 0xb;
          local_150 = 0xf;
          local_168 = 0x6978452e656c6966;
          local_160 = 0x7473;
          local_15e = 0x73;
          local_15d = 0;
          cVar6 = FUN_1e5dcd4cb00(DAT_1e5dd769608,uVar1);
          if (cVar6 != '\0') {
            uVar11 = FUN_1e5dcc0f400(&local_200,local_1c0);
            FUN_1e5dcc55850(uVar1,uVar11);
            local_228 = (undefined8 ****)0x0;
            ppppuStack_220 = (undefined8 *****)0x0;
            local_218 = (undefined8 ****)0x0;
            local_210 = 0;
            ppppppuVar21 = &local_1e0;
            if ((undefined8 *****)0xf < ppppuVar3) {
              ppppppuVar21 = ppppppuVar10;
            }
            if ((undefined8 *****)0x7fffffffffffffff < ppppuVar2) {
                    /* WARNING: Subroutine does not return */
              FUN_1e5dcc05ce0();
            }
            if (ppppuVar2 < (undefined8 *****)0x10) {
              local_218 = ppppuVar2;
              local_210 = 0xf;
              local_228 = *ppppppuVar21;
              ppppuStack_220 = ppppppuVar21[1];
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
              local_228 = (undefined8 ****)FUN_1e5dcc108e0(uVar17 + 1);
              local_218 = ppppuVar2;
              local_210 = uVar17;
              FUN_1e5dd16b4d0(local_228,ppppppuVar21,(longlong)ppppuVar2 + 1);
            }
            FUN_1e5dcc55850(uVar1,&local_228);
            local_228 = (undefined8 ****)0x0;
            ppppuStack_220 = (undefined8 *****)0x0;
            local_218 = (undefined8 ****)0x0;
            local_210 = 0;
            ppppppuVar10 = &local_1a0;
            if ((undefined8 *****)0xf < pppppuVar14) {
              ppppppuVar10 = (undefined8 ******)local_1a0;
            }
            if ((undefined8 *****)0x7fffffffffffffff < ppppuVar4) {
                    /* WARNING: Subroutine does not return */
              FUN_1e5dcc05ce0();
            }
            if (ppppuVar4 < (undefined8 *****)0x10) {
              local_218 = ppppuVar4;
              local_210 = 0xf;
              local_228 = *ppppppuVar10;
              ppppuStack_220 = ppppppuVar10[1];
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
              local_228 = (undefined8 ****)FUN_1e5dcc108e0(uVar17 + 1);
              local_218 = ppppuVar4;
              local_210 = uVar17;
              FUN_1e5dd16b4d0(local_228,ppppppuVar10,(longlong)ppppuVar4 + 1);
            }
            FUN_1e5dcc55850(uVar1,&local_228);
            local_13c = 0;
            local_138 = 0xb;
            local_130 = 0xf;
            local_148 = 0x6978452e656c6966;
            local_140 = 0x7473;
            local_13e = 0x73;
            local_13d = 0;
            FUN_1e5dcd4ce20(DAT_1e5dd769608,uVar1);
            ppppppuVar10 = (undefined8 ******)local_1e0;
          }
          lVar5 = local_178;
          lVar19 = lVar19 + 0x28;
        } while (lVar19 != lVar20);
        lVar20 = local_180;
        if (local_180 != local_178) {
          do {
            uVar1 = *(undefined8 *)(lVar20 + 0x20);
            local_11c = 0;
            local_118 = 0xb;
            local_110 = 0xf;
            local_128 = 0x6978452e656c6966;
            local_120 = 0x7473;
            local_11e = 0x73;
            local_11d = 0;
            cVar6 = FUN_1e5dcd4cb00(DAT_1e5dd769600,uVar1);
            uVar17 = local_1b0;
            uVar8 = (undefined4)((ulonglong)in_stack_fffffffffffffdc8 >> 0x20);
            if (cVar6 != '\0') {
              local_228 = (undefined8 ****)0x0;
              ppppuStack_220 = (undefined8 ****)0x0;
              local_218 = (undefined8 ****)0x0;
              local_210 = 0;
              puVar12 = local_1c0;
              if (0xf < local_1a8) {
                puVar12 = (undefined8 *)CONCAT71(local_1c0[0]._1_7_,(undefined1)local_1c0[0]);
              }
              if (0x7fffffffffffffff < local_1b0) {
                    /* WARNING: Subroutine does not return */
                FUN_1e5dcc05ce0();
              }
              if (local_1b0 < 0x10) {
                local_218 = (undefined8 ****)local_1b0;
                local_210 = 0xf;
                local_228 = (undefined8 ****)*puVar12;
                ppppuStack_220 = (undefined8 ****)puVar12[1];
              }
              else {
                uVar16 = local_1b0 | 0xf;
                if (uVar16 < 0x8000000000000000) {
                  if (uVar16 < 0x16) {
                    uVar16 = 0x16;
                  }
                }
                else {
                  uVar16 = 0x7fffffffffffffff;
                }
                local_228 = (undefined8 ****)FUN_1e5dcc108e0(uVar16 + 1);
                local_218 = (undefined8 ****)uVar17;
                local_210 = uVar16;
                FUN_1e5dd16b4d0(local_228,puVar12,uVar17 + 1);
              }
              FUN_1e5dcc55850(uVar1,&local_228);
              local_228 = (undefined8 ****)0x0;
              ppppuStack_220 = (undefined8 *****)0x0;
              local_218 = (undefined8 ****)0x0;
              local_210 = 0;
              ppppppuVar10 = &local_1e0;
              if ((undefined8 *****)0xf < ppppuVar3) {
                ppppppuVar10 = (undefined8 ******)local_1e0;
              }
              if ((undefined8 *****)0x7fffffffffffffff < ppppuVar2) {
                    /* WARNING: Subroutine does not return */
                FUN_1e5dcc05ce0();
              }
              if (ppppuVar2 < (undefined8 *****)0x10) {
                local_218 = ppppuVar2;
                local_210 = 0xf;
                local_228 = *ppppppuVar10;
                ppppuStack_220 = ppppppuVar10[1];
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
                local_228 = (undefined8 ****)FUN_1e5dcc108e0(uVar17 + 1);
                local_218 = ppppuVar2;
                local_210 = uVar17;
                FUN_1e5dd16b4d0(local_228,ppppppuVar10,(longlong)ppppuVar2 + 1);
              }
              FUN_1e5dcc55850(uVar1,&local_228);
              local_228 = (undefined8 ****)0x0;
              ppppuStack_220 = (undefined8 *****)0x0;
              local_218 = (undefined8 ****)0x0;
              local_210 = 0;
              ppppppuVar10 = &local_1a0;
              if ((undefined8 *****)0xf < pppppuVar14) {
                ppppppuVar10 = (undefined8 ******)local_1a0;
              }
              if ((undefined8 *****)0x7fffffffffffffff < ppppuVar4) {
                    /* WARNING: Subroutine does not return */
                FUN_1e5dcc05ce0();
              }
              if (ppppuVar4 < (undefined8 *****)0x10) {
                local_218 = ppppuVar4;
                local_210 = 0xf;
                local_228 = *ppppppuVar10;
                ppppuStack_220 = ppppppuVar10[1];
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
                local_228 = (undefined8 ****)FUN_1e5dcc108e0(uVar17 + 1);
                local_218 = ppppuVar4;
                local_210 = uVar17;
                FUN_1e5dd16b4d0(local_228,ppppppuVar10,(longlong)ppppuVar4 + 1);
              }
              FUN_1e5dcc55850(uVar1,&local_228);
              local_1f4 = 0;
              local_1f0 = 0xb;
              local_1e8 = 0xf;
              local_200 = 0x6978452e656c6966;
              local_1f8 = 0x7473;
              local_1f6 = 0x73;
              local_1f5 = 0;
              uVar9 = 1;
              in_stack_fffffffffffffdc8 = CONCAT44(uVar8,1);
              uVar8 = FUN_1e5dcd4d410(DAT_1e5dd769600,uVar1,&local_200,3,in_stack_fffffffffffffdc8);
              cVar6 = FUN_1e5dcc55c00(uVar1,0xffffffff);
              if ((cVar6 != '\0') && (iVar7 = (*DAT_1e5dd3ea160)(uVar1,0xffffffff), iVar7 == 1)) {
                FUN_1e5dcc55e80(uVar1,uVar8);
                (*DAT_1e5dd3ea598)(param_1,0);
                goto LAB_1e5dcd6b704;
              }
              FUN_1e5dcc55e80(uVar1,uVar8);
            }
            lVar20 = lVar20 + 0x28;
            lVar19 = local_180;
          } while (lVar20 != lVar5);
          for (; lVar19 != local_178; lVar19 = lVar19 + 0x28) {
            uVar1 = *(undefined8 *)(lVar19 + 0x20);
            local_1f4 = 0;
            local_1f0 = 0xb;
            local_1e8 = 0xf;
            local_200 = 0x6978452e656c6966;
            local_1f8 = 0x7473;
            local_1f6 = 0x73;
            local_1f5 = 0;
            cVar6 = FUN_1e5dcd4cb00(DAT_1e5dd7696c8,uVar1);
            uVar17 = local_1b0;
            uVar8 = (undefined4)((ulonglong)in_stack_fffffffffffffdc8 >> 0x20);
            if (cVar6 != '\0') {
              local_228 = (undefined8 ****)0x0;
              ppppuStack_220 = (undefined8 ****)0x0;
              local_218 = (undefined8 ****)0x0;
              local_210 = 0;
              puVar12 = local_1c0;
              if (0xf < local_1a8) {
                puVar12 = (undefined8 *)CONCAT71(local_1c0[0]._1_7_,(undefined1)local_1c0[0]);
              }
              if (0x7fffffffffffffff < local_1b0) {
                    /* WARNING: Subroutine does not return */
                FUN_1e5dcc05ce0();
              }
              if (local_1b0 < 0x10) {
                local_218 = (undefined8 ****)local_1b0;
                local_210 = 0xf;
                local_228 = (undefined8 ****)*puVar12;
                ppppuStack_220 = (undefined8 ****)puVar12[1];
              }
              else {
                uVar16 = local_1b0 | 0xf;
                if (uVar16 < 0x8000000000000000) {
                  if (uVar16 < 0x16) {
                    uVar16 = 0x16;
                  }
                }
                else {
                  uVar16 = 0x7fffffffffffffff;
                }
                local_228 = (undefined8 ****)FUN_1e5dcc108e0(uVar16 + 1);
                local_218 = (undefined8 ****)uVar17;
                local_210 = uVar16;
                FUN_1e5dd16b4d0(local_228,puVar12,uVar17 + 1);
              }
              FUN_1e5dcc55850(uVar1,&local_228);
              local_228 = (undefined8 ****)0x0;
              ppppuStack_220 = (undefined8 *****)0x0;
              local_218 = (undefined8 ****)0x0;
              local_210 = 0;
              ppppppuVar10 = &local_1e0;
              if ((undefined8 *****)0xf < ppppuVar3) {
                ppppppuVar10 = (undefined8 ******)local_1e0;
              }
              if ((undefined8 *****)0x7fffffffffffffff < ppppuVar2) {
                    /* WARNING: Subroutine does not return */
                FUN_1e5dcc05ce0();
              }
              if (ppppuVar2 < (undefined8 *****)0x10) {
                local_218 = ppppuVar2;
                local_210 = 0xf;
                local_228 = *ppppppuVar10;
                ppppuStack_220 = ppppppuVar10[1];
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
                local_228 = (undefined8 ****)FUN_1e5dcc108e0(uVar17 + 1);
                local_218 = ppppuVar2;
                local_210 = uVar17;
                FUN_1e5dd16b4d0(local_228,ppppppuVar10,(longlong)ppppuVar2 + 1);
              }
              FUN_1e5dcc55850(uVar1,&local_228);
              local_228 = (undefined8 ****)0x0;
              ppppuStack_220 = (undefined8 *****)0x0;
              local_218 = (undefined8 ****)0x0;
              local_210 = 0;
              ppppppuVar10 = &local_1a0;
              if ((undefined8 *****)0xf < pppppuVar14) {
                ppppppuVar10 = (undefined8 ******)local_1a0;
              }
              if ((undefined8 *****)0x7fffffffffffffff < ppppuVar4) {
                    /* WARNING: Subroutine does not return */
                FUN_1e5dcc05ce0();
              }
              if (ppppuVar4 < (undefined8 *****)0x10) {
                local_218 = ppppuVar4;
                local_210 = 0xf;
                local_228 = *ppppppuVar10;
                ppppuStack_220 = ppppppuVar10[1];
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
                local_228 = (undefined8 ****)FUN_1e5dcc108e0(uVar17 + 1);
                local_218 = ppppuVar4;
                local_210 = uVar17;
                FUN_1e5dd16b4d0(local_228,ppppppuVar10,(longlong)ppppuVar4 + 1);
              }
              FUN_1e5dcc55850(uVar1,&local_228);
              local_1f4 = 0;
              local_1f0 = 0xb;
              local_1e8 = 0xf;
              local_200 = 0x6978452e656c6966;
              local_1f8 = 0x7473;
              local_1f6 = 0x73;
              local_1f5 = 0;
              uVar9 = 1;
              in_stack_fffffffffffffdc8 = CONCAT44(uVar8,1);
              uVar8 = FUN_1e5dcd4d410(DAT_1e5dd7696c8,uVar1,&local_200,3,in_stack_fffffffffffffdc8);
              cVar6 = FUN_1e5dcc55c00(uVar1,0xffffffff);
              if (cVar6 != '\0') {
                iVar7 = (*DAT_1e5dd3ea160)(uVar1,0xffffffff);
                FUN_1e5dcc55e80(uVar1,uVar8);
                (*DAT_1e5dd3ea598)(param_1,iVar7 != 0);
                goto LAB_1e5dcd6b704;
              }
              FUN_1e5dcc55e80(uVar1,uVar8);
            }
          }
        }
      }
      uVar9 = (*DAT_1e5dd3ea748)(param_1);
LAB_1e5dcd6b704:
      FUN_1e5dcc0eac0(&local_180);
      FUN_1e5dcc10ce0(local_68);
      FUN_1e5dcc10ce0(local_88);
      FUN_1e5dcc10ce0(local_a8);
      FUN_1e5dcc10ce0(local_c8);
      FUN_1e5dcc10ce0(local_e8);
      FUN_1e5dcc10ce0(local_108);
      if (0xf < local_1a8) {
        if ((0xfff < local_1a8 + 1) &&
           (0x1f < (CONCAT71(local_1c0[0]._1_7_,(undefined1)local_1c0[0]) -
                   *(longlong *)(CONCAT71(local_1c0[0]._1_7_,(undefined1)local_1c0[0]) + -8)) - 8U))
        {
                    /* WARNING: Subroutine does not return */
          _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
        }
        thunk_FUN_1e5dcd2e250();
      }
      local_1b0 = 0;
      local_1a8 = 0xf;
      local_1c0[0]._0_1_ = 0;
      goto LAB_1e5dcd6b7ec;
    }
  }
  uVar9 = (*DAT_1e5dd3ea748)(param_1);
LAB_1e5dcd6b7ec:
  pppppuVar18 = local_1e0;
  if ((undefined8 *****)0xf < pppppuVar14) {
    if ((0xfff < (longlong)pppppuVar14 + 1U) &&
       (0x1f < (ulonglong)((longlong)local_1a0 + (-8 - (longlong)local_1a0[-1])))) {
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

