/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dce64450
 * RVA: 0x264450
 * Ghidra symbol: FUN_1e5dce64450
 * Signature: undefined FUN_1e5dce64450(void)
 */

/* WARNING: Removing unreachable block (ram,0x01e5dce647f1) */
/* WARNING: Removing unreachable block (ram,0x01e5dce6472c) */
/* WARNING: Removing unreachable block (ram,0x01e5dce648be) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined8 * FUN_1e5dce64450(void)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined8 uVar3;
  undefined8 *puVar4;
  undefined **ppuVar5;
  ulonglong uVar6;
  ulonglong uVar7;
  longlong lVar8;
  ulonglong uVar9;
  longlong unaff_GS_OFFSET;
  undefined4 local_res8 [2];
  undefined8 *local_d8;
  char *pcStack_d0;
  undefined1 auStack_c8 [16];
  ulonglong local_b8;
  undefined8 local_b0;
  undefined8 uStack_a8;
  undefined8 local_a0;
  ulonglong uStack_98;
  undefined8 local_90;
  char *pcStack_88;
  undefined8 local_80;
  undefined8 uStack_78;
  undefined4 local_70;
  undefined4 uStack_6c;
  undefined4 uStack_68;
  undefined4 uStack_64;
  undefined8 local_60;
  ulonglong uStack_58;
  undefined8 *local_50;
  undefined1 local_48 [48];
  
  if ((*(int *)(*(longlong *)(*(longlong *)(unaff_GS_OFFSET + 0x58) + (ulonglong)_tls_index * 8) +
               0x10) < DAT_1e5dd76ecd8) &&
     (FUN_1e5dd09be68(&DAT_1e5dd76ecd8), DAT_1e5dd76ecd8 == -1)) {
    FUN_1e5dce45390(&DAT_1e5dd76eb10);
    atexit(FUN_1e5dd18c1a0);
    _Init_thread_footer(&DAT_1e5dd76ecd8);
  }
  if (DAT_1e5dd76bdac == '\0') {
    ppuVar5 = &PTR_DAT_1e5dd271db0;
    do {
      FUN_1e5dcc0ca20(&local_b0,*ppuVar5);
      FUN_1e5dcdae1e0(&DAT_1e5dd76eb30,&local_90,&local_b0);
      FUN_1e5dcc10ce0(&local_b0);
      ppuVar5 = ppuVar5 + 1;
    } while (ppuVar5 != (undefined **)&DAT_1e5dd271e58);
    ppuVar5 = &PTR_s_assert_1e5dd272850;
    do {
      local_d8 = (undefined8 *)0x0;
      auStack_c8 = ZEXT816(0);
      local_b8 = 0xf;
      pcStack_d0 = (char *)0x0;
      pcStack_d0 = (char *)FUN_1e5dcc108e0(0x20);
      auStack_c8._8_8_ = 0x11;
      local_b8 = 0x1f;
      builtin_strncpy(pcStack_d0,"Built-in function",0x12);
      local_b0 = 0;
      uStack_a8 = (char *)0x0;
      local_a0 = 0;
      uStack_98 = 0;
      lVar8 = -1;
      do {
        lVar8 = lVar8 + 1;
      } while ((*ppuVar5)[lVar8] != '\0');
      FUN_1e5dcc0ca90(&local_b0);
      local_70 = (undefined4)local_b0;
      uStack_6c = local_b0._4_4_;
      uStack_68 = (undefined4)uStack_a8;
      uStack_64 = uStack_a8._4_4_;
      local_60 = local_a0;
      uStack_58 = uStack_98;
      local_a0 = 0;
      uStack_98 = 0xf;
      local_b0 = local_b0 & 0xffffffffffffff00;
      local_50 = local_d8;
      FUN_1e5dcc0f400(local_48,&pcStack_d0);
      FUN_1e5dce66750(&DAT_1e5dd76eb70,&local_90);
      FUN_1e5dcc10ce0(local_48);
      if (0xf < uStack_58) {
        if ((0xfff < uStack_58 + 1) &&
           (0x1f < (CONCAT44(uStack_6c,local_70) - *(longlong *)(CONCAT44(uStack_6c,local_70) + -8))
                   - 8U)) {
                    /* WARNING: Subroutine does not return */
          _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
        }
        thunk_FUN_1e5dcd2e250();
      }
      if (0xf < local_b8) {
        if ((0xfff < local_b8 + 1) &&
           ((char *)0x1f < pcStack_d0 + (-8 - *(longlong *)(pcStack_d0 + -8)))) {
                    /* WARNING: Subroutine does not return */
          _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
        }
        thunk_FUN_1e5dcd2e250();
      }
      ppuVar5 = ppuVar5 + 1;
    } while (ppuVar5 != &PTR_FUN_1e5dd273040);
    local_b0 = 0;
    uStack_a8 = (char *)0x0;
    local_d8 = (undefined8 *)FUN_1e5dcc108e0(0x20);
    auStack_c8 = _DAT_1e5dd2839b0;
    *local_d8 = 0x2e5c5c28225c3f4c;
    local_d8[1] = 0x2a295d225c5e5b7c;
    *(undefined2 *)(local_d8 + 2) = 0x225c;
    *(undefined1 *)((longlong)local_d8 + 0x12) = 0;
    puVar4 = DAT_1e5dd76ec68;
    local_b0._0_4_ = SUB84(local_d8,0);
    uVar1 = (undefined4)local_b0;
    local_b0._4_4_ = (undefined4)((ulonglong)local_d8 >> 0x20);
    uVar2 = local_b0._4_4_;
    pcStack_d0 = uStack_a8;
    local_a0 = 0;
    uStack_98 = 0xf;
    local_b0 = (ulonglong)local_d8 & 0xffffffffffffff00;
    local_b8 = CONCAT44(local_b8._4_4_,3);
    if (DAT_1e5dd76ec68 == DAT_1e5dd76ec70) {
      FUN_1e5dcdf1b60(&DAT_1e5dd76ec60,DAT_1e5dd76ec68,&local_d8);
      uVar9 = auStack_c8._8_8_;
    }
    else {
      *(undefined4 *)DAT_1e5dd76ec68 = uVar1;
      *(undefined4 *)((longlong)puVar4 + 4) = uVar2;
      *(undefined4 *)(puVar4 + 1) = (undefined4)uStack_a8;
      *(undefined4 *)((longlong)puVar4 + 0xc) = uStack_a8._4_4_;
      *(undefined1 (*) [16])(puVar4 + 2) = auStack_c8;
      local_d8 = (undefined8 *)((ulonglong)local_d8 & 0xffffffffffffff00);
      *(undefined4 *)(puVar4 + 4) = 3;
      DAT_1e5dd76ec68 = DAT_1e5dd76ec68 + 5;
      uVar9 = 0xf;
    }
    if (0xf < uVar9) {
      FUN_1e5dcc11830(&local_d8,local_d8);
    }
    puVar4 = DAT_1e5dd76ec68;
                    /* WARNING: Read-only address (ram,0x01e5dd2839b0) is written */
    pcStack_d0 = (char *)0x275c;
    local_d8 = (undefined8 *)0x2a5d275c5e5b275c;
    auStack_c8._0_8_ = 10;
    uVar3 = auStack_c8._0_8_;
    auStack_c8._0_8_ = 10;
    auStack_c8._8_8_ = 0xf;
    local_80 = 0;
    uStack_78 = 0xf;
    local_90 = 0x2a5d275c5e5b2700;
    local_b8 = CONCAT44(local_b8._4_4_,3);
    pcStack_88 = pcStack_d0;
    if (DAT_1e5dd76ec68 == DAT_1e5dd76ec70) {
      FUN_1e5dcdf1b60(&DAT_1e5dd76ec60,0x5e5b275c,&local_d8);
    }
    else {
      *DAT_1e5dd76ec68 = 0x2a5d275c5e5b275c;
      puVar4[1] = 0x275c;
      puVar4[2] = 10;
      puVar4[3] = 0xf;
      local_d8 = (undefined8 *)0x2a5d275c5e5b2700;
      *(undefined4 *)(puVar4 + 4) = 3;
      DAT_1e5dd76ec68 = DAT_1e5dd76ec68 + 5;
      auStack_c8._0_8_ = uVar3;
    }
    if (0xf < (ulonglong)auStack_c8._8_8_) {
      FUN_1e5dcc11830(&local_d8,local_d8);
    }
                    /* WARNING: Read-only address (ram,0x01e5dd2839b0) is written */
    local_b0 = 0;
    uStack_a8 = (char *)0x0;
    local_d8 = (undefined8 *)FUN_1e5dcc108e0(0x30);
    *local_d8 = 0x2d305b5d58785b30;
    local_d8[1] = 0x5d462d41662d6139;
    builtin_strncpy((char *)(local_d8 + 2),"+[uU]?[l",8);
    builtin_strncpy((char *)(local_d8 + 3),"L]?[lL]?",8);
    *(undefined1 *)(local_d8 + 4) = 0;
    puVar4 = DAT_1e5dd76ec68;
    local_b0._0_4_ = SUB84(local_d8,0);
    uVar1 = (undefined4)local_b0;
    local_b0._4_4_ = (undefined4)((ulonglong)local_d8 >> 0x20);
    uVar2 = local_b0._4_4_;
    pcStack_d0 = uStack_a8;
    auStack_c8._0_8_ = 0x20;
    uVar3 = auStack_c8._0_8_;
    auStack_c8._0_8_ = 0x20;
    auStack_c8._8_8_ = 0x2f;
    local_a0 = 0;
    uStack_98 = 0xf;
    local_b0 = (ulonglong)local_d8 & 0xffffffffffffff00;
    local_b8 = CONCAT44(local_b8._4_4_,2);
    if (DAT_1e5dd76ec68 == DAT_1e5dd76ec70) {
      FUN_1e5dcdf1b60(&DAT_1e5dd76ec60,DAT_1e5dd76ec68,&local_d8);
      uVar9 = auStack_c8._8_8_;
    }
    else {
      *(undefined4 *)DAT_1e5dd76ec68 = uVar1;
      *(undefined4 *)((longlong)puVar4 + 4) = uVar2;
      *(undefined4 *)(puVar4 + 1) = (undefined4)uStack_a8;
      *(undefined4 *)((longlong)puVar4 + 0xc) = uStack_a8._4_4_;
      puVar4[2] = 0x20;
      puVar4[3] = 0x2f;
      local_d8 = (undefined8 *)((ulonglong)local_d8 & 0xffffffffffffff00);
      *(undefined4 *)(puVar4 + 4) = 2;
      DAT_1e5dd76ec68 = DAT_1e5dd76ec68 + 5;
      uVar9 = 0xf;
      auStack_c8._0_8_ = uVar3;
    }
    if (0xf < uVar9) {
      FUN_1e5dcc11830(&local_d8,local_d8);
    }
                    /* WARNING: Read-only address (ram,0x01e5dd2839b0) is written */
    local_b0 = 0;
    uStack_a8 = (char *)0x0;
    local_d8 = (undefined8 *)FUN_1e5dcc108e0(0x40);
    *local_d8 = 0x305b283f5d2d2b5b;
    local_d8[1] = 0x5d2e5b282b5d392d;
    local_d8[2] = 0x3f292a5d392d305b;
    local_d8[3] = 0x392d305b5d2e5b7c;
    local_d8[4] = 0x5d45655b28292b5d;
    local_d8[5] = 0x2d305b3f5d2d2b5b;
    local_d8[6] = 0x46665b3f292b5d39;
    *(undefined2 *)(local_d8 + 7) = 0x3f5d;
    *(undefined1 *)((longlong)local_d8 + 0x3a) = 0;
    pcStack_d0 = uStack_a8;
    auStack_c8._8_8_ = 0x3f;
    auStack_c8._0_8_ = 0x3a;
    local_a0 = 0;
    uStack_98 = 0xf;
    local_b0 = (ulonglong)local_d8 & 0xffffffffffffff00;
    local_b8 = CONCAT44(local_b8._4_4_,2);
    if (DAT_1e5dd76ec68 == DAT_1e5dd76ec70) {
      FUN_1e5dcdf1b60(&DAT_1e5dd76ec60,DAT_1e5dd76ec68,&local_d8);
    }
    else {
      FUN_1e5dce69e40(DAT_1e5dd76ec68,&local_d8);
      DAT_1e5dd76ec68 = DAT_1e5dd76ec68 + 5;
    }
    FUN_1e5dcc10ce0(&local_d8);
    FUN_1e5dcc10ce0(&local_b0);
    local_res8[0] = 2;
    FUN_1e5dcc0ca20(&local_b0,&DAT_1e5dd276780);
    uVar3 = FUN_1e5dce65790(&local_d8,&local_b0,local_res8);
    FUN_1e5dcdf0010(&DAT_1e5dd76ec60,uVar3);
    FUN_1e5dcc10ce0(&local_d8);
    FUN_1e5dcc10ce0(&local_b0);
    local_res8[0] = 7;
    FUN_1e5dcc0ca20(&local_b0,"[a-zA-Z_][a-zA-Z0-9_]*");
    uVar3 = FUN_1e5dce65790(&local_d8,&local_b0,local_res8);
    FUN_1e5dcdf0010(&DAT_1e5dd76ec60,uVar3);
    FUN_1e5dcc10ce0(&local_d8);
    FUN_1e5dcc10ce0(&local_b0);
    local_res8[0] = 5;
    FUN_1e5dcc0ca20(&local_b0,
                    "[\\[\\]\\{\\}\\!\\%\\^\\&\\*\\(\\)\\-\\+\\=\\~\\|\\<\\>\\?\\/\\;\\,\\.]");
    uVar3 = FUN_1e5dce65790(&local_d8,&local_b0,local_res8);
    FUN_1e5dcdf0010(&DAT_1e5dd76ec60,uVar3);
    FUN_1e5dcc10ce0(&local_d8);
    FUN_1e5dcc10ce0(&local_b0);
    uVar9 = DAT_1e5dd76ec08;
    if (DAT_1e5dd76ec08 < 4) {
      if (0x7fffffffffffffff - (DAT_1e5dd76ec08 >> 1) < DAT_1e5dd76ec08) {
        uVar7 = 0x7fffffffffffffff;
      }
      else {
        uVar6 = (DAT_1e5dd76ec08 >> 1) + DAT_1e5dd76ec08;
        uVar7 = 0xf;
        if (0xf < uVar6) {
          uVar7 = uVar6;
        }
      }
      puVar4 = (undefined8 *)FUN_1e5dcc108e0(uVar7 + 1);
      _DAT_1e5dd76ec00 = 4;
      DAT_1e5dd76ec08 = uVar7;
      *(undefined4 *)puVar4 = 0x5b5b2d2d;
      *(undefined1 *)((longlong)puVar4 + 4) = 0;
      if (0xf < uVar9) {
        FUN_1e5dcc11830(&DAT_1e5dd76ebf0,DAT_1e5dd76ebf0,uVar9);
      }
    }
    else {
      puVar4 = &DAT_1e5dd76ebf0;
      if (0xf < DAT_1e5dd76ec08) {
        puVar4 = DAT_1e5dd76ebf0;
      }
      _DAT_1e5dd76ec00 = 4;
      *(undefined4 *)puVar4 = 0x5b5b2d2d;
      *(undefined1 *)((longlong)puVar4 + 4) = 0;
      puVar4 = DAT_1e5dd76ebf0;
    }
    DAT_1e5dd76ebf0 = puVar4;
    uVar9 = DAT_1e5dd76ec28;
    if (DAT_1e5dd76ec28 < 2) {
      if (0x7fffffffffffffff - (DAT_1e5dd76ec28 >> 1) < DAT_1e5dd76ec28) {
        uVar7 = 0x7fffffffffffffff;
      }
      else {
        uVar6 = (DAT_1e5dd76ec28 >> 1) + DAT_1e5dd76ec28;
        uVar7 = 0xf;
        if (0xf < uVar6) {
          uVar7 = uVar6;
        }
      }
      puVar4 = (undefined8 *)FUN_1e5dcc108e0(uVar7 + 1);
      _DAT_1e5dd76ec20 = 2;
      DAT_1e5dd76ec28 = uVar7;
      *(undefined2 *)puVar4 = 0x5d5d;
      *(undefined1 *)((longlong)puVar4 + 2) = 0;
      if (0xf < uVar9) {
        FUN_1e5dcc11830(&DAT_1e5dd76ec10,DAT_1e5dd76ec10,uVar9);
      }
    }
    else {
      puVar4 = &DAT_1e5dd76ec10;
      if (0xf < DAT_1e5dd76ec28) {
        puVar4 = DAT_1e5dd76ec10;
      }
      _DAT_1e5dd76ec20 = 2;
      *(undefined2 *)puVar4 = 0x5d5d;
      *(undefined1 *)((longlong)puVar4 + 2) = 0;
      puVar4 = DAT_1e5dd76ec10;
    }
    DAT_1e5dd76ec10 = puVar4;
    uVar9 = DAT_1e5dd76ec48;
    if (DAT_1e5dd76ec48 < 2) {
      if (0x7fffffffffffffff - (DAT_1e5dd76ec48 >> 1) < DAT_1e5dd76ec48) {
        uVar7 = 0x7fffffffffffffff;
      }
      else {
        uVar6 = (DAT_1e5dd76ec48 >> 1) + DAT_1e5dd76ec48;
        uVar7 = 0xf;
        if (0xf < uVar6) {
          uVar7 = uVar6;
        }
      }
      puVar4 = (undefined8 *)FUN_1e5dcc108e0(uVar7 + 1);
      _DAT_1e5dd76ec40 = 2;
      DAT_1e5dd76ec48 = uVar7;
      *(undefined2 *)puVar4 = 0x2d2d;
      *(undefined1 *)((longlong)puVar4 + 2) = 0;
      if (0xf < uVar9) {
        FUN_1e5dcc11830(&DAT_1e5dd76ec30,DAT_1e5dd76ec30,uVar9);
      }
    }
    else {
      puVar4 = &DAT_1e5dd76ec30;
      if (0xf < DAT_1e5dd76ec48) {
        puVar4 = DAT_1e5dd76ec30;
      }
      _DAT_1e5dd76ec40 = 2;
      *(undefined2 *)puVar4 = 0x2d2d;
      *(undefined1 *)((longlong)puVar4 + 2) = 0;
      puVar4 = DAT_1e5dd76ec30;
    }
    DAT_1e5dd76ec30 = puVar4;
    uVar9 = DAT_1e5dd76eb28;
    DAT_1e5dd76ec78 = 1;
    DAT_1e5dd76ec51 = 1;
    if (DAT_1e5dd76eb28 < 3) {
      uVar6 = 0x7fffffffffffffff;
      if (DAT_1e5dd76eb28 <= 0x7fffffffffffffff - (DAT_1e5dd76eb28 >> 1)) {
        uVar7 = (DAT_1e5dd76eb28 >> 1) + DAT_1e5dd76eb28;
        uVar6 = 0xf;
        if (0xf < uVar7) {
          uVar6 = uVar7;
        }
      }
      puVar4 = (undefined8 *)FUN_1e5dcc108e0(uVar6 + 1);
      _DAT_1e5dd76eb20 = 3;
      DAT_1e5dd76eb28 = uVar6;
      *(undefined2 *)puVar4 = 0x754c;
      *(undefined1 *)((longlong)puVar4 + 2) = 0x61;
      *(undefined1 *)((longlong)puVar4 + 3) = 0;
      if (0xf < uVar9) {
        FUN_1e5dcc11830(&DAT_1e5dd76eb10,DAT_1e5dd76eb10,uVar9);
      }
    }
    else {
      puVar4 = &DAT_1e5dd76eb10;
      if (0xf < DAT_1e5dd76eb28) {
        puVar4 = DAT_1e5dd76eb10;
      }
      _DAT_1e5dd76eb20 = 3;
      FUN_1e5dd16b4d0(puVar4,&DAT_1e5dd276914,3);
      *(undefined1 *)((longlong)puVar4 + 3) = 0;
      puVar4 = DAT_1e5dd76eb10;
    }
    DAT_1e5dd76eb10 = puVar4;
    DAT_1e5dd76bdac = '\x01';
  }
  return &DAT_1e5dd76eb10;
}

