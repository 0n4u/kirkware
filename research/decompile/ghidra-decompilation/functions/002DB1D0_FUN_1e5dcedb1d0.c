/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcedb1d0
 * RVA: 0x2DB1D0
 * Ghidra symbol: FUN_1e5dcedb1d0
 * Signature: undefined FUN_1e5dcedb1d0(void)
 */

void FUN_1e5dcedb1d0(undefined8 param_1)

{
  ulonglong uVar1;
  undefined8 *puVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  size_t _Size;
  char cVar6;
  int iVar7;
  uint uVar8;
  undefined4 uVar9;
  undefined4 uVar10;
  longlong lVar11;
  undefined4 *puVar12;
  uint *puVar13;
  undefined8 *puVar14;
  undefined8 uVar15;
  longlong *plVar16;
  ulonglong *puVar17;
  longlong *plVar18;
  longlong lVar19;
  HANDLE hObject;
  int iVar20;
  ulonglong uVar21;
  undefined4 *puVar22;
  uint *puVar23;
  undefined8 *****pppppuVar24;
  char *pcVar25;
  char *pcVar26;
  undefined4 *puVar27;
  undefined4 *puVar28;
  uint uVar29;
  longlong lVar30;
  ulonglong uVar31;
  uint uVar32;
  uint uVar33;
  undefined4 *puVar34;
  undefined4 *puVar35;
  longlong unaff_GS_OFFSET;
  bool bVar36;
  float fVar37;
  undefined8 local_res8;
  uint local_res10 [2];
  undefined8 in_stack_fffffffffffffdc8;
  undefined4 *local_228;
  undefined4 *puStack_220;
  undefined4 *local_218;
  undefined8 ****local_210;
  undefined8 uStack_208;
  longlong local_200;
  ulonglong uStack_1f8;
  undefined8 ****local_1f0;
  longlong lStack_1e8;
  longlong local_1e0;
  ulonglong uStack_1d8;
  ulonglong local_1d0 [17];
  ulonglong uStack_148;
  ulonglong local_140;
  ulonglong uStack_138;
  undefined8 ****local_130;
  longlong lStack_128;
  longlong local_120;
  ulonglong uStack_118;
  undefined1 local_110;
  undefined7 uStack_10f;
  undefined8 local_100;
  ulonglong uStack_f8;
  char acStack_dd [6];
  undefined7 uStack_d7;
  undefined8 local_c8;
  ulonglong uStack_c0;
  undefined1 local_b8 [128];
  
  puVar22 = (undefined4 *)0x0;
  lStack_1e8 = 0;
  local_1e0 = 4;
  uStack_1d8 = 0xf;
  local_1f0 = (undefined8 *****)0x656e6f6e;
  lVar30 = *(longlong *)(DAT_1e5dd3ea8c8 + 0x4048);
  if ((*(longlong *)(lVar30 + 0x1a8) != 0) ||
     (lVar11 = 0x254, *(longlong *)(DAT_1e5dd3ea8c8 + 0x4de8) != 0)) {
    lVar11 = 0x224;
  }
  local_res8 = param_1;
  FUN_1e5dce93ed0("advanced",
                  CONCAT44(*(float *)(lVar30 + lVar11) - *(float *)(lVar30 + 0x104),
                           (*(float *)(lVar30 + 0x28) * 0.5 -
                           *(float *)(DAT_1e5dd3ea8c8 + 0x393c) * 0.5) -
                           *(float *)(DAT_1e5dd3ea8c8 + 0x38f8)),0);
  local_res8 = CONCAT44(DAT_1e5dd2faa50 * 5.0,DAT_1e5dd2faa50 * 6.0);
  FUN_1e5dcdc7ac0(0xe,&local_res8);
  if (DAT_1e5dd3bb8d0 == 0) {
    FUN_1e5dce08980("select a query.");
    goto LAB_1e5dcedbfd9;
  }
  local_228 = (undefined4 *)0x0;
  puStack_220 = (undefined4 *)0x0;
  local_218 = (undefined4 *)0x0;
  puVar28 = (undefined4 *)0x0;
  lVar30 = DAT_1e5dd76bb10;
  puVar34 = puVar22;
  puVar35 = puVar22;
  if (DAT_1e5dd76bb18 - DAT_1e5dd76bb10 >> 6 != 0) {
    do {
      puVar14 = (undefined8 *)(lVar30 + (longlong)puVar34);
      pcVar26 = (char *)&DAT_1e5dd3bb8c0;
      if (0xf < DAT_1e5dd3bb8d8) {
        pcVar26 = DAT_1e5dd3bb8c0;
      }
      _Size = puVar14[2];
      if (0xf < (ulonglong)puVar14[3]) {
        puVar14 = (undefined8 *)*puVar14;
      }
      if ((_Size == DAT_1e5dd3bb8d0) &&
         ((_Size == 0 || (iVar7 = memcmp(puVar14,pcVar26,_Size), iVar7 == 0)))) {
        if (puVar28 == puVar22) {
          lVar30 = (longlong)puVar28 - (longlong)local_228 >> 2;
          if (lVar30 == 0x3fffffffffffffff) {
                    /* WARNING: Subroutine does not return */
            FUN_1e5dcc21f50();
          }
          uVar1 = lVar30 + 1;
          uVar31 = (longlong)puVar22 - (longlong)local_228 >> 2;
          if (0x3fffffffffffffff - (uVar31 >> 1) < uVar31) {
            uVar21 = 0x3fffffffffffffff;
          }
          else {
            uVar31 = uVar31 + (uVar31 >> 1);
            uVar21 = uVar1;
            if (uVar1 <= uVar31) {
              uVar21 = uVar31;
            }
            if (0x3fffffffffffffff < uVar21) {
                    /* WARNING: Subroutine does not return */
              FUN_1e5dcc05b10();
            }
          }
          puVar12 = (undefined4 *)FUN_1e5dcc108e0(uVar21 * 4);
          puVar12[lVar30] = (int)puVar35;
          puVar22 = puVar12;
          puVar27 = local_228;
          if (puVar28 != puStack_220) {
            FUN_1e5dd16b4d0(puVar12,local_228,(longlong)puVar28 - (longlong)local_228);
            puVar22 = puVar12 + lVar30 + 1;
            puVar27 = puVar28;
          }
          FUN_1e5dd16b4d0(puVar22,puVar27);
          if (local_228 != (undefined4 *)0x0) {
            if ((0xfff < ((longlong)local_218 - (longlong)local_228 & 0xfffffffffffffffcU)) &&
               (0x1f < (ulonglong)((longlong)local_228 + (-8 - *(longlong *)(local_228 + -2))))) {
                    /* WARNING: Subroutine does not return */
              _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
            }
            thunk_FUN_1e5dcd2e250();
          }
          puVar28 = puVar12 + uVar1;
          puVar22 = puVar12 + uVar21;
          lVar30 = DAT_1e5dd76bb10;
          local_228 = puVar12;
          puStack_220 = puVar28;
          local_218 = puVar22;
        }
        else {
          *puVar28 = (int)puVar35;
          puVar28 = puStack_220 + 1;
          lVar30 = DAT_1e5dd76bb10;
          puVar22 = local_218;
          puStack_220 = puVar28;
        }
      }
      puVar35 = (undefined4 *)((longlong)puVar35 + 1);
      puVar34 = puVar34 + 0x10;
    } while (puVar35 < (undefined4 *)(DAT_1e5dd76bb18 - lVar30 >> 6));
  }
  uVar33 = 0;
  if (local_228 == puVar28) {
    FUN_1e5dce08930(DAT_1e5dd3ea8c8 + 0x39d4,&DAT_1e5dd24786c,"query");
    puVar14 = (undefined8 *)FUN_1e5dce8aa10(&local_110,&DAT_1e5dd3bb8c0);
    if (0xf < (ulonglong)puVar14[3]) {
      puVar14 = (undefined8 *)*puVar14;
    }
    FUN_1e5dce08980(&DAT_1e5dd24786c,puVar14);
    if (0xf < uStack_f8) {
      if ((0xfff < uStack_f8 + 1) &&
         (0x1f < (CONCAT71(uStack_10f,local_110) -
                 *(longlong *)(CONCAT71(uStack_10f,local_110) + -8)) - 8U)) {
                    /* WARNING: Subroutine does not return */
        _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
      }
      thunk_FUN_1e5dcd2e250();
    }
    pcVar26 = "no samples for this selection.";
LAB_1e5dcedbf77:
    FUN_1e5dce08980(pcVar26);
  }
  else {
    if ((*(int *)(*(longlong *)(*(longlong *)(unaff_GS_OFFSET + 0x58) + (ulonglong)_tls_index * 8) +
                 0x10) < DAT_1e5dd76f1b4) &&
       (FUN_1e5dd09be68(&DAT_1e5dd76f1b4), puVar28 = puStack_220, DAT_1e5dd76f1b4 == -1)) {
      atexit(FUN_1e5dd18ca40);
      _Init_thread_footer(&DAT_1e5dd76f1b4);
    }
    pcVar26 = (char *)&DAT_1e5dd3bb8c0;
    if (0xf < DAT_1e5dd3bb8d8) {
      pcVar26 = DAT_1e5dd3bb8c0;
    }
    puVar14 = &DAT_1e5dd3bb8a0;
    if (0xf < DAT_1e5dd3bb8b8) {
      puVar14 = DAT_1e5dd3bb8a0;
    }
    if ((DAT_1e5dd3bb8b0 != DAT_1e5dd3bb8d0) ||
       ((DAT_1e5dd3bb8b0 != 0 && (iVar7 = memcmp(puVar14,pcVar26,DAT_1e5dd3bb8b0), iVar7 != 0)))) {
      DAT_1e5dd76c214 = 0;
      pcVar26 = (char *)&DAT_1e5dd3bb8c0;
      if (0xf < DAT_1e5dd3bb8d8) {
        pcVar26 = DAT_1e5dd3bb8c0;
      }
      FUN_1e5dcc2a700(&DAT_1e5dd3bb8a0,pcVar26,DAT_1e5dd3bb8d0);
      puVar28 = puStack_220;
    }
    uVar10 = (undefined4)((ulonglong)in_stack_fffffffffffffdc8 >> 0x20);
    iVar7 = (int)((longlong)puVar28 - (longlong)local_228 >> 2);
    if (iVar7 < 2) {
      DAT_1e5dd76c214 = 0;
    }
    else {
      local_res10[0] = iVar7 - 1U;
      local_res8 = local_res8 & 0xffffffff00000000;
      puVar23 = (uint *)&local_res8;
      if (-1 < (int)DAT_1e5dd76c214) {
        puVar23 = &DAT_1e5dd76c214;
      }
      puVar13 = local_res10;
      if ((int)DAT_1e5dd76c214 <= (int)(iVar7 - 1U)) {
        puVar13 = puVar23;
      }
      DAT_1e5dd76c214 = *puVar13;
      uVar15 = FUN_1e5dcc17160(acStack_dd + 5,DAT_1e5dd76c214 + 1);
      plVar16 = (longlong *)FUN_1e5dcc20e50(uVar15,0);
      local_210 = (undefined8 ****)*plVar16;
      uStack_208 = plVar16[1];
      local_200 = plVar16[2];
      uStack_1f8 = plVar16[3];
      *(undefined1 *)plVar16 = 0;
      plVar16[2] = 0;
      plVar16[3] = 0xf;
      if (0xf < uStack_c0) {
        if ((0xfff < uStack_c0 + 1) &&
           (0x1f < (CONCAT71(uStack_d7,acStack_dd[5]) -
                   *(longlong *)(CONCAT71(uStack_d7,acStack_dd[5]) + -8)) - 8U)) {
                    /* WARNING: Subroutine does not return */
          _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
        }
        thunk_FUN_1e5dcd2e250();
      }
      local_c8 = 0;
      uStack_c0 = 0xf;
      acStack_dd[5] = 0;
      pppppuVar24 = &local_210;
      if (0xf < uStack_1f8) {
        pppppuVar24 = (undefined8 *****)local_210;
      }
      cVar6 = FUN_1e5dce0d0f0("shape##sql_adv_shape",pppppuVar24);
      uVar10 = (undefined4)((ulonglong)in_stack_fffffffffffffdc8 >> 0x20);
      uVar8 = uVar33;
      if (cVar6 != '\0') {
        do {
          uVar29 = uVar8 + 1;
          pcVar26 = acStack_dd + 2;
          uVar32 = uVar29;
          if ((int)uVar29 < 0) {
            uVar32 = -uVar29;
            do {
              pcVar25 = pcVar26;
              pcVar26 = pcVar25 + -1;
              *pcVar26 = (char)uVar32 + (char)((ulonglong)uVar32 / 10) * -10 + '0';
              uVar32 = (uint)((ulonglong)uVar32 / 10);
            } while (uVar32 != 0);
            pcVar26 = pcVar25 + -2;
            *pcVar26 = '-';
          }
          else {
            do {
              pcVar26 = pcVar26 + -1;
              *pcVar26 = (char)uVar32 + (char)((ulonglong)uVar32 / 10) * -10 + '0';
              uVar32 = (uint)((ulonglong)uVar32 / 10);
            } while (uVar32 != 0);
          }
          local_1d0[0xc] = 0;
          local_1d0[0xd] = 0;
          local_1d0[0xe] = 0;
          local_1d0[0xf] = 0;
          if (pcVar26 == acStack_dd + 2) {
            local_1d0[0xe] = 0;
            local_1d0[0xf] = 0xf;
            local_1d0[0xc] = 0;
          }
          else {
            FUN_1e5dcc0ca90(local_1d0 + 0xc,pcVar26,acStack_dd + (2 - (longlong)pcVar26));
          }
          plVar16 = (longlong *)FUN_1e5dcc20e50(local_1d0 + 0xc,0);
          local_1f0 = (undefined8 ****)*plVar16;
          lStack_1e8 = plVar16[1];
          local_1e0 = plVar16[2];
          uStack_1d8 = plVar16[3];
          *(undefined1 *)plVar16 = 0;
          plVar16[2] = 0;
          plVar16[3] = 0xf;
          if (0xf < local_1d0[0xf]) {
            if ((0xfff < local_1d0[0xf] + 1) &&
               (0x1f < (local_1d0[0xc] - *(longlong *)(local_1d0[0xc] - 8)) - 8)) {
                    /* WARNING: Subroutine does not return */
              _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
            }
            thunk_FUN_1e5dcd2e250();
          }
          local_1d0[0xe] = 0;
          local_1d0[0xf] = 0xf;
          local_1d0[0xc] = local_1d0[0xc] & 0xffffffffffffff00;
          local_res8 = 0;
          pppppuVar24 = &local_1f0;
          if (0xf < uStack_1d8) {
            pppppuVar24 = (undefined8 *****)local_1f0;
          }
          cVar6 = FUN_1e5dce1d3c0(pppppuVar24,uVar8 == DAT_1e5dd76c214);
          if (cVar6 != '\0') {
            DAT_1e5dd76c214 = uVar8;
          }
          if (0xf < uStack_1d8) {
            if ((0xfff < uStack_1d8 + 1) &&
               (0x1f < (ulonglong)((longlong)local_1f0 + (-8 - (longlong)local_1f0[-1])))) {
                    /* WARNING: Subroutine does not return */
              _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
            }
            thunk_FUN_1e5dcd2e250();
          }
          uVar10 = (undefined4)((ulonglong)in_stack_fffffffffffffdc8 >> 0x20);
          uVar8 = uVar29;
        } while ((int)uVar29 < iVar7);
        FUN_1e5dcdd8650();
      }
      if (0xf < uStack_1f8) {
        if ((0xfff < uStack_1f8 + 1) &&
           (0x1f < (ulonglong)((longlong)local_210 + (-8 - (longlong)local_210[-1])))) {
                    /* WARNING: Subroutine does not return */
          _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
        }
        thunk_FUN_1e5dcd2e250();
      }
      local_200 = 0;
      uStack_1f8 = 0xf;
      local_210 = (undefined8 ****)((ulonglong)local_210 & 0xffffffffffffff00);
    }
    FUN_1e5dce08930(DAT_1e5dd3ea8c8 + 0x39d4,&DAT_1e5dd24786c,"query");
    if (DAT_1e5dd3bb8d0 != 0) {
      pcVar26 = (char *)&DAT_1e5dd3bb8c0;
      if (0xf < DAT_1e5dd3bb8d8) {
        pcVar26 = DAT_1e5dd3bb8c0;
      }
      pcVar25 = (char *)&DAT_1e5dd3bb8c0;
      if (0xf < DAT_1e5dd3bb8d8) {
        pcVar25 = DAT_1e5dd3bb8c0;
      }
      uVar33 = 1;
      for (; pcVar26 != pcVar25 + DAT_1e5dd3bb8d0; pcVar26 = pcVar26 + 1) {
        uVar8 = uVar33 + 1;
        if (*pcVar26 != '\n') {
          uVar8 = uVar33;
        }
        uVar33 = uVar8;
      }
    }
    FUN_1e5dce08980("%zu chars  %d lines  %zu samples",DAT_1e5dd3bb8d0,uVar33);
    puVar14 = (undefined8 *)FUN_1e5dce8aa10(&local_110,&DAT_1e5dd3bb8c0);
    if (0xf < (ulonglong)puVar14[3]) {
      puVar14 = (undefined8 *)*puVar14;
    }
    FUN_1e5dce08980(&DAT_1e5dd24786c,puVar14);
    if (0xf < uStack_f8) {
      if ((0xfff < uStack_f8 + 1) &&
         (0x1f < (CONCAT71(uStack_10f,local_110) -
                 *(longlong *)(CONCAT71(uStack_10f,local_110) + -8)) - 8U)) {
                    /* WARNING: Subroutine does not return */
        _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
      }
      thunk_FUN_1e5dcd2e250();
    }
    local_100 = 0;
    uStack_f8 = 0xf;
    local_110 = 0;
    if (((int)DAT_1e5dd76c214 < 0) || (iVar7 <= (int)DAT_1e5dd76c214)) {
      pcVar26 = "attempted to access invalid data.";
      goto LAB_1e5dcedbf77;
    }
    puVar14 = (undefined8 *)
              ((longlong)(int)local_228[(int)DAT_1e5dd76c214] * 0x40 + DAT_1e5dd76bb10);
    local_1d0[5] = 0;
    local_1d0[6] = 0;
    local_1d0[7] = 0xf;
    local_1d0[4] = 0;
    if (puVar14[2] != 0) {
      local_1d0[1] = 0;
      local_1d0[2] = 7;
      local_1d0[3] = 0xf;
      local_1d0[0] = 0xa3a7972657571;
      uVar15 = FUN_1e5dcc5f9f0(local_b8,local_1d0,puVar14);
      plVar16 = (longlong *)FUN_1e5dcc2a7f0(uVar15,&DAT_1e5dd261cfc,1);
      local_130 = (undefined8 ****)*plVar16;
      lStack_128 = plVar16[1];
      local_120 = plVar16[2];
      uStack_118 = plVar16[3];
      *(undefined1 *)plVar16 = 0;
      plVar16[2] = 0;
      plVar16[3] = 0xf;
      pppppuVar24 = &local_130;
      if (0xf < uStack_118) {
        pppppuVar24 = (undefined8 *****)local_130;
      }
      FUN_1e5dcc2a7f0(local_1d0 + 4,pppppuVar24,local_120);
      FUN_1e5dcc10ce0(&local_130);
      FUN_1e5dcc10ce0(local_b8);
      if (0xf < local_1d0[3]) {
        FUN_1e5dcc11830(local_1d0,local_1d0[0]);
      }
      local_1d0[2] = 0;
      local_1d0[3] = 0xf;
      local_1d0[0] = local_1d0[0] & 0xffffffffffffff00;
    }
    plVar16 = puVar14 + 4;
    if (puVar14[6] != 0) {
      local_1d0[10] = 0xb;
      local_1d0[0xb] = 0xf;
      local_1d0[8] = 0x6361626563617274;
      local_1d0[9] = 0xa3a6b;
      plVar18 = plVar16;
      if (0xf < (ulonglong)puVar14[7]) {
        plVar18 = (longlong *)*plVar16;
      }
      puVar17 = (ulonglong *)FUN_1e5dcc2a7f0(local_1d0 + 8,plVar18);
      local_1d0[0x10] = *puVar17;
      uStack_148 = puVar17[1];
      local_140 = puVar17[2];
      uStack_138 = puVar17[3];
      puVar17[3] = 0xf;
      *(undefined1 *)puVar17 = 0;
      puVar17[2] = 0;
      plVar18 = (longlong *)FUN_1e5dcc2a7f0(local_1d0 + 0x10,&DAT_1e5dd261cfc,1);
      local_130 = (undefined8 ****)*plVar18;
      lStack_128 = plVar18[1];
      local_120 = plVar18[2];
      uStack_118 = plVar18[3];
      *(undefined1 *)plVar18 = 0;
      plVar18[2] = 0;
      plVar18[3] = 0xf;
      pppppuVar24 = &local_130;
      if (0xf < uStack_118) {
        pppppuVar24 = (undefined8 *****)local_130;
      }
      FUN_1e5dcc2a7f0(local_1d0 + 4,pppppuVar24,local_120);
      if (0xf < uStack_118) {
        FUN_1e5dcc11830(&local_130,local_130);
      }
      if (0xf < uStack_138) {
        FUN_1e5dcc11830(local_1d0 + 0x10,local_1d0[0x10]);
      }
      local_140 = 0;
      uStack_138 = 0xf;
      local_1d0[0x10] = local_1d0[0x10] & 0xffffffffffffff00;
      if (0xf < local_1d0[0xb]) {
        if ((0xfff < local_1d0[0xb] + 1) &&
           (0x1f < (local_1d0[8] - *(longlong *)(local_1d0[8] - 8)) - 8)) {
                    /* WARNING: Subroutine does not return */
          _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
        }
        thunk_FUN_1e5dcd2e250();
      }
      local_1d0[10] = 0;
      local_1d0[0xb] = 0xf;
      local_1d0[8] = local_1d0[8] & 0xffffffffffffff00;
    }
    fVar3 = *(float *)(DAT_1e5dd3ea8c8 + 0x3930);
    fVar4 = *(float *)(DAT_1e5dd3ea8c8 + 0x3d80);
    fVar5 = *(float *)(DAT_1e5dd3ea8c8 + 0x3940);
    fVar37 = DAT_1e5dd2faa50 * 6.0;
    local_210 = *(undefined8 *****)(DAT_1e5dd3ea8c8 + 0x3a84);
    uStack_208 = CONCAT44(*(float *)(DAT_1e5dd3ea8c8 + 0x3a90) *
                          *(float *)(DAT_1e5dd3ea8c8 + 0x38f0) * 0.2,
                          *(undefined4 *)(DAT_1e5dd3ea8c8 + 0x3a8c));
    uVar9 = FUN_1e5dcdc7170(&local_210);
    FUN_1e5dcdc77f0(5,uVar9);
    local_res8 = CONCAT44(DAT_1e5dd2faa50 * 7.0,DAT_1e5dd2faa50 * 8.0);
    FUN_1e5dcdc7ac0(2,&local_res8);
    lVar30 = DAT_1e5dd3ea8c8;
    local_res8 = (ulonglong)(uint)(fVar3 + fVar3 + fVar4 + fVar5 + fVar37) << 0x20 ^
                 0x8000000000000000;
    *(undefined1 *)(*(longlong *)(DAT_1e5dd3ea8c8 + 0x4048) + 0xb8) = 1;
    plVar18 = *(longlong **)(lVar30 + 0x4048);
    iVar7 = FUN_1e5dcdc6740("sql_adv_scroll",0,
                            *(undefined4 *)(plVar18[0x1f] + -4 + (longlong)(int)plVar18[0x1e] * 4));
    if (*(int *)(*plVar18 + 0x4090) == iVar7) {
      FUN_1e5dcdde8a0(iVar7,0xb,"sql_adv_scroll");
    }
    FUN_1e5dcdcd990("sql_adv_scroll",iVar7,&local_res8,1,CONCAT44(uVar10,0x80));
    FUN_1e5dcdc7b50(1);
    if (puVar14[2] != 0) {
      FUN_1e5dce08980("full sql");
      if (0xf < (ulonglong)puVar14[3]) {
        puVar14 = (undefined8 *)*puVar14;
      }
      FUN_1e5dce089e0(&DAT_1e5dd24786c,puVar14);
    }
    FUN_1e5dce8d8e0("tb_sql",plVar16);
    FUN_1e5dcdcdc50();
    FUN_1e5dcdc79e0(1);
    local_res8 = 0xbf800000;
    cVar6 = FUN_1e5dce09160(&DAT_1e5dd270924,&local_res8);
    if (cVar6 != '\0') {
      if (*(code **)(DAT_1e5dd3ea8c8 + 0xb0) != (code *)0x0) {
        (**(code **)(DAT_1e5dd3ea8c8 + 0xb0))(*(undefined8 *)(DAT_1e5dd3ea8c8 + 0xb8));
      }
      FUN_1e5dce826e0("copied to clipboard!",0);
    }
    if (0xf < local_1d0[7]) {
      if ((0xfff < local_1d0[7] + 1) &&
         (0x1f < (local_1d0[4] - *(longlong *)(local_1d0[4] - 8)) - 8)) {
                    /* WARNING: Subroutine does not return */
        _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
      }
      thunk_FUN_1e5dcd2e250();
    }
    local_1d0[6] = 0;
    local_1d0[7] = 0xf;
    local_1d0[4] = local_1d0[4] & 0xffffffffffffff00;
  }
  if (local_228 != (undefined4 *)0x0) {
    if ((0xfff < ((longlong)local_218 - (longlong)local_228 & 0xfffffffffffffffcU)) &&
       (0x1f < (ulonglong)((longlong)local_228 + (-8 - *(longlong *)(local_228 + -2))))) {
                    /* WARNING: Subroutine does not return */
      _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
    }
    thunk_FUN_1e5dcd2e250();
  }
LAB_1e5dcedbfd9:
  lVar30 = DAT_1e5dd3ea8c8;
  if (DAT_1e5dd76bb10 != DAT_1e5dd76bb18) {
    *(undefined1 *)(*(longlong *)(DAT_1e5dd3ea8c8 + 0x4048) + 0xb8) = 1;
    if (*(char *)(*(longlong *)(lVar30 + 0x4048) + 0xbb) == '\0') {
      local_res8 = 0;
      FUN_1e5dcdd6540(&local_res8);
      lVar30 = DAT_1e5dd3ea8c8;
    }
    local_210 = *(undefined8 *****)(lVar30 + 0x3a64);
    uStack_208 = CONCAT44(*(float *)(lVar30 + 0x3a70) * *(float *)(lVar30 + 0x38f0) * 0.35,
                          *(undefined4 *)(lVar30 + 0x3a6c));
    uVar10 = FUN_1e5dcdc7170(&local_210);
    FUN_1e5dcdc77f0(0x1f,uVar10);
    lVar30 = *(longlong *)(DAT_1e5dd3ea8c8 + 0x4048);
    if (*(char *)(lVar30 + 0xbb) == '\0') {
      iVar7 = *(int *)(lVar30 + 0x1b4);
      iVar20 = 2 - (uint)(iVar7 != 0);
      if (*(longlong *)(lVar30 + 0x1a8) != 0) {
        bVar36 = iVar7 != 0;
        iVar7 = -iVar7;
        iVar20 = 6 - (uint)bVar36;
      }
      FUN_1e5dce0cc40(iVar20,iVar7);
    }
    lVar30 = DAT_1e5dd3ea8c8;
    iVar7 = *(int *)(DAT_1e5dd3ea8c8 + 0x4a70);
    if (0 < iVar7) {
      puVar14 = (undefined8 *)
                (*(longlong *)(DAT_1e5dd3ea8c8 + 0x4a78) + -0x10 + (longlong)iVar7 * 0x14);
      uVar15 = puVar14[1];
      puVar2 = (undefined8 *)
               (DAT_1e5dd3ea8c8 + 0x39d4 +
               (longlong)
               *(int *)(*(longlong *)(DAT_1e5dd3ea8c8 + 0x4a78) + -0x14 + (longlong)iVar7 * 0x14) *
               0x10);
      *puVar2 = *puVar14;
      puVar2[1] = uVar15;
      *(int *)(lVar30 + 0x4a70) = *(int *)(lVar30 + 0x4a70) + -1;
    }
    *(undefined1 *)(*(longlong *)(lVar30 + 0x4048) + 0xb8) = 1;
    if (*(char *)(*(longlong *)(lVar30 + 0x4048) + 0xbb) == '\0') {
      local_res8 = 0;
      FUN_1e5dcdd6540(&local_res8);
      lVar30 = DAT_1e5dd3ea8c8;
    }
    lVar11 = *(longlong *)(lVar30 + 0x4048);
    if ((*(longlong *)(lVar11 + 0x1a8) != 0) ||
       (lVar19 = 0x250, *(longlong *)(lVar30 + 0x4de8) != 0)) {
      lVar19 = 0x220;
    }
    local_res8 = (ulonglong)
                 (uint)(((*(float *)(lVar19 + lVar11) - *(float *)(lVar11 + 0x100)) -
                        *(float *)(lVar30 + 0x393c)) * 0.5);
    cVar6 = FUN_1e5dce09160("clear",&local_res8,0);
    lVar30 = DAT_1e5dd76bb18;
    if (cVar6 != '\0') {
      lVar11 = DAT_1e5dd76bb10;
      if (DAT_1e5dd76bb10 != DAT_1e5dd76bb18) {
        do {
          FUN_1e5dcc10ce0(lVar11 + 0x20);
          FUN_1e5dcc10ce0(lVar11);
          lVar11 = lVar11 + 0x40;
        } while (lVar11 != lVar30);
        DAT_1e5dd76bb18 = DAT_1e5dd76bb10;
      }
      DAT_1e5dd3bb8d0 = 0;
      pcVar26 = (char *)&DAT_1e5dd3bb8c0;
      if (0xf < DAT_1e5dd3bb8d8) {
        pcVar26 = DAT_1e5dd3bb8c0;
      }
      *pcVar26 = '\0';
    }
    FUN_1e5dcdd6870();
    local_res8 = 0xbf800000;
    cVar6 = FUN_1e5dce09160("export sql",&local_res8,0);
    if ((cVar6 != '\0') &&
       (hObject = CreateThread((LPSECURITY_ATTRIBUTES)0x0,0,thunk_FUN_1e5dce90100,(LPVOID)0x0,0,
                               (LPDWORD)0x0), hObject != (HANDLE)0x0)) {
      CloseHandle(hObject);
    }
    cVar6 = FUN_1e5dcdca450(0);
    if (cVar6 != '\0') {
      FUN_1e5dcdd7d20("exports all logged sql data to a text file in the logger/sql folder.");
    }
  }
  FUN_1e5dcdc7b50(1);
  FUN_1e5dcdc7b50(2);
  FUN_1e5dcdcdc50();
  FUN_1e5dcdcdc50();
  return;
}

