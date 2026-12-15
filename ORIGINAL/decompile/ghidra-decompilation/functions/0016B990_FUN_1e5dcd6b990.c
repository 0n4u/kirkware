/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcd6b990
 * RVA: 0x16B990
 * Ghidra symbol: FUN_1e5dcd6b990
 * Signature: undefined FUN_1e5dcd6b990(void)
 */

undefined4 FUN_1e5dcd6b990(undefined8 param_1)

{
  undefined8 uVar1;
  longlong lVar2;
  longlong lVar3;
  char cVar4;
  int iVar5;
  undefined4 uVar6;
  undefined8 *******pppppppuVar7;
  undefined8 uVar8;
  undefined1 *puVar9;
  undefined8 ******ppppppuVar10;
  ulonglong uVar11;
  ulonglong uVar12;
  undefined8 ******ppppppuVar13;
  longlong lVar14;
  longlong lVar15;
  undefined8 ******ppppppuVar16;
  undefined8 ******ppppppuVar17;
  undefined8 *****local_res10;
  undefined8 *****local_res18;
  undefined8 in_stack_fffffffffffffd98;
  undefined8 *****local_258;
  undefined8 *****pppppuStack_250;
  undefined8 *****local_248;
  ulonglong local_240;
  undefined8 *local_238;
  undefined8 local_230;
  undefined8 uStack_228;
  undefined8 local_220;
  undefined8 local_218;
  undefined1 local_210;
  undefined7 uStack_20f;
  ulonglong local_200;
  ulonglong local_1f8;
  undefined8 ******local_1f0;
  undefined8 *****pppppuStack_1e8;
  undefined8 *****local_1e0;
  undefined8 *****pppppuStack_1d8;
  undefined8 ******local_1d0;
  undefined8 *****pppppuStack_1c8;
  undefined8 *****local_1c0;
  undefined8 *****pppppuStack_1b8;
  undefined8 ******local_1b0;
  undefined8 *****pppppuStack_1a8;
  undefined8 *****local_1a0;
  undefined8 *****pppppuStack_198;
  undefined8 *****local_190;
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
  
  pppppuStack_1e8 = (undefined8 ******)0x0;
  ppppppuVar10 = (undefined8 ******)0x0;
  local_1e0 = (undefined8 ******)0x0;
  local_res18 = (undefined8 ******)0xf;
  pppppuStack_1d8 = (undefined8 ******)0xf;
  local_1f0 = (undefined8 *******)0x0;
  pppppuStack_1c8 = (undefined8 ******)0x0;
  ppppppuVar16 = (undefined8 ******)0x0;
  local_1c0 = (undefined8 ******)0x0;
  local_res10 = (undefined8 ******)0xf;
  pppppuStack_1b8 = (undefined8 ******)0xf;
  local_1d0 = (undefined8 *******)0x0;
  pppppuStack_1a8 = (undefined8 ******)0x0;
  ppppppuVar13 = (undefined8 ******)0x0;
  local_1a0 = (undefined8 ******)0x0;
  ppppppuVar17 = (undefined8 ******)0xf;
  pppppuStack_198 = (undefined8 ******)0xf;
  local_1b0 = (undefined8 *******)0x0;
  iVar5 = (*DAT_1e5dd3ea118)(param_1,1);
  if (iVar5 != 0) {
    pppppppuVar7 = (undefined8 *******)FUN_1e5dcc557e0(&local_230,param_1);
    if (&local_1f0 != pppppppuVar7) {
      local_1f0 = *pppppppuVar7;
      pppppuStack_1e8 = pppppppuVar7[1];
      ppppppuVar10 = pppppppuVar7[2];
      local_res18 = pppppppuVar7[3];
      pppppppuVar7[2] = (undefined8 ******)0x0;
      pppppppuVar7[3] = (undefined8 ******)0xf;
      *(undefined1 *)pppppppuVar7 = 0;
      local_1e0 = ppppppuVar10;
      pppppuStack_1d8 = local_res18;
    }
    FUN_1e5dcc10ce0(&local_230);
    iVar5 = (*DAT_1e5dd3ea118)(param_1,2);
    if (iVar5 != 0) {
      pppppppuVar7 = (undefined8 *******)FUN_1e5dcc557e0(&local_230,param_1);
      if (&local_1d0 != pppppppuVar7) {
        local_1d0 = *pppppppuVar7;
        pppppuStack_1c8 = pppppppuVar7[1];
        ppppppuVar16 = pppppppuVar7[2];
        local_res10 = pppppppuVar7[3];
        pppppppuVar7[2] = (undefined8 ******)0x0;
        pppppppuVar7[3] = (undefined8 ******)0xf;
        *(undefined1 *)pppppppuVar7 = 0;
        local_1c0 = ppppppuVar16;
        pppppuStack_1b8 = local_res10;
      }
      FUN_1e5dcc10ce0(&local_230);
      iVar5 = (*DAT_1e5dd3ea118)(param_1,3);
      if (iVar5 != 0) {
        pppppppuVar7 = (undefined8 *******)FUN_1e5dcc557e0(&local_230,param_1,3);
        if (&local_1b0 != pppppppuVar7) {
          local_1b0 = *pppppppuVar7;
          pppppuStack_1a8 = pppppppuVar7[1];
          ppppppuVar13 = pppppppuVar7[2];
          ppppppuVar17 = pppppppuVar7[3];
          pppppppuVar7[2] = (undefined8 ******)0x0;
          pppppppuVar7[3] = (undefined8 ******)0xf;
          *(undefined1 *)pppppppuVar7 = 0;
          local_1a0 = ppppppuVar13;
          pppppuStack_198 = ppppppuVar17;
        }
        FUN_1e5dcc10ce0(&local_230);
        FUN_1e5dcc52a80(&local_210,param_1,1);
        FUN_1e5dcd6b8f0(local_108);
        FUN_1e5dcc2a700(local_108,"file.Open",9);
        pppppppuVar7 = &local_1f0;
        if ((undefined8 ******)0xf < local_res18) {
          pppppppuVar7 = (undefined8 *******)local_1f0;
        }
        FUN_1e5dcc2a700(local_e8,pppppppuVar7,ppppppuVar10);
        pppppppuVar7 = &local_1d0;
        if ((undefined8 ******)0xf < local_res10) {
          pppppppuVar7 = (undefined8 *******)local_1d0;
        }
        FUN_1e5dcc2a700(local_c8,pppppppuVar7,ppppppuVar16);
        pppppppuVar7 = &local_1b0;
        if ((undefined8 ******)0xf < ppppppuVar17) {
          pppppppuVar7 = (undefined8 *******)local_1b0;
        }
        FUN_1e5dcc2a700(local_a8,pppppppuVar7,ppppppuVar13);
        puVar9 = &local_210;
        if (0xf < local_1f8) {
          puVar9 = (undefined1 *)CONCAT71(uStack_20f,local_210);
        }
        FUN_1e5dcc2a700(local_68,puVar9);
        FUN_1e5dcf2c770(local_108);
        FUN_1e5dcc57020(&local_188);
        lVar3 = local_180;
        ppppppuVar10 = (undefined8 ******)local_1e0;
        local_res18 = pppppuStack_1d8;
        ppppppuVar16 = (undefined8 ******)local_1c0;
        local_res10 = pppppuStack_1b8;
        ppppppuVar13 = (undefined8 ******)local_1a0;
        lVar15 = local_188;
        lVar2 = local_180;
        for (lVar14 = local_188; local_1e0 = ppppppuVar10, pppppuStack_1d8 = local_res18,
            local_1c0 = ppppppuVar16, pppppuStack_1b8 = local_res10, local_1a0 = ppppppuVar13,
            local_188 = lVar15, local_180 = lVar2, lVar14 != lVar3; lVar14 = lVar14 + 0x28) {
          uVar1 = *(undefined8 *)(lVar14 + 0x20);
          local_160 = 9;
          local_158 = 0xf;
          local_170 = 0x65704f2e656c6966;
          uStack_168 = 0x6e;
          cVar4 = FUN_1e5dcd4cb00(DAT_1e5dd769608,uVar1);
          if (cVar4 != '\0') {
            uVar8 = FUN_1e5dcc0f400(&local_230,&local_210);
            FUN_1e5dcc55850(uVar1,uVar8);
            uVar8 = FUN_1e5dcc0f400(&local_230,&local_1f0);
            FUN_1e5dcc55850(uVar1,uVar8);
            uVar8 = FUN_1e5dcc0f400(&local_230,&local_1d0);
            FUN_1e5dcc55850(uVar1,uVar8);
            uVar8 = FUN_1e5dcc0f400(&local_230,&local_1b0);
            FUN_1e5dcc55850(uVar1,uVar8);
            local_140 = 9;
            local_138 = 0xf;
            local_150 = 0x65704f2e656c6966;
            uStack_148 = 0x6e;
            FUN_1e5dcd4ce20(DAT_1e5dd769608,uVar1);
          }
          ppppppuVar10 = (undefined8 ******)local_1e0;
          local_res18 = pppppuStack_1d8;
          ppppppuVar16 = (undefined8 ******)local_1c0;
          local_res10 = pppppuStack_1b8;
          ppppppuVar13 = (undefined8 ******)local_1a0;
          lVar15 = local_188;
          lVar2 = local_180;
        }
        local_190 = pppppuStack_198;
        if (lVar15 != lVar2) {
          do {
            uVar1 = *(undefined8 *)(lVar15 + 0x20);
            local_120 = 9;
            local_118 = 0xf;
            local_130 = 0x65704f2e656c6966;
            uStack_128 = 0x6e;
            cVar4 = FUN_1e5dcd4cb00(DAT_1e5dd769600,uVar1);
            uVar12 = local_200;
            uVar6 = (undefined4)((ulonglong)in_stack_fffffffffffffd98 >> 0x20);
            if (cVar4 != '\0') {
              local_258 = (undefined8 *****)0x0;
              pppppuStack_250 = (undefined8 *****)0x0;
              local_248 = (undefined8 *****)0x0;
              local_240 = 0;
              local_238 = (undefined8 *)&local_210;
              if (0xf < local_1f8) {
                local_238 = (undefined8 *)CONCAT71(uStack_20f,local_210);
              }
              if (0x7fffffffffffffff < local_200) {
                    /* WARNING: Subroutine does not return */
                FUN_1e5dcc05ce0();
              }
              if (local_200 < 0x10) {
                local_248 = (undefined8 *****)local_200;
                local_240 = 0xf;
                local_258 = (undefined8 *****)*local_238;
                pppppuStack_250 = (undefined8 *****)local_238[1];
              }
              else {
                uVar11 = local_200 | 0xf;
                if (uVar11 < 0x8000000000000000) {
                  if (uVar11 < 0x16) {
                    uVar11 = 0x16;
                  }
                }
                else {
                  uVar11 = 0x7fffffffffffffff;
                }
                local_258 = (undefined8 *****)FUN_1e5dcc108e0(uVar11 + 1);
                local_248 = (undefined8 *****)uVar12;
                local_240 = uVar11;
                FUN_1e5dd16b4d0(local_258,local_238,uVar12 + 1);
              }
              FUN_1e5dcc55850(uVar1,&local_258);
              local_258 = (undefined8 *****)0x0;
              pppppuStack_250 = (undefined8 ******)0x0;
              local_248 = (undefined8 *****)0x0;
              local_240 = 0;
              pppppppuVar7 = &local_1f0;
              if ((undefined8 ******)0xf < local_res18) {
                pppppppuVar7 = (undefined8 *******)local_1f0;
              }
              if ((undefined8 ******)0x7fffffffffffffff < ppppppuVar10) {
                    /* WARNING: Subroutine does not return */
                FUN_1e5dcc05ce0();
              }
              if (ppppppuVar10 < (undefined8 ******)0x10) {
                local_240 = 0xf;
                local_258 = *pppppppuVar7;
                pppppuStack_250 = pppppppuVar7[1];
                local_248 = ppppppuVar10;
              }
              else {
                uVar12 = (ulonglong)ppppppuVar10 | 0xf;
                if (uVar12 < 0x8000000000000000) {
                  if (uVar12 < 0x16) {
                    uVar12 = 0x16;
                  }
                }
                else {
                  uVar12 = 0x7fffffffffffffff;
                }
                local_258 = (undefined8 *****)FUN_1e5dcc108e0(uVar12 + 1);
                local_248 = ppppppuVar10;
                local_240 = uVar12;
                FUN_1e5dd16b4d0(local_258,pppppppuVar7,(longlong)ppppppuVar10 + 1);
              }
              FUN_1e5dcc55850(uVar1,&local_258);
              local_258 = (undefined8 *****)0x0;
              pppppuStack_250 = (undefined8 ******)0x0;
              local_248 = (undefined8 *****)0x0;
              local_240 = 0;
              pppppppuVar7 = &local_1d0;
              if ((undefined8 ******)0xf < local_res10) {
                pppppppuVar7 = (undefined8 *******)local_1d0;
              }
              if ((undefined8 ******)0x7fffffffffffffff < ppppppuVar16) {
                    /* WARNING: Subroutine does not return */
                FUN_1e5dcc05ce0();
              }
              if (ppppppuVar16 < (undefined8 ******)0x10) {
                local_240 = 0xf;
                local_258 = *pppppppuVar7;
                pppppuStack_250 = pppppppuVar7[1];
                local_248 = ppppppuVar16;
              }
              else {
                uVar12 = (ulonglong)ppppppuVar16 | 0xf;
                if (uVar12 < 0x8000000000000000) {
                  if (uVar12 < 0x16) {
                    uVar12 = 0x16;
                  }
                }
                else {
                  uVar12 = 0x7fffffffffffffff;
                }
                local_258 = (undefined8 *****)FUN_1e5dcc108e0(uVar12 + 1);
                local_248 = ppppppuVar16;
                local_240 = uVar12;
                FUN_1e5dd16b4d0(local_258,pppppppuVar7,(longlong)ppppppuVar16 + 1);
              }
              FUN_1e5dcc55850(uVar1,&local_258);
              local_258 = (undefined8 *****)0x0;
              pppppuStack_250 = (undefined8 ******)0x0;
              local_248 = (undefined8 *****)0x0;
              local_240 = 0;
              pppppppuVar7 = &local_1b0;
              if ((undefined8 ******)0xf < local_190) {
                pppppppuVar7 = (undefined8 *******)local_1b0;
              }
              if ((undefined8 ******)0x7fffffffffffffff < ppppppuVar13) {
                    /* WARNING: Subroutine does not return */
                FUN_1e5dcc05ce0();
              }
              if (ppppppuVar13 < (undefined8 ******)0x10) {
                local_240 = 0xf;
                local_258 = *pppppppuVar7;
                pppppuStack_250 = pppppppuVar7[1];
                local_248 = ppppppuVar13;
              }
              else {
                uVar12 = (ulonglong)ppppppuVar13 | 0xf;
                if (uVar12 < 0x8000000000000000) {
                  if (uVar12 < 0x16) {
                    uVar12 = 0x16;
                  }
                }
                else {
                  uVar12 = 0x7fffffffffffffff;
                }
                local_258 = (undefined8 *****)FUN_1e5dcc108e0(uVar12 + 1);
                local_248 = ppppppuVar13;
                local_240 = uVar12;
                FUN_1e5dd16b4d0(local_258,pppppppuVar7,(longlong)ppppppuVar13 + 1);
              }
              FUN_1e5dcc55850(uVar1,&local_258);
              local_220 = 9;
              local_218 = 0xf;
              local_230 = 0x65704f2e656c6966;
              uStack_228 = 0x6e;
              in_stack_fffffffffffffd98 = CONCAT44(uVar6,1);
              uVar6 = FUN_1e5dcd4d410(DAT_1e5dd769600,uVar1,&local_230,4,in_stack_fffffffffffffd98);
              cVar4 = FUN_1e5dcc55c00(uVar1,0xffffffff);
              if ((cVar4 != '\0') && (iVar5 = (*DAT_1e5dd3ea160)(uVar1,0xffffffff), iVar5 == 1)) {
                FUN_1e5dcc55e80(uVar1,uVar6);
                uVar6 = 0;
                goto LAB_1e5dcd6c621;
              }
              FUN_1e5dcc55e80(uVar1,uVar6);
            }
            lVar15 = lVar15 + 0x28;
            lVar14 = local_188;
          } while (lVar15 != lVar2);
          for (; lVar14 != local_180; lVar14 = lVar14 + 0x28) {
            uVar1 = *(undefined8 *)(lVar14 + 0x20);
            local_220 = 9;
            local_218 = 0xf;
            local_230 = 0x65704f2e656c6966;
            uStack_228 = 0x6e;
            cVar4 = FUN_1e5dcd4cb00(DAT_1e5dd7696c8,uVar1);
            uVar12 = local_200;
            uVar6 = (undefined4)((ulonglong)in_stack_fffffffffffffd98 >> 0x20);
            if (cVar4 != '\0') {
              local_258 = (undefined8 *****)0x0;
              pppppuStack_250 = (undefined8 *****)0x0;
              local_248 = (undefined8 *****)0x0;
              local_240 = 0;
              local_238 = (undefined8 *)&local_210;
              if (0xf < local_1f8) {
                local_238 = (undefined8 *)CONCAT71(uStack_20f,local_210);
              }
              if (0x7fffffffffffffff < local_200) {
                    /* WARNING: Subroutine does not return */
                FUN_1e5dcc05ce0();
              }
              if (local_200 < 0x10) {
                local_248 = (undefined8 *****)local_200;
                local_240 = 0xf;
                local_258 = (undefined8 *****)*local_238;
                pppppuStack_250 = (undefined8 *****)local_238[1];
              }
              else {
                uVar11 = local_200 | 0xf;
                if (uVar11 < 0x8000000000000000) {
                  if (uVar11 < 0x16) {
                    uVar11 = 0x16;
                  }
                }
                else {
                  uVar11 = 0x7fffffffffffffff;
                }
                local_258 = (undefined8 *****)FUN_1e5dcc108e0(uVar11 + 1);
                local_248 = (undefined8 *****)uVar12;
                local_240 = uVar11;
                FUN_1e5dd16b4d0(local_258,local_238,uVar12 + 1);
              }
              FUN_1e5dcc55850(uVar1,&local_258);
              local_258 = (undefined8 *****)0x0;
              pppppuStack_250 = (undefined8 ******)0x0;
              local_248 = (undefined8 *****)0x0;
              local_240 = 0;
              pppppppuVar7 = &local_1f0;
              if ((undefined8 ******)0xf < local_res18) {
                pppppppuVar7 = (undefined8 *******)local_1f0;
              }
              if ((undefined8 ******)0x7fffffffffffffff < ppppppuVar10) {
                    /* WARNING: Subroutine does not return */
                FUN_1e5dcc05ce0();
              }
              if (ppppppuVar10 < (undefined8 ******)0x10) {
                local_240 = 0xf;
                local_258 = *pppppppuVar7;
                pppppuStack_250 = pppppppuVar7[1];
                local_248 = ppppppuVar10;
              }
              else {
                uVar12 = (ulonglong)ppppppuVar10 | 0xf;
                if (uVar12 < 0x8000000000000000) {
                  if (uVar12 < 0x16) {
                    uVar12 = 0x16;
                  }
                }
                else {
                  uVar12 = 0x7fffffffffffffff;
                }
                local_258 = (undefined8 *****)FUN_1e5dcc108e0(uVar12 + 1);
                local_248 = ppppppuVar10;
                local_240 = uVar12;
                FUN_1e5dd16b4d0(local_258,pppppppuVar7,(longlong)ppppppuVar10 + 1);
              }
              FUN_1e5dcc55850(uVar1,&local_258);
              local_258 = (undefined8 *****)0x0;
              pppppuStack_250 = (undefined8 ******)0x0;
              local_248 = (undefined8 *****)0x0;
              local_240 = 0;
              pppppppuVar7 = &local_1d0;
              if ((undefined8 ******)0xf < local_res10) {
                pppppppuVar7 = (undefined8 *******)local_1d0;
              }
              if ((undefined8 ******)0x7fffffffffffffff < ppppppuVar16) {
                    /* WARNING: Subroutine does not return */
                FUN_1e5dcc05ce0();
              }
              if (ppppppuVar16 < (undefined8 ******)0x10) {
                local_240 = 0xf;
                local_258 = *pppppppuVar7;
                pppppuStack_250 = pppppppuVar7[1];
                local_248 = ppppppuVar16;
              }
              else {
                uVar12 = (ulonglong)ppppppuVar16 | 0xf;
                if (uVar12 < 0x8000000000000000) {
                  if (uVar12 < 0x16) {
                    uVar12 = 0x16;
                  }
                }
                else {
                  uVar12 = 0x7fffffffffffffff;
                }
                local_258 = (undefined8 *****)FUN_1e5dcc108e0(uVar12 + 1);
                local_248 = ppppppuVar16;
                local_240 = uVar12;
                FUN_1e5dd16b4d0(local_258,pppppppuVar7,(longlong)ppppppuVar16 + 1);
              }
              FUN_1e5dcc55850(uVar1,&local_258);
              local_258 = (undefined8 *****)0x0;
              pppppuStack_250 = (undefined8 ******)0x0;
              local_248 = (undefined8 *****)0x0;
              local_240 = 0;
              pppppppuVar7 = &local_1b0;
              if ((undefined8 ******)0xf < local_190) {
                pppppppuVar7 = (undefined8 *******)local_1b0;
              }
              if ((undefined8 ******)0x7fffffffffffffff < ppppppuVar13) {
                    /* WARNING: Subroutine does not return */
                FUN_1e5dcc05ce0();
              }
              if (ppppppuVar13 < (undefined8 ******)0x10) {
                local_240 = 0xf;
                local_258 = *pppppppuVar7;
                pppppuStack_250 = pppppppuVar7[1];
                local_248 = ppppppuVar13;
              }
              else {
                uVar12 = (ulonglong)ppppppuVar13 | 0xf;
                if (uVar12 < 0x8000000000000000) {
                  if (uVar12 < 0x16) {
                    uVar12 = 0x16;
                  }
                }
                else {
                  uVar12 = 0x7fffffffffffffff;
                }
                local_258 = (undefined8 *****)FUN_1e5dcc108e0(uVar12 + 1);
                local_248 = ppppppuVar13;
                local_240 = uVar12;
                FUN_1e5dd16b4d0(local_258,pppppppuVar7,(longlong)ppppppuVar13 + 1);
              }
              FUN_1e5dcc55850(uVar1,&local_258);
              local_220 = 9;
              local_218 = 0xf;
              local_230 = 0x65704f2e656c6966;
              uStack_228 = 0x6e;
              in_stack_fffffffffffffd98 = CONCAT44(uVar6,3);
              uVar6 = FUN_1e5dcd4d410(DAT_1e5dd7696c8,uVar1,&local_230,4,in_stack_fffffffffffffd98);
              iVar5 = (*DAT_1e5dd3ea118)(uVar1,0xffffffff);
              if (iVar5 != 0) {
                uVar8 = FUN_1e5dcc557e0(&local_230,uVar1);
                FUN_1e5dcc55850(param_1,uVar8);
                (*DAT_1e5dd3ea488)(param_1,3);
              }
              iVar5 = (*DAT_1e5dd3ea118)(uVar1,0xfffffffe);
              if (iVar5 != 0) {
                uVar8 = FUN_1e5dcc557e0(&local_230,uVar1);
                FUN_1e5dcc55850(param_1,uVar8);
                (*DAT_1e5dd3ea488)(param_1,2);
              }
              iVar5 = (*DAT_1e5dd3ea118)(uVar1,0xfffffffd);
              if (iVar5 != 0) {
                uVar8 = FUN_1e5dcc557e0(&local_230,uVar1);
                FUN_1e5dcc55850(param_1,uVar8);
                (*DAT_1e5dd3ea488)(param_1,1);
              }
              FUN_1e5dcc55e80(uVar1,uVar6);
            }
          }
        }
        uVar6 = (*DAT_1e5dd3ea758)(param_1);
LAB_1e5dcd6c621:
        FUN_1e5dcc0eac0(&local_188);
        FUN_1e5dcc10ce0(local_68);
        FUN_1e5dcc10ce0(local_88);
        FUN_1e5dcc10ce0(local_a8);
        FUN_1e5dcc10ce0(local_c8);
        FUN_1e5dcc10ce0(local_e8);
        FUN_1e5dcc10ce0(local_108);
        if (0xf < local_1f8) {
          if ((0xfff < local_1f8 + 1) &&
             (0x1f < (CONCAT71(uStack_20f,local_210) -
                     *(longlong *)(CONCAT71(uStack_20f,local_210) + -8)) - 8U)) {
                    /* WARNING: Subroutine does not return */
            _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
          }
          thunk_FUN_1e5dcd2e250();
        }
        local_200 = 0;
        local_1f8 = 0xf;
        local_210 = 0;
        ppppppuVar17 = (undefined8 ******)local_190;
        goto LAB_1e5dcd6c6d8;
      }
    }
  }
  uVar6 = (*DAT_1e5dd3ea758)(param_1);
LAB_1e5dcd6c6d8:
  ppppppuVar16 = local_1d0;
  ppppppuVar10 = local_1f0;
  if ((undefined8 ******)0xf < ppppppuVar17) {
    if ((0xfff < (longlong)ppppppuVar17 + 1U) &&
       (0x1f < (ulonglong)((longlong)local_1b0 + (-8 - (longlong)local_1b0[-1])))) {
                    /* WARNING: Subroutine does not return */
      _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
    }
    thunk_FUN_1e5dcd2e250();
  }
  if ((undefined8 ******)0xf < local_res10) {
    if ((0xfff < (longlong)local_res10 + 1U) &&
       (0x1f < (ulonglong)((longlong)ppppppuVar16 + (-8 - (longlong)ppppppuVar16[-1])))) {
                    /* WARNING: Subroutine does not return */
      _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
    }
    thunk_FUN_1e5dcd2e250();
  }
  if ((undefined8 ******)0xf < local_res18) {
    pppppppuVar7 = (undefined8 *******)ppppppuVar10;
    if ((0xfff < (longlong)local_res18 + 1U) &&
       (pppppppuVar7 = (undefined8 *******)ppppppuVar10[-1],
       0x1f < (ulonglong)((longlong)ppppppuVar10 + (-8 - (longlong)pppppppuVar7)))) {
                    /* WARNING: Subroutine does not return */
      _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
    }
    thunk_FUN_1e5dcd2e250(pppppppuVar7);
  }
  return uVar6;
}

