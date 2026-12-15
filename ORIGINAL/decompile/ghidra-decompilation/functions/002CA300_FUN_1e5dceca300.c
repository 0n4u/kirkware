/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dceca300
 * RVA: 0x2CA300
 * Ghidra symbol: FUN_1e5dceca300
 * Signature: undefined FUN_1e5dceca300(void)
 */

/* WARNING: Type propagation algorithm not settling */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_1e5dceca300(undefined8 param_1)

{
  undefined8 *puVar1;
  undefined8 *puVar2;
  longlong *plVar3;
  undefined1 auVar4 [16];
  longlong lVar5;
  float fVar6;
  float fVar7;
  char cVar8;
  ulonglong *puVar9;
  longlong *plVar10;
  undefined8 *******pppppppuVar11;
  longlong lVar12;
  ulonglong uVar13;
  float *pfVar14;
  ulonglong *puVar15;
  ulonglong uVar16;
  longlong lVar17;
  undefined *puVar18;
  longlong *plVar19;
  longlong *plVar20;
  ulonglong *puVar21;
  float fVar22;
  float fVar23;
  float fVar24;
  float fVar25;
  float fVar26;
  float fVar27;
  undefined8 local_res8;
  ulonglong local_res10;
  ulonglong *local_res18;
  ulonglong *local_res20;
  undefined8 in_stack_fffffffffffffd78;
  undefined4 uVar28;
  undefined8 local_278;
  undefined8 uStack_270;
  undefined1 local_268 [16];
  ulonglong *local_258;
  ulonglong *puStack_250;
  ulonglong *local_248;
  undefined8 local_240;
  undefined8 uStack_238;
  longlong local_230;
  longlong lStack_228;
  longlong local_220;
  undefined8 *******local_218;
  undefined8 ******ppppppuStack_210;
  undefined1 local_208 [16];
  undefined8 local_1f8;
  ulonglong *local_1e8;
  ulonglong *local_1e0;
  ulonglong *puStack_1d8;
  ulonglong *local_1d0;
  ulonglong local_1c8;
  ulonglong uStack_1c0;
  ulonglong local_1b8;
  ulonglong uStack_1b0;
  ulonglong local_1a8;
  ulonglong uStack_1a0;
  ulonglong local_198;
  ulonglong uStack_190;
  ulonglong local_188;
  ulonglong uStack_180;
  undefined8 local_178;
  ulonglong uStack_170;
  uint local_168;
  ulonglong local_160;
  ulonglong local_158;
  undefined4 local_148 [2];
  longlong local_140;
  undefined8 local_138;
  undefined8 local_130;
  undefined8 local_128;
  undefined8 uStack_120;
  undefined8 local_118;
  undefined8 local_110;
  ulonglong local_108;
  undefined1 local_100 [192];
  
  uStack_270 = 0;
  local_268._0_8_ = 4;
  local_268._8_8_ = 0xf;
  local_278 = 0x656e6f6e;
  local_res8 = (undefined *)param_1;
  FUN_1e5dce93ed0("signals");
  local_res8 = &DAT_1e5dd2fa230;
  FUN_1e5dcc29070(&DAT_1e5dd2fa230);
  local_1e0 = (ulonglong *)0x0;
  puStack_1d8 = (ulonglong *)0x0;
  local_1e8 = (ulonglong *)0x0;
  local_1d0 = (ulonglong *)0x0;
  uVar16 = DAT_1e5dd76b518 - DAT_1e5dd76b510 >> 3;
  if (uVar16 == 0) {
    puVar9 = (ulonglong *)0x0;
    local_res20 = (ulonglong *)0x0;
  }
  else {
    if (0x1fffffffffffffff < uVar16) {
                    /* WARNING: Subroutine does not return */
      FUN_1e5dcc21f50();
    }
    puVar9 = (ulonglong *)FUN_1e5dcc108e0(uVar16 * 8);
    local_1e8 = puVar9 + uVar16;
    lVar17 = DAT_1e5dd76b518 - DAT_1e5dd76b510;
    local_res20 = puVar9;
    local_1e0 = puVar9;
    local_1d0 = local_1e8;
    FUN_1e5dd16b4d0(puVar9);
    puStack_1d8 = puVar9 + (lVar17 >> 3);
  }
  puVar15 = puStack_1d8;
  FUN_1e5dd0a02d0(&DAT_1e5dd2fa230);
  puVar21 = puVar9;
  if (puVar9 == puVar15) {
    FUN_1e5dce08980("no signals found");
  }
  else {
    local_148[0] = 0;
    local_140 = 0;
    local_138 = 0;
    local_140 = FUN_1e5dd09bee4(0x40);
    *(longlong *)local_140 = local_140;
    *(longlong *)(local_140 + 8) = local_140;
    local_130 = 0;
    local_128 = 0;
    uStack_120 = 0;
    local_118 = 7;
    local_110 = 8;
    local_148[0] = 0x3f800000;
    FUN_1e5dcc11280(&local_130,0x10,local_140);
    uStack_270 = 0;
    local_268._0_8_ = 6;
    local_268._8_8_ = 0xf;
    local_278 = 0x746e65696c63;
    plVar10 = (longlong *)FUN_1e5dcee5d30(local_148,&local_240,&local_278);
    lVar17 = *plVar10;
    *(undefined8 *)(lVar17 + 0x30) = 0x3f2666663f733333;
    *(undefined8 *)(lVar17 + 0x38) = 0x3f8000003e19999a;
    if (0xf < (ulonglong)local_268._8_8_) {
      FUN_1e5dcc11830(&local_278,local_278);
    }
    uStack_270 = 0;
    local_268._0_8_ = 4;
    local_268._8_8_ = 0xf;
    local_278 = 0x756e656d;
    plVar10 = (longlong *)FUN_1e5dcee5d30(local_148,&local_240,&local_278);
    lVar17 = *plVar10;
    *(undefined8 *)(lVar17 + 0x30) = 0x3f4000003eb33333;
    *(undefined8 *)(lVar17 + 0x38) = 0x3f8000003eb33333;
    if (0xf < (ulonglong)local_268._8_8_) {
      FUN_1e5dcc11830(&local_278,local_278);
    }
    uStack_270 = 0;
    local_268 = _DAT_1e5dd2838f0;
    local_278 = 0x726576726573;
    plVar10 = (longlong *)FUN_1e5dcee5d30(local_148,&local_240,&local_278);
    lVar17 = *plVar10;
    *(undefined8 *)(lVar17 + 0x30) = 0x3f2666663eb33333;
    *(undefined8 *)(lVar17 + 0x38) = 0x3f8000003f733333;
    if (0xf < (ulonglong)local_268._8_8_) {
      FUN_1e5dcc11830(&local_278,local_278);
    }
    uStack_270 = 0;
    local_268._0_8_ = 7;
    local_268._8_8_ = 0xf;
    local_278 = 0x6e776f6e6b6e75;
    plVar10 = (longlong *)FUN_1e5dcee5d30(local_148,&local_240);
    lVar17 = *plVar10;
    *(undefined8 *)(lVar17 + 0x30) = 0x3f19999a3f19999a;
    *(undefined8 *)(lVar17 + 0x38) = 0x3f8000003f19999a;
    FUN_1e5dcc10ce0(&local_278);
    local_258 = (ulonglong *)0x0;
    puStack_250 = (ulonglong *)0x0;
    local_248 = (ulonglong *)0x0;
    FUN_1e5dcee4000(&local_258);
    local_res18 = puVar9;
    if (puVar9 != puVar15) {
      do {
        local_108 = *puVar9;
        if (local_108 != 0) {
          puVar1 = *(undefined8 **)(local_108 + 8);
          for (puVar2 = (undefined8 *)*puVar1; puVar2 != puVar1; puVar2 = (undefined8 *)*puVar2) {
            local_1f8 = puVar2[2];
            ppppppuStack_210 = (undefined8 ******)0x0;
            uVar16 = 7;
            local_res10 = 7;
            puVar18 = (undefined *)0xf;
            local_res8 = (undefined *)0xf;
            local_208._8_8_ = 0xf;
            local_208._0_8_ = 7;
            local_218 = (undefined8 *******)0x6e776f6e6b6e75;
            local_res18 = puVar9;
            if (local_1f8 != 0) {
              pppppppuVar11 = (undefined8 *******)FUN_1e5dcc572c0(&local_278,local_1f8);
              if (&local_218 != (undefined8 ********)pppppppuVar11) {
                local_218 = (undefined8 *******)*pppppppuVar11;
                ppppppuStack_210 = pppppppuVar11[1];
                local_208 = *(undefined1 (*) [16])(pppppppuVar11 + 2);
                pppppppuVar11[2] = (undefined8 ******)0x0;
                pppppppuVar11[3] = (undefined8 ******)0xf;
                *(undefined1 *)pppppppuVar11 = 0;
                puVar18 = local_208._8_8_;
                uVar16 = local_208._0_8_;
                local_res8 = puVar18;
                local_res10 = uVar16;
              }
              FUN_1e5dcc10ce0(&local_278);
            }
            uStack_270 = 0;
            local_268._0_8_ = 7;
            local_268._8_8_ = 0xf;
            local_278 = 0x6e776f6e6b6e75;
            plVar10 = (longlong *)FUN_1e5dcee5d30(local_148,local_100,&local_278);
            local_240 = *(undefined8 *)(*plVar10 + 0x30);
            uStack_238 = *(undefined8 *)(*plVar10 + 0x38);
            if (0xf < (ulonglong)local_268._8_8_) {
              FUN_1e5dcc11830(&local_278,local_278);
            }
            uVar13 = 0;
            if (uVar16 != 0) {
              do {
                uVar13 = uVar13 + 1;
              } while (uVar13 < uVar16);
            }
            lVar12 = FUN_1e5dcc10f60(local_148,&local_230);
            lVar17 = local_140;
            if (*(longlong *)(lVar12 + 8) != 0) {
              lVar17 = *(longlong *)(lVar12 + 8);
            }
            if (lVar17 != local_140) {
              local_240 = *(undefined8 *)(lVar17 + 0x30);
              uStack_238 = *(undefined8 *)(lVar17 + 0x38);
            }
            plVar10 = (longlong *)puVar2[4];
            plVar20 = (longlong *)*plVar10;
            if (plVar20 != plVar10) {
              fVar7 = uStack_238._4_4_;
              fVar6 = (float)uStack_238;
              fVar25 = local_240._4_4_;
              fVar27 = (float)local_240;
LAB_1e5dceca940:
              plVar3 = (longlong *)plVar20[7];
              plVar19 = (longlong *)*plVar3;
              if (plVar19 != plVar3) {
                do {
                  puVar15 = (ulonglong *)(plVar20 + 2);
                  puVar9 = (ulonglong *)(plVar19 + 2);
                  uStack_1c0 = 0;
                  local_1b8 = 0;
                  uStack_1b0 = 0xf;
                  local_1c8 = 0;
                  uStack_1a0 = 0;
                  local_198 = 0;
                  uStack_190 = 0xf;
                  local_1a8 = 0;
                  uStack_180 = 0;
                  local_178 = 0;
                  uStack_170 = 0xf;
                  local_188 = 0;
                  local_168 = 0;
                  local_160 = 0;
                  local_158 = 0;
                  if (&local_1c8 != puVar15) {
                    if (0xf < (ulonglong)plVar20[5]) {
                      puVar15 = (ulonglong *)*puVar15;
                    }
                    FUN_1e5dcc2a700(&local_1c8,puVar15,plVar20[4]);
                  }
                  if (&local_1a8 != puVar9) {
                    if (0xf < (ulonglong)plVar19[5]) {
                      puVar9 = (ulonglong *)*puVar9;
                    }
                    FUN_1e5dcc2a700(&local_1a8,puVar9,plVar19[4]);
                  }
                  pppppppuVar11 = &local_218;
                  if ((undefined *)0xf < local_res8) {
                    pppppppuVar11 = local_218;
                  }
                  FUN_1e5dcc2a700(&local_188,pppppppuVar11,local_res10);
                  if (0.0 <= fVar27) {
                    fVar26 = 1.0;
                    if (fVar27 <= 1.0) {
                      fVar26 = fVar27;
                    }
                  }
                  else {
                    fVar26 = 0.0;
                  }
                  if (0.0 <= fVar25) {
                    fVar22 = 1.0;
                    if (fVar25 <= 1.0) {
                      fVar22 = fVar25;
                    }
                  }
                  else {
                    fVar22 = 0.0;
                  }
                  if (0.0 <= fVar6) {
                    fVar23 = 1.0;
                    if (fVar6 <= 1.0) {
                      fVar23 = fVar6;
                    }
                  }
                  else {
                    fVar23 = 0.0;
                  }
                  if (0.0 <= fVar7) {
                    fVar24 = 1.0;
                    if (fVar7 <= 1.0) {
                      fVar24 = fVar7;
                    }
                  }
                  else {
                    fVar24 = 0.0;
                  }
                  local_168 = (int)(fVar24 * 255.0 + 0.5) << 0x18 |
                              (int)(fVar22 * 255.0 + 0.5) << 8 | (int)(fVar26 * 255.0 + 0.5) |
                              (int)(fVar23 * 255.0 + 0.5) << 0x10;
                  local_160 = local_108;
                  local_158 = local_1f8;
                  if (puStack_250 == local_248) {
                    FUN_1e5dceeaf00(&local_258);
                    local_res8 = (undefined *)uStack_1b0;
                    uVar16 = uStack_170;
                    uVar13 = uStack_190;
                  }
                  else {
                    *puStack_250 = local_1c8;
                    puStack_250[1] = uStack_1c0;
                    puStack_250[2] = local_1b8;
                    puStack_250[3] = uStack_1b0;
                    local_res8 = (undefined *)0xf;
                    local_1c8 = local_1c8 & 0xffffffffffffff00;
                    puStack_250[4] = local_1a8;
                    puStack_250[5] = uStack_1a0;
                    puStack_250[6] = local_198;
                    puStack_250[7] = uStack_190;
                    local_1a8 = local_1a8 & 0xffffffffffffff00;
                    puStack_250[8] = local_188;
                    puStack_250[9] = uStack_180;
                    auVar4._8_8_ = uStack_170;
                    auVar4._0_8_ = local_178;
                    *(undefined1 (*) [16])(puStack_250 + 10) = auVar4;
                    local_188 = local_188 & 0xffffffffffffff00;
                    *(uint *)(puStack_250 + 0xc) = local_168;
                    puStack_250[0xd] = local_108;
                    puStack_250[0xe] = local_1f8;
                    puStack_250 = puStack_250 + 0xf;
                    uVar16 = 0xf;
                    uVar13 = 0xf;
                  }
                  if (0xf < uVar16) {
                    if ((0xfff < uVar16 + 1) &&
                       (0x1f < (local_188 - *(longlong *)(local_188 - 8)) - 8))
                    goto LAB_1e5dcecb06b;
                    thunk_FUN_1e5dcd2e250();
                  }
                  if (0xf < uVar13) {
                    if ((0xfff < uVar13 + 1) &&
                       (0x1f < (local_1a8 - *(longlong *)(local_1a8 - 8)) - 8))
                    goto LAB_1e5dcecb06b;
                    thunk_FUN_1e5dcd2e250();
                  }
                  if (0xf < local_res8) {
                    if ((0xfff < (longlong)local_res8 + 1U) &&
                       (0x1f < (local_1c8 - *(longlong *)(local_1c8 - 8)) - 8)) {
LAB_1e5dcecb06b:
                    /* WARNING: Subroutine does not return */
                      _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
                    }
                    thunk_FUN_1e5dcd2e250();
                  }
                  plVar19 = (longlong *)*plVar19;
                  if (plVar19 == plVar3) goto LAB_1e5dcecac08;
                  local_res8 = (undefined *)local_208._8_8_;
                  local_res10 = local_208._0_8_;
                } while( true );
              }
              goto LAB_1e5dcecac27;
            }
LAB_1e5dcecac3d:
            if ((undefined *)0xf < puVar18) {
              if (((undefined *)0xfff < puVar18 + 1) &&
                 (0x1f < (ulonglong)((longlong)local_218 + (-8 - (longlong)local_218[-1])))) {
                    /* WARNING: Subroutine does not return */
                _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
              }
              thunk_FUN_1e5dcd2e250();
            }
            puVar9 = local_res18;
            puVar15 = puStack_1d8;
          }
        }
        puVar9 = puVar9 + 1;
        puVar21 = local_res20;
        local_res18 = puVar9;
      } while (puVar9 != puVar15);
    }
    if (local_258 == puStack_250) {
      FUN_1e5dce08980("no active bindings");
    }
    else {
      FUN_1e5dcee4ea0(local_258,puStack_250,
                      ((longlong)puStack_250 - (longlong)local_258 >> 3) * -0x1111111111111111,
                      (ulonglong)local_res8 & 0xff);
      local_230 = 0;
      lStack_228 = 0;
      local_220 = 0;
      FUN_1e5dcee4000(&local_230,
                      ((longlong)puStack_250 - (longlong)local_258 >> 3) * -0x1111111111111111);
      puVar15 = puStack_250;
      uVar28 = (undefined4)((ulonglong)in_stack_fffffffffffffd78 >> 0x20);
      lVar17 = DAT_1e5dd3ea8c8;
      for (puVar9 = local_258; DAT_1e5dd3ea8c8 = lVar17, puVar9 != puVar15; puVar9 = puVar9 + 0xf) {
                    /* WARNING: Read-only address (ram,0x01e5dd2838f0) is written */
        cVar8 = FUN_1e5dce8b4e0(puVar9);
        if (cVar8 != '\0') {
          if (lStack_228 == local_220) {
            FUN_1e5dceeb0b0(&local_230,lStack_228,puVar9);
          }
          else {
            FUN_1e5dcef0600();
            lStack_228 = lStack_228 + 0x78;
          }
        }
        uVar28 = (undefined4)((ulonglong)in_stack_fffffffffffffd78 >> 0x20);
        lVar17 = DAT_1e5dd3ea8c8;
      }
                    /* WARNING: Read-only address (ram,0x01e5dd2838f0) is written */
      local_res8 = (undefined *)CONCAT44(DAT_1e5dd2faa50 * 6.0,DAT_1e5dd2faa50 * 6.0);
      FUN_1e5dcdc7ac0(0xe,&local_res8);
      lVar5 = DAT_1e5dd3ea8c8;
      *(undefined1 *)(*(longlong *)(DAT_1e5dd3ea8c8 + 0x4048) + 0xb8) = 1;
      lVar12 = *(longlong *)(lVar5 + 0x4048);
      if ((*(longlong *)(lVar12 + 0x1a8) != 0) ||
         (pfVar14 = (float *)(lVar12 + 0x250), *(longlong *)(lVar5 + 0x4de8) != 0)) {
        pfVar14 = (float *)(lVar12 + 0x220);
      }
      uVar16 = (lStack_228 - local_230 >> 3) * -0x1111111111111111;
      fVar25 = *pfVar14 - *(float *)(lVar12 + 0x100);
      fVar27 = 1.0;
      if (1.0 <= fVar25) {
        fVar27 = fVar25;
      }
      FUN_1e5dce8a430(*(undefined8 *)(lVar12 + 0x298),*(undefined8 *)(lVar12 + 0x100),fVar27,
                      &DAT_1e5dd27e91c,"signal registry",uVar16,CONCAT44(uVar28,DAT_1e5dd2faa50));
      local_res8 = (undefined *)CONCAT44(DAT_1e5dd2faa50 * 5.0,DAT_1e5dd2faa50 * 7.0);
      FUN_1e5dcdc7ac0(0xb,&local_res8);
      lVar12 = DAT_1e5dd3ea8c8;
      fVar27 = *(float *)(lVar17 + 0x3934);
      local_1f8 = CONCAT44(*(undefined4 *)(DAT_1e5dd3ea8c8 + 0x3934),0xc);
      FUN_1e5dcddefd0(DAT_1e5dd3ea8c8 + 0x4a80,&local_1f8);
      *(float *)(lVar12 + 0x3934) = fVar27 * 0.9;
      lVar17 = DAT_1e5dd3ea8c8;
      *(uint *)(DAT_1e5dd3ea8c8 + 0x4998) = *(uint *)(DAT_1e5dd3ea8c8 + 0x4998) | 1;
      *(undefined4 *)(lVar17 + 0x49a0) = 0xbf800000;
      local_res8 = (undefined *)0x0;
      FUN_1e5dce150e0("##sigfilter","filter by signal, connection, or state...",&DAT_1e5dd76c650,
                      0xa0,&local_res8,uVar16 & 0xffffffff00000000,0,0);
      FUN_1e5dcdc7b50(2);
      if (local_230 == lStack_228) {
        FUN_1e5dce0ca10();
        FUN_1e5dce08980("no rows match filter");
      }
      else {
        FUN_1e5dce0ca10();
        FUN_1e5dce8bd90("##sig_registry");
      }
      FUN_1e5dcdc7b50(1);
      FUN_1e5dcee40b0(&local_230);
    }
    FUN_1e5dcee40b0(&local_258);
    FUN_1e5dcc0e9c0(&local_130);
    FUN_1e5dcc0f0b0(&local_140);
  }
  if (puVar21 != (ulonglong *)0x0) {
    uVar16 = (longlong)local_1e8 - (longlong)puVar21 & 0xfffffffffffffff8;
    puVar9 = puVar21;
    if (0xfff < uVar16) {
      uVar16 = uVar16 + 0x27;
      puVar9 = (ulonglong *)puVar21[-1];
      if (0x1f < (ulonglong)((longlong)puVar21 + (-8 - (longlong)puVar9))) {
                    /* WARNING: Subroutine does not return */
        _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
      }
    }
    thunk_FUN_1e5dcd2e250(puVar9,uVar16);
  }
  FUN_1e5dcdc7b50(2);
  FUN_1e5dcdcdc50();
  FUN_1e5dcdcdc50();
  return;
LAB_1e5dcecac08:
  local_res8 = (undefined *)local_208._8_8_;
  local_res10 = local_208._0_8_;
LAB_1e5dcecac27:
  plVar20 = (longlong *)*plVar20;
  puVar18 = local_res8;
  if (plVar20 == plVar10) goto LAB_1e5dcecac3d;
  goto LAB_1e5dceca940;
}

