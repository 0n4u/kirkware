/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dced8470
 * RVA: 0x2D8470
 * Ghidra symbol: FUN_1e5dced8470
 * Signature: undefined FUN_1e5dced8470(void)
 */

void FUN_1e5dced8470(undefined8 param_1)

{
  ulonglong uVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  size_t _Size;
  char cVar5;
  int iVar6;
  undefined4 uVar7;
  longlong lVar8;
  undefined4 *puVar9;
  uint *puVar10;
  ulonglong *puVar11;
  longlong *plVar12;
  undefined8 uVar13;
  longlong lVar14;
  HANDLE hObject;
  int iVar15;
  undefined8 *puVar16;
  ulonglong uVar17;
  undefined4 *puVar18;
  uint *puVar19;
  undefined8 *****pppppuVar20;
  char *pcVar21;
  undefined4 *puVar22;
  undefined4 *puVar23;
  undefined8 *puVar24;
  uint uVar25;
  longlong lVar26;
  uint uVar27;
  ulonglong uVar28;
  uint uVar29;
  char *pcVar30;
  undefined4 *puVar31;
  undefined4 *puVar32;
  longlong unaff_GS_OFFSET;
  bool bVar33;
  float fVar34;
  undefined8 local_res8;
  uint local_res10 [2];
  undefined4 *local_308;
  undefined4 *puStack_300;
  undefined4 *local_2f8;
  undefined8 ****local_2f0;
  longlong lStack_2e8;
  longlong local_2e0;
  ulonglong uStack_2d8;
  undefined8 ****local_2d0;
  undefined8 uStack_2c8;
  longlong local_2c0;
  ulonglong uStack_2b8;
  ulonglong local_2b0 [24];
  undefined8 ****local_1f0;
  longlong lStack_1e8;
  longlong local_1e0;
  ulonglong uStack_1d8;
  undefined8 local_1d0;
  undefined8 uStack_1c8;
  undefined8 local_1c0;
  undefined8 uStack_1b8;
  undefined8 local_1b0;
  undefined8 uStack_1a8;
  undefined8 local_1a0;
  undefined8 uStack_198;
  undefined8 local_190;
  undefined8 uStack_188;
  undefined8 local_180;
  undefined8 uStack_178;
  char acStack_15d [6];
  undefined7 uStack_157;
  undefined8 local_148;
  ulonglong uStack_140;
  undefined1 local_138 [32];
  undefined1 local_118 [32];
  undefined1 local_f8 [32];
  undefined1 local_d8 [32];
  undefined1 local_b8 [128];
  
  puVar18 = (undefined4 *)0x0;
  local_2b0[5] = 0;
  local_2b0[6] = 4;
  local_2b0[7] = 0xf;
  local_2b0[4] = 0x656e6f6e;
  lVar26 = *(longlong *)(DAT_1e5dd3ea8c8 + 0x4048);
  if ((*(longlong *)(lVar26 + 0x1a8) != 0) ||
     (lVar8 = 0x254, *(longlong *)(DAT_1e5dd3ea8c8 + 0x4de8) != 0)) {
    lVar8 = 0x224;
  }
  local_res8 = param_1;
  FUN_1e5dce93ed0("advanced",
                  CONCAT44(*(float *)(lVar8 + lVar26) - *(float *)(lVar26 + 0x104),
                           (*(float *)(lVar26 + 0x28) * 0.5 -
                           *(float *)(DAT_1e5dd3ea8c8 + 0x393c) * 0.5) -
                           *(float *)(DAT_1e5dd3ea8c8 + 0x38f8)),0);
  local_res8 = CONCAT44(DAT_1e5dd2faa50 * 5.0,DAT_1e5dd2faa50 * 6.0);
  FUN_1e5dcdc7ac0(0xe,&local_res8);
  if (DAT_1e5dd3bb870 == 0) {
    FUN_1e5dce08980("select a file.");
    goto LAB_1e5dced9625;
  }
  local_308 = (undefined4 *)0x0;
  puStack_300 = (undefined4 *)0x0;
  local_2f8 = (undefined4 *)0x0;
  puVar23 = (undefined4 *)0x0;
  lVar26 = DAT_1e5dd76bac8;
  puVar31 = puVar18;
  puVar32 = puVar18;
  if ((DAT_1e5dd76bad0 - DAT_1e5dd76bac8 >> 6) * -0x5555555555555555 != 0) {
    do {
      puVar16 = (undefined8 *)((longlong)puVar31 + lVar26 + 0x20);
      puVar24 = &DAT_1e5dd3bb860;
      if (0xf < DAT_1e5dd3bb878) {
        puVar24 = DAT_1e5dd3bb860;
      }
      _Size = puVar16[2];
      if (0xf < (ulonglong)puVar16[3]) {
        puVar16 = (undefined8 *)*puVar16;
      }
      if ((_Size == DAT_1e5dd3bb870) &&
         ((_Size == 0 || (iVar6 = memcmp(puVar16,puVar24,_Size), iVar6 == 0)))) {
        if (puVar23 == puVar18) {
          lVar26 = (longlong)puVar23 - (longlong)local_308 >> 2;
          if (lVar26 == 0x3fffffffffffffff) {
                    /* WARNING: Subroutine does not return */
            FUN_1e5dcc21f50();
          }
          uVar1 = lVar26 + 1;
          uVar28 = (longlong)puVar18 - (longlong)local_308 >> 2;
          if (0x3fffffffffffffff - (uVar28 >> 1) < uVar28) {
            uVar17 = 0x3fffffffffffffff;
          }
          else {
            uVar28 = uVar28 + (uVar28 >> 1);
            uVar17 = uVar1;
            if (uVar1 <= uVar28) {
              uVar17 = uVar28;
            }
            if (0x3fffffffffffffff < uVar17) {
                    /* WARNING: Subroutine does not return */
              FUN_1e5dcc05b10();
            }
          }
          puVar9 = (undefined4 *)FUN_1e5dcc108e0(uVar17 * 4);
          puVar9[lVar26] = (int)puVar32;
          puVar18 = puVar9;
          puVar22 = local_308;
          if (puVar23 != puStack_300) {
            FUN_1e5dd16b4d0(puVar9,local_308,(longlong)puVar23 - (longlong)local_308);
            puVar18 = puVar9 + lVar26 + 1;
            puVar22 = puVar23;
          }
          FUN_1e5dd16b4d0(puVar18,puVar22);
          if (local_308 != (undefined4 *)0x0) {
            if ((0xfff < ((longlong)local_2f8 - (longlong)local_308 & 0xfffffffffffffffcU)) &&
               (0x1f < (ulonglong)((longlong)local_308 + (-8 - *(longlong *)(local_308 + -2))))) {
                    /* WARNING: Subroutine does not return */
              _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
            }
            thunk_FUN_1e5dcd2e250();
          }
          puVar23 = puVar9 + uVar1;
          puVar18 = puVar9 + uVar17;
          lVar26 = DAT_1e5dd76bac8;
          local_308 = puVar9;
          puStack_300 = puVar23;
          local_2f8 = puVar18;
        }
        else {
          *puVar23 = (int)puVar32;
          puVar23 = puStack_300 + 1;
          lVar26 = DAT_1e5dd76bac8;
          puVar18 = local_2f8;
          puStack_300 = puVar23;
        }
      }
      puVar32 = (undefined4 *)((longlong)puVar32 + 1);
      puVar31 = puVar31 + 0x30;
    } while (puVar32 < (undefined4 *)((DAT_1e5dd76bad0 - lVar26 >> 6) * -0x5555555555555555));
  }
  uVar27 = 0;
  if (local_308 == puVar23) {
    FUN_1e5dcdc7920(1,DAT_1e5dd3ea8c8 + 0x39d4);
    puVar16 = &DAT_1e5dd3bb860;
    if (0xf < DAT_1e5dd3bb878) {
      puVar16 = DAT_1e5dd3bb860;
    }
    FUN_1e5dce089e0(&DAT_1e5dd24786c,puVar16);
    lVar26 = DAT_1e5dd3ea8c8;
    iVar6 = *(int *)(DAT_1e5dd3ea8c8 + 0x4a70);
    if (0 < iVar6) {
      puVar16 = (undefined8 *)
                (*(longlong *)(DAT_1e5dd3ea8c8 + 0x4a78) + -0x10 + (longlong)iVar6 * 0x14);
      uVar13 = puVar16[1];
      puVar24 = (undefined8 *)
                (DAT_1e5dd3ea8c8 + 0x39d4 +
                (longlong)
                *(int *)(*(longlong *)(DAT_1e5dd3ea8c8 + 0x4a78) + -0x14 + (longlong)iVar6 * 0x14) *
                0x10);
      *puVar24 = *puVar16;
      puVar24[1] = uVar13;
      *(int *)(lVar26 + 0x4a70) = *(int *)(lVar26 + 0x4a70) + -1;
    }
    pcVar21 = "no samples for this selection.";
LAB_1e5dced95c3:
    FUN_1e5dce08980(pcVar21);
  }
  else {
    if ((*(int *)(*(longlong *)(*(longlong *)(unaff_GS_OFFSET + 0x58) + (ulonglong)_tls_index * 8) +
                 0x10) < DAT_1e5dd76ee24) &&
       (FUN_1e5dd09be68(&DAT_1e5dd76ee24), puVar23 = puStack_300, DAT_1e5dd76ee24 == -1)) {
      atexit(FUN_1e5dd18cb40);
      _Init_thread_footer(&DAT_1e5dd76ee24);
    }
    puVar16 = &DAT_1e5dd3bb860;
    if (0xf < DAT_1e5dd3bb878) {
      puVar16 = DAT_1e5dd3bb860;
    }
    puVar24 = &DAT_1e5dd3b5400;
    if (0xf < DAT_1e5dd3b5418) {
      puVar24 = DAT_1e5dd3b5400;
    }
    if ((DAT_1e5dd3b5410 != DAT_1e5dd3bb870) ||
       ((DAT_1e5dd3b5410 != 0 && (iVar6 = memcmp(puVar24,puVar16,DAT_1e5dd3b5410), iVar6 != 0)))) {
      DAT_1e5dd76c198 = 0;
      puVar16 = &DAT_1e5dd3bb860;
      if (0xf < DAT_1e5dd3bb878) {
        puVar16 = DAT_1e5dd3bb860;
      }
      FUN_1e5dcc2a700(&DAT_1e5dd3b5400,puVar16,DAT_1e5dd3bb870);
      puVar23 = puStack_300;
    }
    iVar6 = (int)((longlong)puVar23 - (longlong)local_308 >> 2);
    if (iVar6 < 2) {
      DAT_1e5dd76c198 = 0;
    }
    else {
      local_res10[0] = iVar6 - 1U;
      local_res8 = local_res8 & 0xffffffff00000000;
      puVar19 = (uint *)&local_res8;
      if (-1 < (int)DAT_1e5dd76c198) {
        puVar19 = &DAT_1e5dd76c198;
      }
      puVar10 = local_res10;
      if ((int)DAT_1e5dd76c198 <= (int)(iVar6 - 1U)) {
        puVar10 = puVar19;
      }
      DAT_1e5dd76c198 = *puVar10;
      uVar13 = FUN_1e5dcc17160(acStack_15d + 5,DAT_1e5dd76c198 + 1);
      plVar12 = (longlong *)FUN_1e5dcc20e50(uVar13,0);
      local_2d0 = (undefined8 ****)*plVar12;
      uStack_2c8 = plVar12[1];
      local_2c0 = plVar12[2];
      uStack_2b8 = plVar12[3];
      *(undefined1 *)plVar12 = 0;
      plVar12[2] = 0;
      plVar12[3] = 0xf;
      if (0xf < uStack_140) {
        if ((0xfff < uStack_140 + 1) &&
           (0x1f < (CONCAT71(uStack_157,acStack_15d[5]) -
                   *(longlong *)(CONCAT71(uStack_157,acStack_15d[5]) + -8)) - 8U)) {
                    /* WARNING: Subroutine does not return */
          _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
        }
        thunk_FUN_1e5dcd2e250();
      }
      local_148 = 0;
      uStack_140 = 0xf;
      acStack_15d[5] = 0;
      pppppuVar20 = &local_2d0;
      if (0xf < uStack_2b8) {
        pppppuVar20 = (undefined8 *****)local_2d0;
      }
      cVar5 = FUN_1e5dce0d0f0("shape##file_adv_shape",pppppuVar20);
      if (cVar5 != '\0') {
        do {
          uVar25 = uVar27 + 1;
          pcVar21 = acStack_15d + 2;
          uVar29 = uVar25;
          if ((int)uVar25 < 0) {
            uVar29 = -uVar25;
            do {
              pcVar30 = pcVar21;
              pcVar21 = pcVar30 + -1;
              *pcVar21 = (char)uVar29 + (char)((ulonglong)uVar29 / 10) * -10 + '0';
              uVar29 = (uint)((ulonglong)uVar29 / 10);
            } while (uVar29 != 0);
            pcVar21 = pcVar30 + -2;
            *pcVar21 = '-';
          }
          else {
            do {
              pcVar21 = pcVar21 + -1;
              *pcVar21 = (char)uVar29 + (char)((ulonglong)uVar29 / 10) * -10 + '0';
              uVar29 = (uint)((ulonglong)uVar29 / 10);
            } while (uVar29 != 0);
          }
          local_2b0[0x10] = 0;
          local_2b0[0x11] = 0;
          local_2b0[0x12] = 0;
          local_2b0[0x13] = 0;
          if (pcVar21 == acStack_15d + 2) {
            local_2b0[0x12] = 0;
            local_2b0[0x13] = 0xf;
            local_2b0[0x10] = 0;
          }
          else {
            FUN_1e5dcc0ca90(local_2b0 + 0x10,pcVar21,acStack_15d + (2 - (longlong)pcVar21));
          }
          plVar12 = (longlong *)FUN_1e5dcc20e50(local_2b0 + 0x10,0);
          local_1f0 = (undefined8 ****)*plVar12;
          lStack_1e8 = plVar12[1];
          local_1e0 = plVar12[2];
          uStack_1d8 = plVar12[3];
          *(undefined1 *)plVar12 = 0;
          plVar12[2] = 0;
          plVar12[3] = 0xf;
          if (0xf < local_2b0[0x13]) {
            if ((0xfff < local_2b0[0x13] + 1) &&
               (0x1f < (local_2b0[0x10] - *(longlong *)(local_2b0[0x10] - 8)) - 8)) {
                    /* WARNING: Subroutine does not return */
              _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
            }
            thunk_FUN_1e5dcd2e250();
          }
          local_2b0[0x12] = 0;
          local_2b0[0x13] = 0xf;
          local_2b0[0x10] = local_2b0[0x10] & 0xffffffffffffff00;
          local_res8 = 0;
          pppppuVar20 = &local_1f0;
          if (0xf < uStack_1d8) {
            pppppuVar20 = (undefined8 *****)local_1f0;
          }
          cVar5 = FUN_1e5dce1d3c0(pppppuVar20,uVar27 == DAT_1e5dd76c198);
          if (cVar5 != '\0') {
            DAT_1e5dd76c198 = uVar27;
          }
          if (0xf < uStack_1d8) {
            if ((0xfff < uStack_1d8 + 1) &&
               (0x1f < (ulonglong)((longlong)local_1f0 + (-8 - (longlong)local_1f0[-1])))) {
                    /* WARNING: Subroutine does not return */
              _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
            }
            thunk_FUN_1e5dcd2e250();
          }
          uVar27 = uVar25;
        } while ((int)uVar25 < iVar6);
        FUN_1e5dcdd8650();
      }
      if (0xf < uStack_2b8) {
        if ((0xfff < uStack_2b8 + 1) &&
           (0x1f < (ulonglong)((longlong)local_2d0 + (-8 - (longlong)local_2d0[-1])))) {
                    /* WARNING: Subroutine does not return */
          _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
        }
        thunk_FUN_1e5dcd2e250();
      }
      local_2c0 = 0;
      uStack_2b8 = 0xf;
      local_2d0 = (undefined8 ****)((ulonglong)local_2d0 & 0xffffffffffffff00);
    }
    FUN_1e5dcdc7920(1,DAT_1e5dd3ea8c8 + 0x39d4);
    puVar16 = &DAT_1e5dd3bb860;
    if (0xf < DAT_1e5dd3bb878) {
      puVar16 = DAT_1e5dd3bb860;
    }
    FUN_1e5dce089e0(&DAT_1e5dd24786c,puVar16);
    lVar26 = DAT_1e5dd3ea8c8;
    iVar15 = *(int *)(DAT_1e5dd3ea8c8 + 0x4a70);
    if (0 < iVar15) {
      puVar16 = (undefined8 *)
                (*(longlong *)(DAT_1e5dd3ea8c8 + 0x4a78) + -0x10 + (longlong)iVar15 * 0x14);
      uVar13 = puVar16[1];
      puVar24 = (undefined8 *)
                (DAT_1e5dd3ea8c8 + 0x39d4 +
                (longlong)
                *(int *)(*(longlong *)(DAT_1e5dd3ea8c8 + 0x4a78) + -0x14 + (longlong)iVar15 * 0x14)
                * 0x10);
      *puVar24 = *puVar16;
      puVar24[1] = uVar13;
      *(int *)(lVar26 + 0x4a70) = *(int *)(lVar26 + 0x4a70) + -1;
    }
    FUN_1e5dce08980("%zu samples",(longlong)iVar6);
    if (((int)DAT_1e5dd76c198 < 0) || (iVar6 <= (int)DAT_1e5dd76c198)) {
      pcVar21 = "attempted to access invalid data.";
      goto LAB_1e5dced95c3;
    }
    puVar24 = (undefined8 *)
              ((longlong)(int)local_308[(int)DAT_1e5dd76c198] * 0xc0 + DAT_1e5dd76bac8);
    local_2b0[1] = 0;
    local_2b0[2] = 0;
    local_2b0[3] = 0xf;
    local_2b0[0] = 0;
    local_2b0[0x15] = 0;
    local_2b0[0x16] = 6;
    local_2b0[0x17] = 0xf;
    local_2b0[0x14] = 0x203a6c6c6163;
    puVar16 = puVar24;
    if (0xf < (ulonglong)puVar24[3]) {
      puVar16 = (undefined8 *)*puVar24;
    }
    puVar11 = (ulonglong *)FUN_1e5dcc2a7f0(local_2b0 + 0x14,puVar16,puVar24[2]);
    local_2b0[4] = *puVar11;
    local_2b0[5] = puVar11[1];
    local_2b0[6] = puVar11[2];
    local_2b0[7] = puVar11[3];
    puVar11[3] = 0xf;
    *(undefined1 *)puVar11 = 0;
    puVar11[2] = 0;
    plVar12 = (longlong *)FUN_1e5dcc2a7f0(local_2b0 + 4,&DAT_1e5dd261cfc,1);
    local_2f0 = (undefined8 ****)*plVar12;
    lStack_2e8 = plVar12[1];
    local_2e0 = plVar12[2];
    uStack_2d8 = plVar12[3];
    *(undefined1 *)plVar12 = 0;
    plVar12[2] = 0;
    plVar12[3] = 0xf;
    pppppuVar20 = &local_2f0;
    if (0xf < uStack_2d8) {
      pppppuVar20 = (undefined8 *****)local_2f0;
    }
    FUN_1e5dcc2a7f0(local_2b0,pppppuVar20);
    if (0xf < uStack_2d8) {
      if ((0xfff < uStack_2d8 + 1) &&
         (0x1f < (ulonglong)((longlong)local_2f0 + (-8 - (longlong)local_2f0[-1])))) {
                    /* WARNING: Subroutine does not return */
        _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
      }
      thunk_FUN_1e5dcd2e250();
    }
    if (0xf < local_2b0[7]) {
      if ((0xfff < local_2b0[7] + 1) &&
         (0x1f < (local_2b0[4] - *(longlong *)(local_2b0[4] - 8)) - 8)) {
                    /* WARNING: Subroutine does not return */
        _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
      }
      thunk_FUN_1e5dcd2e250();
    }
    local_2b0[6] = 0;
    local_2b0[7] = 0xf;
    local_2b0[4] = local_2b0[4] & 0xffffffffffffff00;
    if (0xf < local_2b0[0x17]) {
      if ((0xfff < local_2b0[0x17] + 1) &&
         (0x1f < (local_2b0[0x14] - *(longlong *)(local_2b0[0x14] - 8)) - 8)) {
                    /* WARNING: Subroutine does not return */
        _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
      }
      thunk_FUN_1e5dcd2e250();
    }
    local_2b0[0x16] = 0;
    local_2b0[0x17] = 0xf;
    local_2b0[0x14] = local_2b0[0x14] & 0xffffffffffffff00;
    if (puVar24[6] != 0) {
      local_2b0[0xe] = 10;
      local_2b0[0xf] = 0xf;
      local_2b0[0xc] = 0x656d616e656c6966;
      local_2b0[0xd] = 0x203a;
      uVar13 = FUN_1e5dcc5f9f0(local_138,local_2b0 + 0xc,puVar24 + 4);
      plVar12 = (longlong *)FUN_1e5dcc2a7f0(uVar13,&DAT_1e5dd261cfc,1);
      local_2f0 = (undefined8 ****)*plVar12;
      lStack_2e8 = plVar12[1];
      local_2e0 = plVar12[2];
      uStack_2d8 = plVar12[3];
      *(undefined1 *)plVar12 = 0;
      plVar12[2] = 0;
      plVar12[3] = 0xf;
      pppppuVar20 = &local_2f0;
      if (0xf < uStack_2d8) {
        pppppuVar20 = (undefined8 *****)local_2f0;
      }
      FUN_1e5dcc2a7f0(local_2b0,pppppuVar20,local_2e0);
      if (0xf < uStack_2d8) {
        FUN_1e5dcc11830(&local_2f0,local_2f0);
      }
      FUN_1e5dcc10ce0(local_138);
      if (0xf < local_2b0[0xf]) {
        FUN_1e5dcc11830(local_2b0 + 0xc,local_2b0[0xc]);
      }
      local_2b0[0xe] = 0;
      local_2b0[0xf] = 0xf;
      local_2b0[0xc] = local_2b0[0xc] & 0xffffffffffffff00;
    }
    if (puVar24[10] != 0) {
      local_1c0 = 10;
      uStack_1b8 = 0xf;
      local_1d0 = 0x65646f6d656c6966;
      uStack_1c8 = 0x203a;
      uVar13 = FUN_1e5dcc5f9f0(local_118,&local_1d0,puVar24 + 8);
      plVar12 = (longlong *)FUN_1e5dcc2a7f0(uVar13,&DAT_1e5dd261cfc,1);
      local_2f0 = (undefined8 ****)*plVar12;
      lStack_2e8 = plVar12[1];
      local_2e0 = plVar12[2];
      uStack_2d8 = plVar12[3];
      *(undefined1 *)plVar12 = 0;
      plVar12[2] = 0;
      plVar12[3] = 0xf;
      pppppuVar20 = &local_2f0;
      if (0xf < uStack_2d8) {
        pppppuVar20 = (undefined8 *****)local_2f0;
      }
      FUN_1e5dcc2a7f0(local_2b0,pppppuVar20,local_2e0);
      FUN_1e5dcc10ce0(&local_2f0);
      FUN_1e5dcc10ce0(local_118);
      FUN_1e5dcc10ce0(&local_1d0);
    }
    if (puVar24[0xe] != 0) {
      local_1a0 = 10;
      uStack_198 = 0xf;
      local_1b0 = 0x68746170656d6167;
      uStack_1a8 = 0x203a;
      uVar13 = FUN_1e5dcc5f9f0(local_f8,&local_1b0,puVar24 + 0xc);
      plVar12 = (longlong *)FUN_1e5dcc2a7f0(uVar13,&DAT_1e5dd261cfc,1);
      local_2f0 = (undefined8 ****)*plVar12;
      lStack_2e8 = plVar12[1];
      local_2e0 = plVar12[2];
      uStack_2d8 = plVar12[3];
      *(undefined1 *)plVar12 = 0;
      plVar12[2] = 0;
      plVar12[3] = 0xf;
      pppppuVar20 = &local_2f0;
      if (0xf < uStack_2d8) {
        pppppuVar20 = (undefined8 *****)local_2f0;
      }
      FUN_1e5dcc2a7f0(local_2b0,pppppuVar20,local_2e0);
      if (0xf < uStack_2d8) {
        FUN_1e5dcc11830(&local_2f0,local_2f0);
      }
      FUN_1e5dcc10ce0(local_f8);
      FUN_1e5dcc10ce0(&local_1b0);
    }
    if (puVar24[0x12] != 0) {
      local_180 = 9;
      uStack_178 = 0xf;
      local_190 = 0x3a676e6974726f73;
      uStack_188 = 0x20;
      uVar13 = FUN_1e5dcc5f9f0(local_d8,&local_190,puVar24 + 0x10);
      plVar12 = (longlong *)FUN_1e5dcc2a7f0(uVar13,&DAT_1e5dd261cfc,1);
      local_2f0 = (undefined8 ****)*plVar12;
      lStack_2e8 = plVar12[1];
      local_2e0 = plVar12[2];
      uStack_2d8 = plVar12[3];
      *(undefined1 *)plVar12 = 0;
      plVar12[2] = 0;
      plVar12[3] = 0xf;
      pppppuVar20 = &local_2f0;
      if (0xf < uStack_2d8) {
        pppppuVar20 = (undefined8 *****)local_2f0;
      }
      FUN_1e5dcc2a7f0(local_2b0,pppppuVar20,local_2e0);
      if (0xf < uStack_2d8) {
        FUN_1e5dcc11830(&local_2f0,local_2f0);
      }
      FUN_1e5dcc10ce0(local_d8);
      FUN_1e5dcc10ce0(&local_190);
    }
    if (puVar24[0x16] != 0) {
      local_2b0[10] = 0xb;
      local_2b0[0xb] = 0xf;
      local_2b0[8] = 0x6361626563617274;
      local_2b0[9] = 0xa3a6b;
      uVar13 = FUN_1e5dcc5f9f0(local_b8,local_2b0 + 8,puVar24 + 0x14);
      plVar12 = (longlong *)FUN_1e5dcc2a7f0(uVar13,&DAT_1e5dd261cfc,1);
      local_2f0 = (undefined8 ****)*plVar12;
      lStack_2e8 = plVar12[1];
      local_2e0 = plVar12[2];
      uStack_2d8 = plVar12[3];
      *(undefined1 *)plVar12 = 0;
      plVar12[2] = 0;
      plVar12[3] = 0xf;
      pppppuVar20 = &local_2f0;
      if (0xf < uStack_2d8) {
        pppppuVar20 = (undefined8 *****)local_2f0;
      }
      FUN_1e5dcc2a7f0(local_2b0,pppppuVar20,local_2e0);
      if (0xf < uStack_2d8) {
        FUN_1e5dcc11830(&local_2f0,local_2f0);
      }
      FUN_1e5dcc10ce0(local_b8);
      if (0xf < local_2b0[0xb]) {
        FUN_1e5dcc11830(local_2b0 + 8,local_2b0[8]);
      }
      local_2b0[10] = 0;
      local_2b0[0xb] = 0xf;
      local_2b0[8] = local_2b0[8] & 0xffffffffffffff00;
    }
    fVar2 = *(float *)(DAT_1e5dd3ea8c8 + 0x3930);
    fVar3 = *(float *)(DAT_1e5dd3ea8c8 + 0x3d80);
    fVar4 = *(float *)(DAT_1e5dd3ea8c8 + 0x3940);
    fVar34 = DAT_1e5dd2faa50 * 6.0;
    local_2d0 = *(undefined8 *****)(DAT_1e5dd3ea8c8 + 0x3a84);
    uStack_2c8 = CONCAT44(*(float *)(DAT_1e5dd3ea8c8 + 0x3a90) *
                          *(float *)(DAT_1e5dd3ea8c8 + 0x38f0) * 0.2,
                          *(undefined4 *)(DAT_1e5dd3ea8c8 + 0x3a8c));
    uVar7 = FUN_1e5dcdc7170(&local_2d0);
    FUN_1e5dcdc77f0(5,uVar7);
    local_res8 = CONCAT44(DAT_1e5dd2faa50 * 7.0,DAT_1e5dd2faa50 * 8.0);
    FUN_1e5dcdc7ac0(2,&local_res8);
    local_res8 = (ulonglong)(uint)(fVar2 + fVar2 + fVar3 + fVar4 + fVar34) << 0x20 ^
                 0x8000000000000000;
    FUN_1e5dcdcdbe0("file_adv_scroll",&local_res8,1);
    FUN_1e5dcdc7b50(1);
    puVar16 = puVar24;
    if (0xf < (ulonglong)puVar24[3]) {
      puVar16 = (undefined8 *)*puVar24;
    }
    FUN_1e5dce089e0("call: %s",puVar16);
    if (puVar24[6] != 0) {
      plVar12 = puVar24 + 4;
      if (0xf < (ulonglong)puVar24[7]) {
        plVar12 = (longlong *)*plVar12;
      }
      FUN_1e5dce089e0("filename: %s",plVar12);
    }
    if (puVar24[10] != 0) {
      plVar12 = puVar24 + 8;
      if (0xf < (ulonglong)puVar24[0xb]) {
        plVar12 = (longlong *)*plVar12;
      }
      FUN_1e5dce089e0("filemode: %s",plVar12);
    }
    if (puVar24[0xe] != 0) {
      plVar12 = puVar24 + 0xc;
      if (0xf < (ulonglong)puVar24[0xf]) {
        plVar12 = (longlong *)*plVar12;
      }
      FUN_1e5dce089e0("gamepath: %s",plVar12);
    }
    if (puVar24[0x12] != 0) {
      plVar12 = puVar24 + 0x10;
      if (0xf < (ulonglong)puVar24[0x13]) {
        plVar12 = (longlong *)*plVar12;
      }
      FUN_1e5dce089e0("sorting: %s",plVar12);
    }
    FUN_1e5dce8d8e0("tb_file",puVar24 + 0x14);
    FUN_1e5dcdcdc50();
    FUN_1e5dcdc79e0(1);
    local_res8 = 0xbf800000;
    cVar5 = FUN_1e5dce09160(&DAT_1e5dd270924,&local_res8,0);
    if (cVar5 != '\0') {
      if (*(code **)(DAT_1e5dd3ea8c8 + 0xb0) != (code *)0x0) {
        (**(code **)(DAT_1e5dd3ea8c8 + 0xb0))(*(undefined8 *)(DAT_1e5dd3ea8c8 + 0xb8));
      }
      FUN_1e5dce826e0("copied to clipboard!",0);
    }
    if (0xf < local_2b0[3]) {
      FUN_1e5dcc11830(local_2b0,local_2b0[0]);
    }
    local_2b0[2] = 0;
    local_2b0[3] = 0xf;
    local_2b0[0] = local_2b0[0] & 0xffffffffffffff00;
  }
  if (local_308 != (undefined4 *)0x0) {
    if ((0xfff < ((longlong)local_2f8 - (longlong)local_308 & 0xfffffffffffffffcU)) &&
       (0x1f < (ulonglong)((longlong)local_308 + (-8 - *(longlong *)(local_308 + -2))))) {
                    /* WARNING: Subroutine does not return */
      _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
    }
    thunk_FUN_1e5dcd2e250();
  }
LAB_1e5dced9625:
  lVar26 = DAT_1e5dd3ea8c8;
  if (DAT_1e5dd76bac8 != DAT_1e5dd76bad0) {
    *(undefined1 *)(*(longlong *)(DAT_1e5dd3ea8c8 + 0x4048) + 0xb8) = 1;
    if (*(char *)(*(longlong *)(lVar26 + 0x4048) + 0xbb) == '\0') {
      local_res8 = 0;
      FUN_1e5dcdd6540(&local_res8);
      lVar26 = DAT_1e5dd3ea8c8;
    }
    local_2d0 = *(undefined8 *****)(lVar26 + 0x3a64);
    uStack_2c8 = CONCAT44(*(float *)(lVar26 + 0x3a70) * *(float *)(lVar26 + 0x38f0) * 0.35,
                          *(undefined4 *)(lVar26 + 0x3a6c));
    uVar7 = FUN_1e5dcdc7170(&local_2d0);
    FUN_1e5dcdc77f0(0x1f,uVar7);
    lVar26 = *(longlong *)(DAT_1e5dd3ea8c8 + 0x4048);
    if (*(char *)(lVar26 + 0xbb) == '\0') {
      iVar6 = *(int *)(lVar26 + 0x1b4);
      iVar15 = 2 - (uint)(iVar6 != 0);
      if (*(longlong *)(lVar26 + 0x1a8) != 0) {
        bVar33 = iVar6 != 0;
        iVar6 = -iVar6;
        iVar15 = 6 - (uint)bVar33;
      }
      FUN_1e5dce0cc40(iVar15,iVar6);
    }
    lVar26 = DAT_1e5dd3ea8c8;
    iVar6 = *(int *)(DAT_1e5dd3ea8c8 + 0x4a70);
    if (0 < iVar6) {
      puVar16 = (undefined8 *)
                (*(longlong *)(DAT_1e5dd3ea8c8 + 0x4a78) + -0x10 + (longlong)iVar6 * 0x14);
      uVar13 = puVar16[1];
      puVar24 = (undefined8 *)
                (DAT_1e5dd3ea8c8 + 0x39d4 +
                (longlong)
                *(int *)(*(longlong *)(DAT_1e5dd3ea8c8 + 0x4a78) + -0x14 + (longlong)iVar6 * 0x14) *
                0x10);
      *puVar24 = *puVar16;
      puVar24[1] = uVar13;
      *(int *)(lVar26 + 0x4a70) = *(int *)(lVar26 + 0x4a70) + -1;
    }
    *(undefined1 *)(*(longlong *)(lVar26 + 0x4048) + 0xb8) = 1;
    if (*(char *)(*(longlong *)(lVar26 + 0x4048) + 0xbb) == '\0') {
      local_res8 = 0;
      FUN_1e5dcdd6540(&local_res8);
      lVar26 = DAT_1e5dd3ea8c8;
    }
    lVar8 = *(longlong *)(lVar26 + 0x4048);
    if ((*(longlong *)(lVar8 + 0x1a8) != 0) || (lVar14 = 0x250, *(longlong *)(lVar26 + 0x4de8) != 0)
       ) {
      lVar14 = 0x220;
    }
    local_res8 = (ulonglong)
                 (uint)(((*(float *)(lVar8 + lVar14) - *(float *)(lVar8 + 0x100)) -
                        *(float *)(lVar26 + 0x393c)) * 0.5);
    cVar5 = FUN_1e5dce09160("clear",&local_res8,0);
    if (cVar5 != '\0') {
      if (DAT_1e5dd76bac8 != DAT_1e5dd76bad0) {
        FUN_1e5dcee68e0();
        DAT_1e5dd76bad0 = DAT_1e5dd76bac8;
      }
      DAT_1e5dd3bb870 = 0;
      puVar16 = &DAT_1e5dd3bb860;
      if (0xf < DAT_1e5dd3bb878) {
        puVar16 = DAT_1e5dd3bb860;
      }
      *(undefined1 *)puVar16 = 0;
    }
    FUN_1e5dcdd6870();
    local_res8 = 0xbf800000;
    cVar5 = FUN_1e5dce09160("export file",&local_res8,0);
    if ((cVar5 != '\0') &&
       (hObject = CreateThread((LPSECURITY_ATTRIBUTES)0x0,0,thunk_FUN_1e5dce8ed70,(LPVOID)0x0,0,
                               (LPDWORD)0x0), hObject != (HANDLE)0x0)) {
      CloseHandle(hObject);
    }
    cVar5 = FUN_1e5dcdca450(0);
    if (cVar5 != '\0') {
      FUN_1e5dcdd7d20("exports all logged file data to text files in the logger/file folder.");
    }
  }
  FUN_1e5dcdc7b50(1);
  FUN_1e5dcdc7b50(2);
  FUN_1e5dcdcdc50();
  FUN_1e5dcdcdc50();
  return;
}

