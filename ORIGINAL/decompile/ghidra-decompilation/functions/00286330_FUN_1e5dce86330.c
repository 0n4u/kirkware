/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dce86330
 * RVA: 0x286330
 * Ghidra symbol: FUN_1e5dce86330
 * Signature: undefined FUN_1e5dce86330(void)
 */

undefined8 * FUN_1e5dce86330(undefined8 *param_1,undefined8 *param_2,longlong param_3)

{
  char *pcVar1;
  undefined1 auVar2 [16];
  int iVar3;
  undefined8 *puVar4;
  longlong *plVar5;
  ulonglong *puVar6;
  ulonglong uVar7;
  undefined1 *puVar8;
  undefined1 *puVar9;
  longlong lVar10;
  ulonglong uVar11;
  ulonglong uVar12;
  ulonglong uVar13;
  longlong lVar14;
  ulonglong _Size;
  ulonglong uVar15;
  ulonglong uVar16;
  undefined4 uVar17;
  undefined4 uVar18;
  undefined4 uVar19;
  undefined4 uVar20;
  undefined1 auVar21 [4];
  undefined4 uVar22;
  undefined4 uVar23;
  undefined4 uVar24;
  undefined1 local_138 [4];
  undefined4 uStack_134;
  undefined8 uStack_130;
  undefined1 local_128 [16];
  ulonglong local_118;
  ulonglong uStack_110;
  ulonglong local_108;
  ulonglong uStack_100;
  undefined1 local_f8;
  undefined7 uStack_f7;
  undefined8 uStack_f0;
  ulonglong local_e8;
  ulonglong uStack_e0;
  ulonglong local_d8;
  undefined8 uStack_d0;
  undefined8 local_c8;
  ulonglong uStack_c0;
  longlong local_b8;
  longlong lStack_b0;
  ulonglong local_a8;
  ulonglong uStack_a0;
  ulonglong local_98;
  ulonglong uStack_90;
  ulonglong local_88;
  ulonglong uStack_80;
  undefined1 *local_70;
  longlong local_68;
  undefined8 uStack_60;
  undefined8 local_58;
  ulonglong uStack_50;
  
  lVar10 = 0;
  uStack_60 = 0;
  local_58 = 1;
  uStack_50 = 0xf;
  local_68 = 0x3c;
  uVar12 = 0xffffffffffffffff;
  lVar14 = -1;
  do {
    lVar14 = lVar14 + 1;
  } while (*(char *)(param_3 + lVar14) != '\0');
  puVar4 = (undefined8 *)FUN_1e5dcc2a7f0(&local_68,param_3);
  uStack_f0 = puVar4[1];
  local_f8 = (undefined1)*puVar4;
  uStack_f7 = (undefined7)((ulonglong)*puVar4 >> 8);
  local_e8 = puVar4[2];
  uStack_e0 = puVar4[3];
  puVar4[3] = 0xf;
  *(undefined1 *)puVar4 = 0;
  puVar4[2] = 0;
  plVar5 = (longlong *)FUN_1e5dcc2a7f0(&local_f8,&DAT_1e5dd26e588);
  local_b8 = *plVar5;
  lStack_b0 = plVar5[1];
  local_a8 = plVar5[2];
  uStack_a0 = plVar5[3];
  *(undefined1 *)plVar5 = 0;
  plVar5[2] = 0;
  plVar5[3] = 0xf;
  if (0xf < uStack_e0) {
    if ((0xfff < uStack_e0 + 1) &&
       (0x1f < (CONCAT71(uStack_f7,local_f8) - *(longlong *)(CONCAT71(uStack_f7,local_f8) + -8)) -
               8U)) {
                    /* WARNING: Subroutine does not return */
      _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
    }
    thunk_FUN_1e5dcd2e250();
  }
  local_e8 = 0;
  uStack_e0 = 0xf;
  local_f8 = 0;
  if (0xf < uStack_50) {
    if ((0xfff < uStack_50 + 1) && (0x1f < (local_68 - *(longlong *)(local_68 + -8)) - 8U)) {
                    /* WARNING: Subroutine does not return */
      _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
    }
    thunk_FUN_1e5dcd2e250();
  }
  uStack_d0 = 0;
  local_c8 = 2;
  uStack_c0 = 0xf;
  local_d8 = 0x2f3c;
  lVar14 = -1;
  do {
    lVar14 = lVar14 + 1;
  } while (*(char *)(param_3 + lVar14) != '\0');
  puVar6 = (ulonglong *)FUN_1e5dcc2a7f0(&local_d8,param_3);
  local_98 = *puVar6;
  uStack_90 = puVar6[1];
  local_88 = puVar6[2];
  uStack_80 = puVar6[3];
  puVar6[3] = 0xf;
  *(undefined1 *)puVar6 = 0;
  puVar6[2] = 0;
  puVar6 = (ulonglong *)FUN_1e5dcc2a7f0(&local_98,&DAT_1e5dd26e588);
  local_118 = *puVar6;
  uStack_110 = puVar6[1];
  local_108 = puVar6[2];
  uStack_100 = puVar6[3];
  *(undefined1 *)puVar6 = 0;
  puVar6[2] = 0;
  puVar6[3] = 0xf;
  if (0xf < uStack_80) {
    if ((0xfff < uStack_80 + 1) && (0x1f < (local_98 - *(longlong *)(local_98 - 8)) - 8)) {
                    /* WARNING: Subroutine does not return */
      _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
    }
    thunk_FUN_1e5dcd2e250();
  }
  local_88 = 0;
  uStack_80 = 0xf;
  local_98 = local_98 & 0xffffffffffffff00;
  if (0xf < uStack_c0) {
    if ((0xfff < uStack_c0 + 1) && (0x1f < (local_d8 - *(longlong *)(local_d8 - 8)) - 8)) {
                    /* WARNING: Subroutine does not return */
      _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
    }
    thunk_FUN_1e5dcd2e250();
  }
  local_c8 = 0;
  uStack_c0 = 0xf;
  local_d8 = local_d8 & 0xffffffffffffff00;
  puVar4 = param_2;
  if (0xf < (ulonglong)param_2[3]) {
    puVar4 = (undefined8 *)*param_2;
  }
  if (((ulonglong)param_2[2] < local_a8) ||
     ((local_a8 != 0 &&
      ((lVar14 = param_2[2] + (longlong)puVar4, lVar10 = thunk_FUN_1e5dd09f340(puVar4,lVar14),
       lVar10 == lVar14 || (lVar10 = lVar10 - (longlong)puVar4, lVar10 == -1)))))) {
    *param_1 = 0;
    param_1[1] = 0;
    param_1[2] = 0;
    param_1[3] = 0xf;
    *(undefined1 *)param_1 = 0;
    if (0xf < uStack_100) {
      if ((0xfff < uStack_100 + 1) && (0x1f < (local_118 - *(longlong *)(local_118 - 8)) - 8))
      goto LAB_1e5dce86c3b;
      thunk_FUN_1e5dcd2e250();
    }
    local_118 = local_118 & 0xffffffffffffff00;
    if (uStack_a0 < 0x10) {
      return param_1;
    }
    if (uStack_a0 + 1 < 0x1000) goto LAB_1e5dce86b47;
    lVar10 = local_b8 - *(longlong *)(local_b8 + -8);
  }
  else {
    uVar15 = lVar10 + local_a8;
    uVar11 = param_2[2];
    puVar4 = param_2;
    if (0xf < (ulonglong)param_2[3]) {
      puVar4 = (undefined8 *)*param_2;
    }
    if ((uVar11 < local_108) || (uVar11 - local_108 < uVar15)) {
LAB_1e5dce86b7a:
      *param_1 = 0;
      param_1[1] = 0;
      param_1[2] = 0;
      param_1[3] = 0xf;
      *(undefined1 *)param_1 = 0;
    }
    else {
      uVar13 = uVar15;
      if (local_108 != 0) {
        lVar10 = thunk_FUN_1e5dd09f340(uVar15 + (longlong)puVar4,uVar11 + (longlong)puVar4);
        if (lVar10 == uVar11 + (longlong)puVar4) goto LAB_1e5dce86b7a;
        uVar13 = lVar10 - (longlong)puVar4;
      }
      if (uVar13 == 0xffffffffffffffff) goto LAB_1e5dce86b7a;
      _local_138 = ZEXT816(0);
      local_128 = ZEXT816(0);
      if ((ulonglong)param_2[2] < uVar15) {
                    /* WARNING: Subroutine does not return */
        FUN_1e5dcc20e30();
      }
      uVar7 = param_2[2] - uVar15;
      uVar11 = uVar13 - uVar15;
      if (uVar7 < uVar13 - uVar15) {
        uVar11 = uVar7;
      }
      if (0xf < (ulonglong)param_2[3]) {
        param_2 = (undefined8 *)*param_2;
      }
      if (0x7fffffffffffffff < uVar11) {
                    /* WARNING: Subroutine does not return */
        FUN_1e5dcc05ce0();
      }
      if (uVar11 < 0x10) {
        local_128._8_8_ = 0xf;
        local_128._0_8_ = uVar11;
        FUN_1e5dd16b4d0(local_138,uVar15 + (longlong)param_2,uVar11);
        local_138[uVar11] = 0;
      }
      else {
        uVar13 = uVar11 | 0xf;
        if (uVar13 < 0x8000000000000000) {
          if (uVar13 < 0x16) {
            uVar13 = 0x16;
          }
        }
        else {
          uVar13 = 0x7fffffffffffffff;
        }
        lVar10 = FUN_1e5dcc108e0(uVar13 + 1);
        _local_138 = (undefined1 *)lVar10;
        local_128._8_8_ = uVar13;
        local_128._0_8_ = uVar11;
        FUN_1e5dd16b4d0(lVar10,uVar15 + (longlong)param_2,uVar11);
        *(undefined1 *)(lVar10 + uVar11) = 0;
      }
      while( true ) {
        puVar8 = _local_138;
        uVar15 = local_128._8_8_;
        if (local_128._0_8_ == 0) break;
        puVar9 = local_138;
        if (0xf < (ulonglong)local_128._8_8_) {
          puVar9 = _local_138;
        }
        if (0x20 < (byte)puVar9[local_128._0_8_ - 1]) break;
        local_128._0_8_ = local_128._0_8_ - 1;
        puVar8 = local_138;
        if (0xf < (ulonglong)local_128._8_8_) {
          puVar8 = _local_138;
        }
        puVar8[local_128._0_8_] = 0;
      }
      uVar11 = 0;
      if (local_128._0_8_ != 0) {
        do {
          puVar9 = local_138;
          if (0xf < (ulonglong)local_128._8_8_) {
            puVar9 = _local_138;
          }
        } while (((byte)puVar9[uVar11] < 0x21) &&
                (uVar11 = uVar11 + 1, uVar11 < (ulonglong)local_128._0_8_));
      }
      local_f8 = 0;
      uStack_f7 = 0;
      uStack_f0 = 0;
      if ((ulonglong)local_128._0_8_ < uVar11) goto LAB_1e5dce86ce4;
      uVar13 = 0xffffffffffffffff;
      if (local_128._0_8_ - uVar11 != 0xffffffffffffffff) {
        uVar13 = local_128._0_8_ - uVar11;
      }
      puVar9 = local_138;
      if (0xf < (ulonglong)local_128._8_8_) {
        puVar9 = _local_138;
      }
      if (0x7fffffffffffffff < uVar13) {
                    /* WARNING: Subroutine does not return */
        FUN_1e5dcc05ce0();
      }
      if (uVar13 < 0x10) {
        uStack_e0 = 0xf;
        local_e8 = uVar13;
        FUN_1e5dd16b4d0(&local_f8,puVar9 + uVar11);
        (&local_f8)[uVar13] = 0;
      }
      else {
        uVar7 = uVar13 | 0xf;
        uVar15 = 0x7fffffffffffffff;
        if ((uVar7 < 0x8000000000000000) && (uVar15 = uVar7, uVar7 < 0x16)) {
          uVar15 = 0x16;
        }
        lVar10 = FUN_1e5dcc108e0(uVar15 + 1);
        local_f8 = (undefined1)lVar10;
        uStack_f7 = (undefined7)((ulonglong)lVar10 >> 8);
        local_e8 = uVar13;
        uStack_e0 = uVar15;
        FUN_1e5dd16b4d0(lVar10,puVar9 + uVar11);
        *(undefined1 *)(lVar10 + uVar13) = 0;
        puVar8 = _local_138;
        uVar15 = local_128._8_8_;
      }
      if (0xf < uVar15) {
        puVar9 = puVar8;
        if ((0xfff < uVar15 + 1) &&
           (puVar9 = *(undefined1 **)(puVar8 + -8),
           (undefined1 *)0x1f < puVar8 + (-8 - (longlong)puVar9))) {
                    /* WARNING: Subroutine does not return */
          _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
        }
        thunk_FUN_1e5dcd2e250(puVar9);
      }
      uVar11 = uStack_e0;
      uVar15 = local_e8;
      puVar8 = (undefined1 *)CONCAT71(uStack_f7,local_f8);
      uStack_130 = uStack_f0;
      _local_138 = puVar8;
      auVar21 = SUB84(puVar8,0);
      uVar22 = (undefined4)((uint7)uStack_f7 >> 0x18);
      uVar23 = (undefined4)uStack_f0;
      uVar24 = (undefined4)((ulonglong)uStack_f0 >> 0x20);
      local_128._8_8_ = uStack_e0;
      local_128._0_8_ = local_e8;
      uVar17 = (undefined4)local_e8;
      uVar18 = (undefined4)(local_e8 >> 0x20);
      uVar19 = (undefined4)uStack_e0;
      uVar20 = (undefined4)(uStack_e0 >> 0x20);
      if (8 < local_e8) {
        uVar13 = 0xffffffffffffffff;
        do {
          uVar7 = uVar13 + 1;
          pcVar1 = "![CDATA[" + uVar13;
          uVar13 = uVar7;
        } while (*pcVar1 != '\0');
        uVar16 = 9;
        uVar13 = 9;
        if (local_e8 < 9) {
          uVar13 = local_e8;
        }
        puVar9 = local_138;
        if (0xf < uStack_e0) {
          puVar9 = puVar8;
        }
        _Size = uVar13;
        if (uVar7 < uVar13) {
          _Size = uVar7;
        }
        local_70 = puVar8;
        iVar3 = memcmp(puVar9,&DAT_1e5dd278720,_Size);
        if (((iVar3 == 0) && (uVar7 <= uVar13)) && (uVar13 <= uVar7)) {
          do {
            uVar13 = uVar12 + 1;
            pcVar1 = &DAT_1e5dd278ad9 + uVar12;
            uVar12 = uVar13;
          } while (*pcVar1 != '\0');
          puVar8 = local_138;
          if (0xf < uVar11) {
            puVar8 = local_70;
          }
          if ((uVar13 <= uVar15) && (8 < uVar15 - uVar13)) {
            puVar9 = local_70;
            if (uVar13 == 0) {
LAB_1e5dce86a0a:
              local_d8 = 0;
              uStack_d0 = 0;
              local_c8 = 0;
              uStack_c0 = 0;
              if (uVar15 < 9) {
LAB_1e5dce86ce4:
                    /* WARNING: Subroutine does not return */
                FUN_1e5dcc20e30();
              }
              if (uVar15 - 9 < uVar16 - 9) {
                uVar16 = uVar15;
              }
              puVar8 = local_138;
              if (0xf < uVar11) {
                puVar8 = puVar9;
              }
              FUN_1e5dcc0ca90(&local_d8,puVar8 + 9,uVar16 - 9);
              if (0xf < (ulonglong)local_128._8_8_) {
                FUN_1e5dcc11830(local_138,_local_138);
              }
              uStack_130 = uStack_d0;
              _local_138 = (undefined1 *)local_d8;
              local_128._8_8_ = uStack_c0;
              local_128._0_8_ = local_c8;
              local_c8 = 0;
              uStack_c0 = 0xf;
              local_d8 = local_d8 & 0xffffffffffffff00;
              FUN_1e5dcc10ce0(&local_d8);
            }
            else {
              puVar9 = (undefined1 *)thunk_FUN_1e5dd09f340(puVar8 + 9,puVar8 + uVar15);
              if ((puVar9 != puVar8 + uVar15) &&
                 (uVar16 = (longlong)puVar9 - (longlong)puVar8, uVar16 != 0xffffffffffffffff)) {
                uVar15 = local_128._0_8_;
                puVar9 = _local_138;
                uVar11 = local_128._8_8_;
                goto LAB_1e5dce86a0a;
              }
            }
            uVar17 = local_128._0_4_;
            uVar18 = local_128._4_4_;
            uVar19 = local_128._8_4_;
            uVar20 = local_128._12_4_;
            auVar21 = local_138;
            uVar22 = uStack_134;
            uVar23 = (undefined4)uStack_130;
            uVar24 = uStack_130._4_4_;
          }
        }
      }
      *(undefined1 (*) [4])param_1 = auVar21;
      *(undefined4 *)((longlong)param_1 + 4) = uVar22;
      *(undefined4 *)(param_1 + 1) = uVar23;
      *(undefined4 *)((longlong)param_1 + 0xc) = uVar24;
      *(undefined4 *)(param_1 + 2) = uVar17;
      *(undefined4 *)((longlong)param_1 + 0x14) = uVar18;
      *(undefined4 *)(param_1 + 3) = uVar19;
      *(undefined4 *)((longlong)param_1 + 0x1c) = uVar20;
      local_128 = ZEXT816(0xf) << 0x40;
      auVar2[0xf] = 0;
      auVar2._0_15_ = stack0xfffffffffffffec9;
      _local_138 = auVar2 << 8;
    }
    if (0xf < uStack_100) {
      if ((0xfff < uStack_100 + 1) && (0x1f < (local_118 - *(longlong *)(local_118 - 8)) - 8)) {
LAB_1e5dce86c3b:
                    /* WARNING: Subroutine does not return */
        _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
      }
      thunk_FUN_1e5dcd2e250();
    }
    local_118 = local_118 & 0xffffffffffffff00;
    if (uStack_a0 < 0x10) {
      return param_1;
    }
    if (uStack_a0 + 1 < 0x1000) goto LAB_1e5dce86b47;
    lVar10 = local_b8 - *(longlong *)(local_b8 + -8);
  }
  if (0x1f < lVar10 - 8U) {
    uStack_100 = 0xf;
    local_108 = 0;
                    /* WARNING: Subroutine does not return */
    _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
  }
LAB_1e5dce86b47:
  uStack_100 = 0xf;
  local_108 = 0;
  thunk_FUN_1e5dcd2e250();
  return param_1;
}

