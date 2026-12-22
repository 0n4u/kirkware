/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcd82850
 * RVA: 0x182850
 * Ghidra symbol: FUN_1e5dcd82850
 * Signature: undefined FUN_1e5dcd82850(void)
 */

ulonglong FUN_1e5dcd82850(undefined8 param_1)

{
  undefined8 *puVar1;
  longlong lVar2;
  longlong lVar3;
  undefined8 *puVar4;
  char cVar5;
  int iVar6;
  undefined4 uVar7;
  uint uVar8;
  ulonglong uVar9;
  undefined8 uVar10;
  undefined8 uVar11;
  longlong lVar12;
  undefined8 *******pppppppuVar13;
  ulonglong uVar14;
  longlong *******ppppppplVar15;
  undefined8 *puVar16;
  longlong *plVar17;
  longlong *******ppppppplVar18;
  longlong local_res10;
  undefined8 in_stack_fffffffffffffcb8;
  longlong *****local_338;
  longlong *****ppppplStack_330;
  ulonglong local_328;
  ulonglong local_320;
  longlong *****local_318;
  longlong *****ppppplStack_310;
  ulonglong local_308;
  ulonglong local_300;
  longlong local_2f8;
  longlong lStack_2f0;
  ulonglong local_2e8;
  ulonglong local_2e0;
  undefined8 local_2d8;
  undefined8 uStack_2d0;
  undefined8 local_2c8;
  undefined8 local_2c0;
  undefined8 local_2b8;
  undefined8 uStack_2b0;
  undefined8 local_2a8;
  undefined8 local_2a0;
  longlong ******local_298 [2];
  ulonglong local_288;
  ulonglong local_280;
  undefined8 ******local_278 [2];
  ulonglong local_268;
  ulonglong local_260;
  undefined8 ******local_258 [2];
  ulonglong local_248;
  ulonglong local_240;
  longlong local_238;
  longlong local_230;
  undefined8 ******local_220 [2];
  ulonglong local_210;
  ulonglong local_208;
  undefined8 ******local_200 [2];
  ulonglong local_1f0;
  ulonglong local_1e8;
  undefined1 local_1d8 [8];
  undefined8 *local_1d0;
  longlong local_1c8;
  undefined1 local_1c0 [40];
  undefined1 local_198 [8];
  undefined8 *local_190;
  longlong local_188;
  undefined1 local_180 [40];
  undefined1 local_158 [32];
  undefined1 local_138 [32];
  undefined1 local_118 [32];
  undefined1 local_f8 [32];
  undefined1 local_d8 [32];
  undefined1 local_b8 [32];
  undefined1 local_98 [32];
  undefined1 local_78 [32];
  undefined1 local_58 [32];
  
  cVar5 = FUN_1e5dcc55ca0(param_1,1);
  if (cVar5 == '\0') {
    uVar9 = (*DAT_1e5dd3ea680)(param_1);
  }
  else {
    FUN_1e5dcc0ca20(local_278,"unknown");
    FUN_1e5dcc559b0(param_1,1,&DAT_1e5dd2695b0);
    iVar6 = (*DAT_1e5dd3ea118)(param_1,0xffffffff);
    if (iVar6 != 0) {
      uVar10 = FUN_1e5dcc557e0(&local_2d8,param_1,0xffffffff);
      FUN_1e5dcc1eb30(local_278,uVar10);
      FUN_1e5dcc10ce0(&local_2d8);
    }
    FUN_1e5dcc55e80(param_1,1);
    FUN_1e5dcc0ca20(local_200,&DAT_1e5dd26225c);
    FUN_1e5dcc559b0(param_1,1,"method");
    iVar6 = (*DAT_1e5dd3ea118)(param_1,0xffffffff);
    if (iVar6 != 0) {
      uVar10 = FUN_1e5dcc557e0(&local_2d8,param_1,0xffffffff);
      FUN_1e5dcc1eb30(local_200,uVar10);
      FUN_1e5dcc10ce0(&local_2d8);
    }
    FUN_1e5dcc55e80(param_1,1);
    FUN_1e5dcc0ca20(local_220,&DAT_1e5dd243c45);
    FUN_1e5dcc559b0(param_1,1,&DAT_1e5dd269320);
    iVar6 = (*DAT_1e5dd3ea118)(param_1,0xffffffff);
    if (iVar6 != 0) {
      uVar10 = FUN_1e5dcc557e0(&local_2d8,param_1,0xffffffff);
      FUN_1e5dcc1eb30(local_220,uVar10);
      FUN_1e5dcc10ce0(&local_2d8);
    }
    FUN_1e5dcc55e80(param_1,1);
    FUN_1e5dcc0ca20(local_298,&DAT_1e5dd243c45);
    FUN_1e5dcc559b0(param_1,1,&DAT_1e5dd2600e4);
    iVar6 = (*DAT_1e5dd3ea118)(param_1,0xffffffff);
    if (iVar6 != 0) {
      uVar10 = FUN_1e5dcc557e0(&local_2d8,param_1,0xffffffff);
      FUN_1e5dcc1eb30(local_298,uVar10);
      FUN_1e5dcc10ce0(&local_2d8);
    }
    FUN_1e5dcc55e80(param_1,1);
    FUN_1e5dcc0eea0(local_198);
    FUN_1e5dcc559b0(param_1,1,"headers");
    cVar5 = FUN_1e5dcc55ca0(param_1,0xffffffff);
    if (cVar5 != '\0') {
      (*DAT_1e5dd3ea458)(param_1);
      iVar6 = (*DAT_1e5dd3ea3c0)(param_1,0xfffffffe);
      while (iVar6 != 0) {
        iVar6 = (*DAT_1e5dd3ea118)(param_1,0xfffffffe);
        if (iVar6 != 0) {
          FUN_1e5dcc557e0(&local_2b8,param_1,0xfffffffe);
          iVar6 = (*DAT_1e5dd3ea118)(param_1,0xffffffff);
          if ((iVar6 != 0) || (iVar6 = (*DAT_1e5dd3ea130)(param_1,0xffffffff), iVar6 != 0)) {
            FUN_1e5dcc557e0(&local_2d8,param_1,0xffffffff);
            uVar10 = FUN_1e5dcccf560(local_198,&local_2b8);
            FUN_1e5dcc2a060(uVar10,&local_2d8);
            FUN_1e5dcc10ce0(&local_2d8);
          }
          FUN_1e5dcc10ce0(&local_2b8);
        }
        FUN_1e5dcc55e80(param_1,1);
        iVar6 = (*DAT_1e5dd3ea3c0)(param_1,0xfffffffe);
      }
    }
    FUN_1e5dcc55e80(param_1,1);
    FUN_1e5dcc0eea0(local_1d8);
    FUN_1e5dcc559b0(param_1,1,"parameters");
    cVar5 = FUN_1e5dcc55ca0(param_1,0xffffffff);
    if (cVar5 != '\0') {
      (*DAT_1e5dd3ea458)(param_1);
      iVar6 = (*DAT_1e5dd3ea3c0)(param_1,0xfffffffe);
      while (iVar6 != 0) {
        iVar6 = (*DAT_1e5dd3ea118)(param_1,0xfffffffe);
        if (iVar6 != 0) {
          FUN_1e5dcc557e0(&local_2b8,param_1,0xfffffffe);
          iVar6 = (*DAT_1e5dd3ea118)(param_1,0xffffffff);
          if ((iVar6 != 0) || (iVar6 = (*DAT_1e5dd3ea130)(param_1,0xffffffff), iVar6 != 0)) {
            FUN_1e5dcc557e0(&local_2d8,param_1,0xffffffff);
            uVar10 = FUN_1e5dcccf560(local_1d8,&local_2b8);
            FUN_1e5dcc2a060(uVar10,&local_2d8);
            FUN_1e5dcc10ce0(&local_2d8);
          }
          FUN_1e5dcc10ce0(&local_2b8);
        }
        FUN_1e5dcc55e80(param_1,1);
        iVar6 = (*DAT_1e5dd3ea3c0)(param_1,0xfffffffe);
      }
    }
    FUN_1e5dcc55e80(param_1,1);
    FUN_1e5dcc52a80(local_258,param_1);
    FUN_1e5dcd84670(local_158);
    FUN_1e5dcc2a060(local_138,local_278);
    FUN_1e5dcc2a060(local_118,local_200);
    FUN_1e5dcc2a060(local_f8,local_220);
    FUN_1e5dcc2a060(local_d8,local_298);
    if (local_188 != 0) {
      FUN_1e5dcc0f4c0(&local_2d8);
      puVar4 = local_190;
      for (puVar1 = (undefined8 *)*local_190; puVar1 != puVar4; puVar1 = (undefined8 *)*puVar1) {
        uVar10 = FUN_1e5dcc0e560(&local_318,puVar1 + 2,&DAT_1e5dd2477b0);
        uVar10 = FUN_1e5dcc5f9f0(&local_338,uVar10,puVar1 + 6);
        uVar10 = FUN_1e5dcc35a60(&local_2b8,uVar10);
        FUN_1e5dcc2a040(&local_2d8,uVar10);
        FUN_1e5dcc10ce0(&local_2b8);
        FUN_1e5dcc10ce0(&local_338);
        FUN_1e5dcc10ce0(&local_318);
      }
      FUN_1e5dcc2a060(local_98,&local_2d8);
      FUN_1e5dcc10ce0(&local_2d8);
    }
    if (local_1c8 != 0) {
      FUN_1e5dcc0f4c0(&local_2d8);
      puVar4 = local_1d0;
      for (puVar1 = (undefined8 *)*local_1d0; puVar1 != puVar4; puVar1 = (undefined8 *)*puVar1) {
        uVar10 = FUN_1e5dcc0e560(&local_318,puVar1 + 2,&DAT_1e5dd2477b0);
        uVar10 = FUN_1e5dcc5f9f0(&local_338,uVar10,puVar1 + 6);
        uVar10 = FUN_1e5dcc35a60(&local_2b8,uVar10);
        FUN_1e5dcc2a040(&local_2d8,uVar10);
        FUN_1e5dcc10ce0(&local_2b8);
        FUN_1e5dcc10ce0(&local_338);
        FUN_1e5dcc10ce0(&local_318);
      }
      FUN_1e5dcc2a060(local_b8,&local_2d8);
      FUN_1e5dcc10ce0(&local_2d8);
    }
    FUN_1e5dcc2a060(local_78,local_258);
    FUN_1e5dcf2c9f0(local_158);
    FUN_1e5dcc57020(&local_238);
    lVar3 = local_230;
    ppppppplVar18 = (longlong *******)local_298[0];
    local_res10 = local_238;
    lVar2 = local_230;
    for (lVar12 = local_238; local_298[0] = (longlong ******)ppppppplVar18, local_238 = local_res10,
        local_230 = lVar2, lVar12 != lVar3; lVar12 = lVar12 + 0x28) {
      uVar10 = *(undefined8 *)(lVar12 + 0x20);
      FUN_1e5dcc0ca20(local_58,&DAT_1e5dd26c590);
      cVar5 = FUN_1e5dcd4cb00(DAT_1e5dd769608,uVar10);
      if (cVar5 != '\0') {
        uVar11 = FUN_1e5dcc0f400(&local_2d8,local_258);
        FUN_1e5dcc55850(uVar10,uVar11);
        FUN_1e5dcc55e50(uVar10);
        uVar11 = FUN_1e5dcc0f400(&local_2d8,local_278);
        FUN_1e5dcc55850(uVar10,uVar11);
        (*DAT_1e5dd3ea158)(uVar10,0xfffffffe,&DAT_1e5dd2695b0);
        uVar11 = FUN_1e5dcc0f400(&local_2d8,local_200);
        FUN_1e5dcc55850(uVar10,uVar11);
        (*DAT_1e5dd3ea158)(uVar10,0xfffffffe,"method");
        uVar11 = FUN_1e5dcc0f400(&local_2d8,local_220);
        FUN_1e5dcc55850(uVar10,uVar11);
        (*DAT_1e5dd3ea158)(uVar10,0xfffffffe,&DAT_1e5dd269320);
        uVar11 = FUN_1e5dcc0f400(&local_2d8,local_298);
        FUN_1e5dcc55850(uVar10,uVar11);
        (*DAT_1e5dd3ea158)(uVar10,0xfffffffe,&DAT_1e5dd2600e4);
        FUN_1e5dcc55e50(uVar10);
        puVar4 = local_190;
        for (puVar1 = (undefined8 *)*local_190; puVar1 != puVar4; puVar1 = (undefined8 *)*puVar1) {
          local_2f8 = 0;
          lStack_2f0 = 0;
          local_2e8 = 0;
          local_2e0 = 0;
          uVar9 = puVar1[4];
          plVar17 = puVar1 + 2;
          if (0xf < (ulonglong)puVar1[5]) {
            plVar17 = (longlong *)*plVar17;
          }
          if (0x7fffffffffffffff < uVar9) {
                    /* WARNING: Subroutine does not return */
            FUN_1e5dcc05ce0();
          }
          if (uVar9 < 0x10) {
            local_2e0 = 0xf;
            local_2f8 = *plVar17;
            lStack_2f0 = plVar17[1];
            local_2e8 = uVar9;
          }
          else {
            uVar14 = uVar9 | 0xf;
            if (uVar14 < 0x8000000000000000) {
              if (uVar14 < 0x16) {
                uVar14 = 0x16;
              }
            }
            else {
              uVar14 = 0x7fffffffffffffff;
            }
            local_2f8 = FUN_1e5dcc108e0(uVar14 + 1);
            local_2e8 = uVar9;
            local_2e0 = uVar14;
            FUN_1e5dd16b4d0(local_2f8,plVar17,uVar9 + 1);
          }
          FUN_1e5dcc55850(uVar10,&local_2f8);
          plVar17 = puVar1 + 6;
          local_2f8 = 0;
          lStack_2f0 = 0;
          local_2e8 = 0;
          local_2e0 = 0;
          uVar9 = puVar1[8];
          if (0xf < (ulonglong)puVar1[9]) {
            plVar17 = (longlong *)*plVar17;
          }
          if (0x7fffffffffffffff < uVar9) {
                    /* WARNING: Subroutine does not return */
            FUN_1e5dcc05ce0();
          }
          if (uVar9 < 0x10) {
            local_2e0 = 0xf;
            local_2f8 = *plVar17;
            lStack_2f0 = plVar17[1];
            local_2e8 = uVar9;
          }
          else {
            uVar14 = uVar9 | 0xf;
            if (uVar14 < 0x8000000000000000) {
              if (uVar14 < 0x16) {
                uVar14 = 0x16;
              }
            }
            else {
              uVar14 = 0x7fffffffffffffff;
            }
            local_2f8 = FUN_1e5dcc108e0(uVar14 + 1);
            local_2e8 = uVar9;
            local_2e0 = uVar14;
            FUN_1e5dd16b4d0(local_2f8,plVar17,uVar9 + 1);
          }
          FUN_1e5dcc55a20(uVar10,0xfffffffe,&local_2f8);
        }
        (*DAT_1e5dd3ea158)(uVar10,0xfffffffe,"headers");
        FUN_1e5dcc55e50(uVar10);
        puVar4 = local_1d0;
        for (puVar1 = (undefined8 *)*local_1d0; puVar1 != puVar4; puVar1 = (undefined8 *)*puVar1) {
          local_318 = (longlong *****)0x0;
          ppppplStack_310 = (longlong *****)0x0;
          local_308 = 0;
          local_300 = 0;
          uVar9 = puVar1[4];
          puVar16 = puVar1 + 2;
          if (0xf < (ulonglong)puVar1[5]) {
            puVar16 = (undefined8 *)*puVar16;
          }
          if (0x7fffffffffffffff < uVar9) {
                    /* WARNING: Subroutine does not return */
            FUN_1e5dcc05ce0();
          }
          if (uVar9 < 0x10) {
            local_300 = 0xf;
            local_318 = (longlong *****)*puVar16;
            ppppplStack_310 = (longlong *****)puVar16[1];
            local_308 = uVar9;
          }
          else {
            uVar14 = uVar9 | 0xf;
            if (uVar14 < 0x8000000000000000) {
              if (uVar14 < 0x16) {
                uVar14 = 0x16;
              }
            }
            else {
              uVar14 = 0x7fffffffffffffff;
            }
            local_318 = (longlong *****)FUN_1e5dcc108e0(uVar14 + 1);
            local_308 = uVar9;
            local_300 = uVar14;
            FUN_1e5dd16b4d0(local_318,puVar16,uVar9 + 1);
          }
          FUN_1e5dcc55850(uVar10,&local_318);
          puVar16 = puVar1 + 6;
          local_318 = (longlong *****)0x0;
          ppppplStack_310 = (longlong *****)0x0;
          local_308 = 0;
          local_300 = 0;
          uVar9 = puVar1[8];
          if (0xf < (ulonglong)puVar1[9]) {
            puVar16 = (undefined8 *)*puVar16;
          }
          if (0x7fffffffffffffff < uVar9) {
                    /* WARNING: Subroutine does not return */
            FUN_1e5dcc05ce0();
          }
          if (uVar9 < 0x10) {
            local_300 = 0xf;
            local_318 = (longlong *****)*puVar16;
            ppppplStack_310 = (longlong *****)puVar16[1];
            local_308 = uVar9;
          }
          else {
            uVar14 = uVar9 | 0xf;
            if (uVar14 < 0x8000000000000000) {
              if (uVar14 < 0x16) {
                uVar14 = 0x16;
              }
            }
            else {
              uVar14 = 0x7fffffffffffffff;
            }
            local_318 = (longlong *****)FUN_1e5dcc108e0(uVar14 + 1);
            local_308 = uVar9;
            local_300 = uVar14;
            FUN_1e5dd16b4d0(local_318,puVar16,uVar9 + 1);
          }
          FUN_1e5dcc55a20(uVar10,0xfffffffe,&local_318);
        }
        (*DAT_1e5dd3ea158)(uVar10,0xfffffffe,"parameters");
        uStack_2b0 = 0;
        local_2a8 = 4;
        local_2a0 = 0xf;
        local_2b8 = 0x50545448;
        FUN_1e5dcd4ce20(DAT_1e5dd769608,uVar10);
      }
      ppppppplVar18 = (longlong *******)local_298[0];
      local_res10 = local_238;
      lVar2 = local_230;
    }
    if (local_res10 != lVar2) {
      do {
        uVar10 = *(undefined8 *)(local_res10 + 0x20);
        uStack_2d0 = 0;
        local_2c8 = 4;
        local_2c0 = 0xf;
        local_2d8 = 0x50545448;
        cVar5 = FUN_1e5dcd4cb00(DAT_1e5dd769600,uVar10);
        uVar9 = local_248;
        if (cVar5 != '\0') {
          local_318 = (longlong *****)0x0;
          ppppplStack_310 = (longlong *****)0x0;
          local_308 = 0;
          local_300 = 0;
          pppppppuVar13 = local_258;
          if (0xf < local_240) {
            pppppppuVar13 = (undefined8 *******)local_258[0];
          }
          if (0x7fffffffffffffff < local_248) {
                    /* WARNING: Subroutine does not return */
            FUN_1e5dcc05ce0();
          }
          if (local_248 < 0x10) {
            local_308 = local_248;
            local_300 = 0xf;
            local_318 = (longlong *****)*pppppppuVar13;
            ppppplStack_310 = (longlong *****)pppppppuVar13[1];
          }
          else {
            uVar14 = local_248 | 0xf;
            if (uVar14 < 0x8000000000000000) {
              if (uVar14 < 0x16) {
                uVar14 = 0x16;
              }
            }
            else {
              uVar14 = 0x7fffffffffffffff;
            }
            local_318 = (longlong *****)FUN_1e5dcc108e0(uVar14 + 1);
            local_308 = uVar9;
            local_300 = uVar14;
            FUN_1e5dd16b4d0(local_318,pppppppuVar13,uVar9 + 1);
          }
          FUN_1e5dcc55850(uVar10,&local_318);
          FUN_1e5dcc55e50(uVar10);
          uVar9 = local_268;
          local_318 = (longlong *****)0x0;
          ppppplStack_310 = (longlong *****)0x0;
          local_308 = 0;
          local_300 = 0;
          pppppppuVar13 = local_278;
          if (0xf < local_260) {
            pppppppuVar13 = (undefined8 *******)local_278[0];
          }
          if (0x7fffffffffffffff < local_268) {
                    /* WARNING: Subroutine does not return */
            FUN_1e5dcc05ce0();
          }
          if (local_268 < 0x10) {
            local_308 = local_268;
            local_300 = 0xf;
            local_318 = (longlong *****)*pppppppuVar13;
            ppppplStack_310 = (longlong *****)pppppppuVar13[1];
          }
          else {
            uVar14 = local_268 | 0xf;
            if (uVar14 < 0x8000000000000000) {
              if (uVar14 < 0x16) {
                uVar14 = 0x16;
              }
            }
            else {
              uVar14 = 0x7fffffffffffffff;
            }
            local_318 = (longlong *****)FUN_1e5dcc108e0(uVar14 + 1);
            local_308 = uVar9;
            local_300 = uVar14;
            FUN_1e5dd16b4d0(local_318,pppppppuVar13,uVar9 + 1);
          }
          FUN_1e5dcc55850(uVar10,&local_318);
          (*DAT_1e5dd3ea158)(uVar10,0xfffffffe,&DAT_1e5dd2695b0);
          uVar11 = FUN_1e5dcc0f400(&local_318,local_200);
          FUN_1e5dcc55850(uVar10,uVar11);
          (*DAT_1e5dd3ea158)(uVar10,0xfffffffe,"method");
          uVar11 = FUN_1e5dcc0f400(&local_318,local_220);
          FUN_1e5dcc55850(uVar10,uVar11);
          (*DAT_1e5dd3ea158)(uVar10,0xfffffffe,&DAT_1e5dd269320);
          uVar9 = local_288;
          local_318 = (longlong *****)0x0;
          ppppplStack_310 = (longlong *****)0x0;
          local_308 = 0;
          local_300 = 0;
          ppppppplVar15 = local_298;
          if (0xf < local_280) {
            ppppppplVar15 = ppppppplVar18;
          }
          if (0x7fffffffffffffff < local_288) {
                    /* WARNING: Subroutine does not return */
            FUN_1e5dcc05ce0();
          }
          if (local_288 < 0x10) {
            local_308 = local_288;
            local_300 = 0xf;
            local_318 = (longlong *****)*ppppppplVar15;
            ppppplStack_310 = (longlong *****)ppppppplVar15[1];
          }
          else {
            uVar14 = local_288 | 0xf;
            if (uVar14 < 0x8000000000000000) {
              if (uVar14 < 0x16) {
                uVar14 = 0x16;
              }
            }
            else {
              uVar14 = 0x7fffffffffffffff;
            }
            local_318 = (longlong *****)FUN_1e5dcc108e0(uVar14 + 1);
            local_308 = uVar9;
            local_300 = uVar14;
            FUN_1e5dd16b4d0(local_318,ppppppplVar15,uVar9 + 1);
          }
          FUN_1e5dcc55850(uVar10,&local_318);
          (*DAT_1e5dd3ea158)(uVar10,0xfffffffe,&DAT_1e5dd2600e4);
          FUN_1e5dcc55e50(uVar10);
          puVar4 = local_190;
          for (puVar1 = (undefined8 *)*local_190; puVar1 != puVar4; puVar1 = (undefined8 *)*puVar1)
          {
            local_318 = (longlong *****)0x0;
            ppppplStack_310 = (longlong *****)0x0;
            local_308 = 0;
            local_300 = 0;
            uVar9 = puVar1[4];
            puVar16 = puVar1 + 2;
            if (0xf < (ulonglong)puVar1[5]) {
              puVar16 = (undefined8 *)*puVar16;
            }
            if (0x7fffffffffffffff < uVar9) {
                    /* WARNING: Subroutine does not return */
              FUN_1e5dcc05ce0();
            }
            if (uVar9 < 0x10) {
              local_300 = 0xf;
              local_318 = (longlong *****)*puVar16;
              ppppplStack_310 = (longlong *****)puVar16[1];
              local_308 = uVar9;
            }
            else {
              uVar14 = uVar9 | 0xf;
              if (uVar14 < 0x8000000000000000) {
                if (uVar14 < 0x16) {
                  uVar14 = 0x16;
                }
              }
              else {
                uVar14 = 0x7fffffffffffffff;
              }
              local_318 = (longlong *****)FUN_1e5dcc108e0(uVar14 + 1);
              local_308 = uVar9;
              local_300 = uVar14;
              FUN_1e5dd16b4d0(local_318,puVar16,uVar9 + 1);
            }
            FUN_1e5dcc55850(uVar10,&local_318);
            plVar17 = puVar1 + 6;
            local_2f8 = 0;
            lStack_2f0 = 0;
            local_2e8 = 0;
            local_2e0 = 0;
            uVar9 = puVar1[8];
            if (0xf < (ulonglong)puVar1[9]) {
              plVar17 = (longlong *)*plVar17;
            }
            if (0x7fffffffffffffff < uVar9) {
                    /* WARNING: Subroutine does not return */
              FUN_1e5dcc05ce0();
            }
            if (uVar9 < 0x10) {
              local_2e0 = 0xf;
              local_2f8 = *plVar17;
              lStack_2f0 = plVar17[1];
              local_2e8 = uVar9;
            }
            else {
              uVar14 = uVar9 | 0xf;
              if (uVar14 < 0x8000000000000000) {
                if (uVar14 < 0x16) {
                  uVar14 = 0x16;
                }
              }
              else {
                uVar14 = 0x7fffffffffffffff;
              }
              local_2f8 = FUN_1e5dcc108e0(uVar14 + 1);
              local_2e8 = uVar9;
              local_2e0 = uVar14;
              FUN_1e5dd16b4d0(local_2f8,plVar17,uVar9 + 1);
            }
            FUN_1e5dcc55a20(uVar10,0xfffffffe,&local_2f8);
          }
          (*DAT_1e5dd3ea158)(uVar10,0xfffffffe,"headers");
          FUN_1e5dcc55e50(uVar10);
          puVar4 = local_1d0;
          uVar7 = (undefined4)((ulonglong)in_stack_fffffffffffffcb8 >> 0x20);
          for (puVar1 = (undefined8 *)*local_1d0; puVar1 != puVar4; puVar1 = (undefined8 *)*puVar1)
          {
            local_318 = (longlong *****)0x0;
            ppppplStack_310 = (longlong *****)0x0;
            local_308 = 0;
            local_300 = 0;
            uVar9 = puVar1[4];
            puVar16 = puVar1 + 2;
            if (0xf < (ulonglong)puVar1[5]) {
              puVar16 = (undefined8 *)*puVar16;
            }
            if (0x7fffffffffffffff < uVar9) {
                    /* WARNING: Subroutine does not return */
              FUN_1e5dcc05ce0();
            }
            if (uVar9 < 0x10) {
              local_300 = 0xf;
              local_318 = (longlong *****)*puVar16;
              ppppplStack_310 = (longlong *****)puVar16[1];
              local_308 = uVar9;
            }
            else {
              uVar14 = uVar9 | 0xf;
              if (uVar14 < 0x8000000000000000) {
                if (uVar14 < 0x16) {
                  uVar14 = 0x16;
                }
              }
              else {
                uVar14 = 0x7fffffffffffffff;
              }
              local_318 = (longlong *****)FUN_1e5dcc108e0(uVar14 + 1);
              local_308 = uVar9;
              local_300 = uVar14;
              FUN_1e5dd16b4d0(local_318,puVar16,uVar9 + 1);
            }
            FUN_1e5dcc55850(uVar10,&local_318);
            puVar16 = puVar1 + 6;
            local_338 = (longlong *****)0x0;
            ppppplStack_330 = (longlong *****)0x0;
            local_328 = 0;
            local_320 = 0;
            uVar9 = puVar1[8];
            if (0xf < (ulonglong)puVar1[9]) {
              puVar16 = (undefined8 *)*puVar16;
            }
            if (0x7fffffffffffffff < uVar9) {
                    /* WARNING: Subroutine does not return */
              FUN_1e5dcc05ce0();
            }
            if (uVar9 < 0x10) {
              local_320 = 0xf;
              local_338 = (longlong *****)*puVar16;
              ppppplStack_330 = (longlong *****)puVar16[1];
              local_328 = uVar9;
            }
            else {
              uVar14 = uVar9 | 0xf;
              if (uVar14 < 0x8000000000000000) {
                if (uVar14 < 0x16) {
                  uVar14 = 0x16;
                }
              }
              else {
                uVar14 = 0x7fffffffffffffff;
              }
              local_338 = (longlong *****)FUN_1e5dcc108e0(uVar14 + 1);
              local_328 = uVar9;
              local_320 = uVar14;
              FUN_1e5dd16b4d0(local_338,puVar16,uVar9 + 1);
            }
            FUN_1e5dcc55a20(uVar10,0xfffffffe,&local_338);
            uVar7 = (undefined4)((ulonglong)in_stack_fffffffffffffcb8 >> 0x20);
          }
          (*DAT_1e5dd3ea158)(uVar10,0xfffffffe,"parameters");
          ppppplStack_310 = (longlong *****)0x0;
          local_308 = 4;
          local_300 = 0xf;
          local_318 = (longlong *****)0x50545448;
          in_stack_fffffffffffffcb8 = CONCAT44(uVar7,1);
          uVar7 = FUN_1e5dcd4d410(DAT_1e5dd769600,uVar10,&local_318,2,in_stack_fffffffffffffcb8);
          cVar5 = FUN_1e5dcc55c00(uVar10,0xffffffff);
          if ((cVar5 != '\0') && (iVar6 = (*DAT_1e5dd3ea160)(uVar10,0xffffffff), iVar6 == 1)) {
            FUN_1e5dcc55e80(uVar10,uVar7);
            (*DAT_1e5dd3ea120)(param_1,1,&DAT_1e5dd2695b0);
            FUN_1e5dcc55e80(param_1,1);
            (*DAT_1e5dd3ea120)(param_1,1,"method");
            FUN_1e5dcc55e80(param_1,1);
            (*DAT_1e5dd3ea120)(param_1,1,&DAT_1e5dd269320);
            FUN_1e5dcc55e80(param_1,1);
            (*DAT_1e5dd3ea120)(param_1,1,&DAT_1e5dd2600e4);
            FUN_1e5dcc55e80(param_1,1);
            (*DAT_1e5dd3ea120)(param_1,1,"headers");
            FUN_1e5dcc55e80(param_1,1);
            (*DAT_1e5dd3ea120)(param_1,1,"parameters");
            FUN_1e5dcc55e80(param_1,1);
            (*DAT_1e5dd3ea120)(param_1,1,"success");
            FUN_1e5dcc55e80(param_1,1);
            (*DAT_1e5dd3ea120)(param_1,1);
            FUN_1e5dcc55e80(param_1,1);
            uVar9 = 0;
            goto LAB_1e5dcd84499;
          }
          FUN_1e5dcc55e80(uVar10,uVar7);
          ppppppplVar18 = (longlong *******)local_298[0];
        }
        local_res10 = local_res10 + 0x28;
        lVar12 = local_238;
      } while (local_res10 != lVar2);
      for (; lVar12 != local_230; lVar12 = lVar12 + 0x28) {
        uVar10 = *(undefined8 *)(lVar12 + 0x20);
        ppppplStack_330 = (longlong *****)0x0;
        local_328 = 4;
        local_320 = 0xf;
        local_338 = (longlong *****)0x50545448;
        cVar5 = FUN_1e5dcd4cb00(DAT_1e5dd7696c8,uVar10);
        uVar9 = local_248;
        if (cVar5 != '\0') {
          local_338 = (longlong *****)0x0;
          ppppplStack_330 = (longlong *****)0x0;
          local_328 = 0;
          local_320 = 0;
          pppppppuVar13 = local_258;
          if (0xf < local_240) {
            pppppppuVar13 = (undefined8 *******)local_258[0];
          }
          if (0x7fffffffffffffff < local_248) {
                    /* WARNING: Subroutine does not return */
            FUN_1e5dcc05ce0();
          }
          if (local_248 < 0x10) {
            local_328 = local_248;
            local_320 = 0xf;
            local_338 = (longlong *****)*pppppppuVar13;
            ppppplStack_330 = (longlong *****)pppppppuVar13[1];
          }
          else {
            uVar14 = local_248 | 0xf;
            if (uVar14 < 0x8000000000000000) {
              if (uVar14 < 0x16) {
                uVar14 = 0x16;
              }
            }
            else {
              uVar14 = 0x7fffffffffffffff;
            }
            local_338 = (longlong *****)FUN_1e5dcc108e0(uVar14 + 1);
            local_328 = uVar9;
            local_320 = uVar14;
            FUN_1e5dd16b4d0(local_338,pppppppuVar13,uVar9 + 1);
          }
          FUN_1e5dcc55850(uVar10,&local_338);
          FUN_1e5dcc55e50(uVar10);
          uVar9 = local_268;
          local_338 = (longlong *****)0x0;
          ppppplStack_330 = (longlong *****)0x0;
          local_328 = 0;
          local_320 = 0;
          pppppppuVar13 = local_278;
          if (0xf < local_260) {
            pppppppuVar13 = (undefined8 *******)local_278[0];
          }
          if (0x7fffffffffffffff < local_268) {
                    /* WARNING: Subroutine does not return */
            FUN_1e5dcc05ce0();
          }
          if (local_268 < 0x10) {
            local_328 = local_268;
            local_320 = 0xf;
            local_338 = (longlong *****)*pppppppuVar13;
            ppppplStack_330 = (longlong *****)pppppppuVar13[1];
          }
          else {
            uVar14 = local_268 | 0xf;
            if (uVar14 < 0x8000000000000000) {
              if (uVar14 < 0x16) {
                uVar14 = 0x16;
              }
            }
            else {
              uVar14 = 0x7fffffffffffffff;
            }
            local_338 = (longlong *****)FUN_1e5dcc108e0(uVar14 + 1);
            local_328 = uVar9;
            local_320 = uVar14;
            FUN_1e5dd16b4d0(local_338,pppppppuVar13,uVar9 + 1);
          }
          FUN_1e5dcc55850(uVar10,&local_338);
          (*DAT_1e5dd3ea158)(uVar10,0xfffffffe,&DAT_1e5dd2695b0);
          uVar9 = local_1f0;
          local_338 = (longlong *****)0x0;
          ppppplStack_330 = (longlong *****)0x0;
          local_328 = 0;
          local_320 = 0;
          pppppppuVar13 = local_200;
          if (0xf < local_1e8) {
            pppppppuVar13 = (undefined8 *******)local_200[0];
          }
          if (0x7fffffffffffffff < local_1f0) {
                    /* WARNING: Subroutine does not return */
            FUN_1e5dcc05ce0();
          }
          if (local_1f0 < 0x10) {
            local_328 = local_1f0;
            local_320 = 0xf;
            local_338 = (longlong *****)*pppppppuVar13;
            ppppplStack_330 = (longlong *****)pppppppuVar13[1];
          }
          else {
            uVar14 = local_1f0 | 0xf;
            if (uVar14 < 0x8000000000000000) {
              if (uVar14 < 0x16) {
                uVar14 = 0x16;
              }
            }
            else {
              uVar14 = 0x7fffffffffffffff;
            }
            local_338 = (longlong *****)FUN_1e5dcc108e0(uVar14 + 1);
            local_328 = uVar9;
            local_320 = uVar14;
            FUN_1e5dd16b4d0(local_338,pppppppuVar13,uVar9 + 1);
          }
          FUN_1e5dcc55850(uVar10,&local_338);
          (*DAT_1e5dd3ea158)(uVar10,0xfffffffe,"method");
          uVar9 = local_210;
          local_338 = (longlong *****)0x0;
          ppppplStack_330 = (longlong *****)0x0;
          local_328 = 0;
          local_320 = 0;
          pppppppuVar13 = local_220;
          if (0xf < local_208) {
            pppppppuVar13 = (undefined8 *******)local_220[0];
          }
          if (0x7fffffffffffffff < local_210) {
                    /* WARNING: Subroutine does not return */
            FUN_1e5dcc05ce0();
          }
          if (local_210 < 0x10) {
            local_328 = local_210;
            local_320 = 0xf;
            local_338 = (longlong *****)*pppppppuVar13;
            ppppplStack_330 = (longlong *****)pppppppuVar13[1];
          }
          else {
            uVar14 = local_210 | 0xf;
            if (uVar14 < 0x8000000000000000) {
              if (uVar14 < 0x16) {
                uVar14 = 0x16;
              }
            }
            else {
              uVar14 = 0x7fffffffffffffff;
            }
            local_338 = (longlong *****)FUN_1e5dcc108e0(uVar14 + 1);
            local_328 = uVar9;
            local_320 = uVar14;
            FUN_1e5dd16b4d0(local_338,pppppppuVar13,uVar9 + 1);
          }
          FUN_1e5dcc55850(uVar10,&local_338);
          (*DAT_1e5dd3ea158)(uVar10,0xfffffffe,&DAT_1e5dd269320);
          uVar9 = local_288;
          local_338 = (longlong *****)0x0;
          ppppplStack_330 = (longlong *****)0x0;
          local_328 = 0;
          local_320 = 0;
          ppppppplVar15 = local_298;
          if (0xf < local_280) {
            ppppppplVar15 = ppppppplVar18;
          }
          if (0x7fffffffffffffff < local_288) {
                    /* WARNING: Subroutine does not return */
            FUN_1e5dcc05ce0();
          }
          if (local_288 < 0x10) {
            local_328 = local_288;
            local_320 = 0xf;
            local_338 = (longlong *****)*ppppppplVar15;
            ppppplStack_330 = (longlong *****)ppppppplVar15[1];
          }
          else {
            uVar14 = local_288 | 0xf;
            if (uVar14 < 0x8000000000000000) {
              if (uVar14 < 0x16) {
                uVar14 = 0x16;
              }
            }
            else {
              uVar14 = 0x7fffffffffffffff;
            }
            local_338 = (longlong *****)FUN_1e5dcc108e0(uVar14 + 1);
            local_328 = uVar9;
            local_320 = uVar14;
            FUN_1e5dd16b4d0(local_338,ppppppplVar15,uVar9 + 1);
          }
          FUN_1e5dcc55850(uVar10,&local_338);
          (*DAT_1e5dd3ea158)(uVar10,0xfffffffe,&DAT_1e5dd2600e4);
          FUN_1e5dcc55e50(uVar10);
          puVar4 = local_190;
          for (puVar1 = (undefined8 *)*local_190; puVar1 != puVar4; puVar1 = (undefined8 *)*puVar1)
          {
            local_338 = (longlong *****)0x0;
            ppppplStack_330 = (longlong *****)0x0;
            local_328 = 0;
            local_320 = 0;
            uVar9 = puVar1[4];
            puVar16 = puVar1 + 2;
            if (0xf < (ulonglong)puVar1[5]) {
              puVar16 = (undefined8 *)*puVar16;
            }
            if (0x7fffffffffffffff < uVar9) {
                    /* WARNING: Subroutine does not return */
              FUN_1e5dcc05ce0();
            }
            if (uVar9 < 0x10) {
              local_320 = 0xf;
              local_338 = (longlong *****)*puVar16;
              ppppplStack_330 = (longlong *****)puVar16[1];
              local_328 = uVar9;
            }
            else {
              uVar14 = uVar9 | 0xf;
              if (uVar14 < 0x8000000000000000) {
                if (uVar14 < 0x16) {
                  uVar14 = 0x16;
                }
              }
              else {
                uVar14 = 0x7fffffffffffffff;
              }
              local_338 = (longlong *****)FUN_1e5dcc108e0(uVar14 + 1);
              local_328 = uVar9;
              local_320 = uVar14;
              FUN_1e5dd16b4d0(local_338,puVar16,uVar9 + 1);
            }
            FUN_1e5dcc55850(uVar10,&local_338);
            puVar16 = puVar1 + 6;
            local_318 = (longlong *****)0x0;
            ppppplStack_310 = (longlong *****)0x0;
            local_308 = 0;
            local_300 = 0;
            uVar9 = puVar1[8];
            if (0xf < (ulonglong)puVar1[9]) {
              puVar16 = (undefined8 *)*puVar16;
            }
            if (0x7fffffffffffffff < uVar9) {
                    /* WARNING: Subroutine does not return */
              FUN_1e5dcc05ce0();
            }
            if (uVar9 < 0x10) {
              local_300 = 0xf;
              local_318 = (longlong *****)*puVar16;
              ppppplStack_310 = (longlong *****)puVar16[1];
              local_308 = uVar9;
            }
            else {
              uVar14 = uVar9 | 0xf;
              if (uVar14 < 0x8000000000000000) {
                if (uVar14 < 0x16) {
                  uVar14 = 0x16;
                }
              }
              else {
                uVar14 = 0x7fffffffffffffff;
              }
              local_318 = (longlong *****)FUN_1e5dcc108e0(uVar14 + 1);
              local_308 = uVar9;
              local_300 = uVar14;
              FUN_1e5dd16b4d0(local_318,puVar16,uVar9 + 1);
            }
            FUN_1e5dcc55a20(uVar10,0xfffffffe,&local_318);
          }
          (*DAT_1e5dd3ea158)(uVar10,0xfffffffe,"headers");
          FUN_1e5dcc55e50(uVar10);
          puVar4 = local_1d0;
          uVar7 = (undefined4)((ulonglong)in_stack_fffffffffffffcb8 >> 0x20);
          for (puVar1 = (undefined8 *)*local_1d0; puVar1 != puVar4; puVar1 = (undefined8 *)*puVar1)
          {
            local_338 = (longlong *****)0x0;
            ppppplStack_330 = (longlong *****)0x0;
            local_328 = 0;
            local_320 = 0;
            uVar9 = puVar1[4];
            puVar16 = puVar1 + 2;
            if (0xf < (ulonglong)puVar1[5]) {
              puVar16 = (undefined8 *)*puVar16;
            }
            if (0x7fffffffffffffff < uVar9) {
                    /* WARNING: Subroutine does not return */
              FUN_1e5dcc05ce0();
            }
            if (uVar9 < 0x10) {
              local_320 = 0xf;
              local_338 = (longlong *****)*puVar16;
              ppppplStack_330 = (longlong *****)puVar16[1];
              local_328 = uVar9;
            }
            else {
              uVar14 = uVar9 | 0xf;
              if (uVar14 < 0x8000000000000000) {
                if (uVar14 < 0x16) {
                  uVar14 = 0x16;
                }
              }
              else {
                uVar14 = 0x7fffffffffffffff;
              }
              local_338 = (longlong *****)FUN_1e5dcc108e0(uVar14 + 1);
              local_328 = uVar9;
              local_320 = uVar14;
              FUN_1e5dd16b4d0(local_338,puVar16,uVar9 + 1);
            }
            FUN_1e5dcc55850(uVar10,&local_338);
            plVar17 = puVar1 + 6;
            local_2f8 = 0;
            lStack_2f0 = 0;
            local_2e8 = 0;
            local_2e0 = 0;
            uVar9 = puVar1[8];
            if (0xf < (ulonglong)puVar1[9]) {
              plVar17 = (longlong *)*plVar17;
            }
            if (0x7fffffffffffffff < uVar9) {
                    /* WARNING: Subroutine does not return */
              FUN_1e5dcc05ce0();
            }
            if (uVar9 < 0x10) {
              local_2e0 = 0xf;
              local_2f8 = *plVar17;
              lStack_2f0 = plVar17[1];
              local_2e8 = uVar9;
            }
            else {
              uVar14 = uVar9 | 0xf;
              if (uVar14 < 0x8000000000000000) {
                if (uVar14 < 0x16) {
                  uVar14 = 0x16;
                }
              }
              else {
                uVar14 = 0x7fffffffffffffff;
              }
              local_2f8 = FUN_1e5dcc108e0(uVar14 + 1);
              local_2e8 = uVar9;
              local_2e0 = uVar14;
              FUN_1e5dd16b4d0(local_2f8,plVar17,uVar9 + 1);
            }
            FUN_1e5dcc55a20(uVar10,0xfffffffe,&local_2f8);
            uVar7 = (undefined4)((ulonglong)in_stack_fffffffffffffcb8 >> 0x20);
          }
          (*DAT_1e5dd3ea158)(uVar10,0xfffffffe,"parameters");
          ppppplStack_330 = (longlong *****)0x0;
          local_328 = 4;
          local_320 = 0xf;
          local_338 = (longlong *****)0x50545448;
          in_stack_fffffffffffffcb8 = CONCAT44(uVar7,1);
          uVar7 = FUN_1e5dcd4d410(DAT_1e5dd7696c8,uVar10,&local_338,2,in_stack_fffffffffffffcb8);
          cVar5 = FUN_1e5dcc55ca0(uVar10,0xffffffff);
          if (cVar5 != '\0') {
            (*DAT_1e5dd3ea120)(uVar10,0xffffffff,&DAT_1e5dd2695b0);
            iVar6 = (*DAT_1e5dd3ea118)(uVar10,0xffffffff);
            if (iVar6 != 0) {
              uVar11 = FUN_1e5dcc557e0(&local_338,uVar10,0xffffffff);
              FUN_1e5dcc55850(param_1,uVar11);
              FUN_1e5dcc55ad0(param_1,1,&DAT_1e5dd2695b0);
            }
            FUN_1e5dcc55e80(uVar10,1);
            (*DAT_1e5dd3ea120)(uVar10,0xffffffff,"method");
            iVar6 = (*DAT_1e5dd3ea118)(uVar10,0xffffffff);
            if (iVar6 != 0) {
              uVar11 = FUN_1e5dcc557e0(&local_338,uVar10,0xffffffff);
              FUN_1e5dcc55850(param_1,uVar11);
              FUN_1e5dcc55ad0(param_1,1,"method");
            }
            FUN_1e5dcc55e80(uVar10,1);
            (*DAT_1e5dd3ea120)(uVar10,0xffffffff,&DAT_1e5dd269320);
            iVar6 = (*DAT_1e5dd3ea118)(uVar10,0xffffffff);
            if (iVar6 != 0) {
              uVar11 = FUN_1e5dcc557e0(&local_338,uVar10,0xffffffff);
              FUN_1e5dcc55850(param_1,uVar11);
              FUN_1e5dcc55ad0(param_1,1,&DAT_1e5dd269320);
            }
            FUN_1e5dcc55e80(uVar10,1);
            (*DAT_1e5dd3ea120)(uVar10,0xffffffff);
            iVar6 = (*DAT_1e5dd3ea118)(uVar10,0xffffffff);
            if (iVar6 != 0) {
              uVar11 = FUN_1e5dcc557e0(&local_338,uVar10,0xffffffff);
              FUN_1e5dcc55850(param_1,uVar11);
              FUN_1e5dcc55ad0(param_1,1);
            }
            FUN_1e5dcc55e80(uVar10,1);
          }
          FUN_1e5dcc55e80(uVar10,uVar7);
        }
        ppppppplVar18 = (longlong *******)local_298[0];
      }
    }
    uVar8 = (*DAT_1e5dd3ea680)(param_1);
    uVar9 = (ulonglong)uVar8;
LAB_1e5dcd84499:
    FUN_1e5dcc0eac0(&local_238);
    FUN_1e5dcc10ce0(local_78);
    FUN_1e5dcc10ce0(local_98);
    FUN_1e5dcc10ce0(local_b8);
    FUN_1e5dcc10ce0(local_d8);
    FUN_1e5dcc10ce0(local_f8);
    FUN_1e5dcc10ce0(local_118);
    FUN_1e5dcc10ce0(local_138);
    FUN_1e5dcc10ce0(local_158);
    FUN_1e5dcc10ce0(local_258);
    uVar7 = FUN_1e5dcc0e9c0(local_1c0);
    FUN_1e5dcc11080(uVar7,local_1d0);
    thunk_FUN_1e5dcd2e250(local_1d0,0x50);
    uVar7 = FUN_1e5dcc0e9c0(local_180);
    FUN_1e5dcc11080(uVar7,local_190);
    thunk_FUN_1e5dcd2e250(local_190,0x50);
    if (0xf < local_280) {
      if ((0xfff < local_280 + 1) &&
         (0x1f < (ulonglong)((longlong)local_298[0] + (-8 - (longlong)local_298[0][-1])))) {
                    /* WARNING: Subroutine does not return */
        _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
      }
      thunk_FUN_1e5dcd2e250();
    }
    FUN_1e5dcc10ce0(local_220);
    FUN_1e5dcc10ce0(local_200);
    FUN_1e5dcc10ce0(local_278);
  }
  return uVar9;
}

