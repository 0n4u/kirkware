/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dce63c10
 * RVA: 0x263C10
 * Ghidra symbol: FUN_1e5dce63c10
 * Signature: undefined FUN_1e5dce63c10(void)
 */

/* WARNING: Removing unreachable block (ram,0x01e5dce63fce) */
/* WARNING: Removing unreachable block (ram,0x01e5dce63ee7) */
/* WARNING: Removing unreachable block (ram,0x01e5dce63e03) */
/* WARNING: Removing unreachable block (ram,0x01e5dce63e16) */
/* WARNING: Removing unreachable block (ram,0x01e5dce63e2f) */
/* WARNING: Removing unreachable block (ram,0x01e5dce63efa) */
/* WARNING: Removing unreachable block (ram,0x01e5dce63f13) */
/* WARNING: Removing unreachable block (ram,0x01e5dce640c1) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined8 * FUN_1e5dce63c10(void)

{
  ulonglong uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  ulonglong uVar4;
  undefined8 uVar5;
  undefined8 *puVar6;
  undefined **ppuVar7;
  ulonglong uVar8;
  longlong lVar9;
  longlong unaff_GS_OFFSET;
  undefined4 local_res8 [2];
  undefined8 local_68;
  undefined8 uStack_60;
  undefined1 local_58 [16];
  undefined4 local_48;
  undefined8 local_40;
  undefined8 uStack_38;
  undefined8 local_30;
  ulonglong uStack_28;
  undefined4 local_20;
  
  if ((*(int *)(*(longlong *)(*(longlong *)(unaff_GS_OFFSET + 0x58) + (ulonglong)_tls_index * 8) +
               0x10) < DAT_1e5dd76ecdc) &&
     (FUN_1e5dd09be68(&DAT_1e5dd76ecdc), DAT_1e5dd76ecdc == -1)) {
    FUN_1e5dce45390(&DAT_1e5dd76e950);
    atexit(FUN_1e5dd18c190);
    _Init_thread_footer(&DAT_1e5dd76ecdc);
  }
  if (DAT_1e5dd76be30 == '\0') {
    ppuVar7 = &PTR_s_AppendStructuredBuffer_1e5dd272120;
    do {
      local_40 = (undefined8 *)0x0;
      uStack_38 = 0;
      local_30 = 0;
      uStack_28 = 0;
      lVar9 = -1;
      do {
        lVar9 = lVar9 + 1;
      } while ((*ppuVar7)[lVar9] != '\0');
      FUN_1e5dcc0ca90(&local_40);
      FUN_1e5dcdaeb10(&DAT_1e5dd76e970,&local_68);
      if (0xf < uStack_28) {
        if ((0xfff < uStack_28 + 1) &&
           (0x1f < ((longlong)local_40 - *(longlong *)((longlong)local_40 + -8)) - 8U)) {
                    /* WARNING: Read-only address (ram,0x01e5dd2839b0) is written */
                    /* WARNING: Subroutine does not return */
          _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
        }
        thunk_FUN_1e5dcd2e250();
      }
      ppuVar7 = ppuVar7 + 1;
    } while (ppuVar7 != (undefined **)&DAT_1e5dd2726f8);
    local_40 = (undefined8 *)0x0;
    uStack_38 = 0;
    local_68 = (undefined8 *)FUN_1e5dcc108e0(0x20);
    *local_68 = 0x5b232a5d745c205b;
    local_68[1] = 0x2d615b2a5d745c20;
    *(undefined4 *)(local_68 + 2) = 0x5a2d417a;
    *(undefined2 *)((longlong)local_68 + 0x14) = 0x5d5f;
    *(undefined1 *)((longlong)local_68 + 0x16) = 0x2b;
    *(undefined1 *)((longlong)local_68 + 0x17) = 0;
    puVar6 = DAT_1e5dd76eaa8;
    local_40._0_4_ = SUB84(local_68,0);
    uVar2 = (undefined4)local_40;
    local_40._4_4_ = (undefined4)((ulonglong)local_68 >> 0x20);
    uVar3 = local_40._4_4_;
    uStack_60 = uStack_38;
    local_58._0_8_ = 0x17;
    local_58._8_8_ = 0x1f;
    local_30 = 0;
    uStack_28 = 0xf;
    local_40 = (undefined8 *)((ulonglong)local_68 & 0xffffffffffffff00);
    local_48 = 6;
    if (DAT_1e5dd76eaa8 == DAT_1e5dd76eab0) {
      FUN_1e5dcdf1b60(&DAT_1e5dd76eaa0);
      uVar4 = local_58._8_8_;
    }
    else {
      *(undefined4 *)DAT_1e5dd76eaa8 = uVar2;
      *(undefined4 *)((longlong)puVar6 + 4) = uVar3;
      *(undefined4 *)(puVar6 + 1) = (undefined4)uStack_38;
      *(undefined4 *)((longlong)puVar6 + 0xc) = uStack_38._4_4_;
      puVar6[2] = 0x17;
      puVar6[3] = 0x1f;
      local_68 = (undefined8 *)((ulonglong)local_68 & 0xffffffffffffff00);
      *(undefined4 *)(puVar6 + 4) = 6;
      DAT_1e5dd76eaa8 = DAT_1e5dd76eaa8 + 5;
      uVar4 = 0xf;
    }
    if (0xf < uVar4) {
      if ((0xfff < uVar4 + 1) && (0x1f < (ulonglong)((longlong)local_68 + (-8 - local_68[-1])))) {
                    /* WARNING: Subroutine does not return */
        _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
      }
      thunk_FUN_1e5dcd2e250();
    }
                    /* WARNING: Read-only address (ram,0x01e5dd2839b0) is written */
    local_40 = (undefined8 *)0x0;
    uStack_38 = 0;
    local_68 = (undefined8 *)FUN_1e5dcc108e0(0x20);
    local_58 = _DAT_1e5dd2839b0;
    *local_68 = 0x2e5c5c28225c3f4c;
    local_68[1] = 0x2a295d225c5e5b7c;
    *(undefined2 *)(local_68 + 2) = 0x225c;
    *(undefined1 *)((longlong)local_68 + 0x12) = 0;
    puVar6 = DAT_1e5dd76eaa8;
    local_40._0_4_ = SUB84(local_68,0);
    uVar2 = (undefined4)local_40;
    local_40._4_4_ = (undefined4)((ulonglong)local_68 >> 0x20);
    uVar3 = local_40._4_4_;
    uStack_60 = uStack_38;
    local_30 = 0;
    uStack_28 = 0xf;
    local_40 = (undefined8 *)((ulonglong)local_68 & 0xffffffffffffff00);
    local_48 = 3;
    if (DAT_1e5dd76eaa8 == DAT_1e5dd76eab0) {
      FUN_1e5dcdf1b60(&DAT_1e5dd76eaa0);
    }
    else {
      *(undefined4 *)DAT_1e5dd76eaa8 = uVar2;
      *(undefined4 *)((longlong)puVar6 + 4) = uVar3;
      *(undefined4 *)(puVar6 + 1) = (undefined4)uStack_38;
      *(undefined4 *)((longlong)puVar6 + 0xc) = uStack_38._4_4_;
      *(undefined1 (*) [16])(puVar6 + 2) = local_58;
      local_58 = ZEXT816(0xf) << 0x40;
      local_68 = (undefined8 *)((ulonglong)local_68 & 0xffffffffffffff00);
      *(undefined4 *)(puVar6 + 4) = 3;
      DAT_1e5dd76eaa8 = DAT_1e5dd76eaa8 + 5;
    }
    FUN_1e5dcc10ce0(&local_68);
    puVar6 = DAT_1e5dd76eaa8;
                    /* WARNING: Read-only address (ram,0x01e5dd2839b0) is written */
    uStack_60 = 0x275c5d27;
    local_40 = (undefined8 *)0x5c5e5b3f5c5c275c;
    local_30 = 0xc;
    uStack_28 = 0xf;
    local_58 = ZEXT816(0xf) << 0x40;
    local_68 = (undefined8 *)0x5c5e5b3f5c5c2700;
    local_20 = 4;
    uStack_38 = uStack_60;
    if (DAT_1e5dd76eaa8 == DAT_1e5dd76eab0) {
      FUN_1e5dcdf1b60(&DAT_1e5dd76eaa0,DAT_1e5dd76eaa8,&local_40);
    }
    else {
      *DAT_1e5dd76eaa8 = 0x5c5e5b3f5c5c275c;
      puVar6[1] = 0x275c5d27;
      puVar6[2] = 0xc;
      puVar6[3] = 0xf;
      local_40 = (undefined8 *)0x5c5e5b3f5c5c2700;
      *(undefined4 *)(puVar6 + 4) = 4;
      DAT_1e5dd76eaa8 = DAT_1e5dd76eaa8 + 5;
    }
    if (0xf < uStack_28) {
      FUN_1e5dcc11830(&local_40,local_40);
    }
                    /* WARNING: Read-only address (ram,0x01e5dd2839b0) is written */
    local_68 = (undefined8 *)0x0;
    uStack_60 = 0;
    local_40 = (undefined8 *)FUN_1e5dcc108e0(0x40);
    *local_40 = 0x305b283f5d2d2b5b;
    local_40[1] = 0x5d2e5b282b5d392d;
    local_40[2] = 0x3f292a5d392d305b;
    local_40[3] = 0x392d305b5d2e5b7c;
    local_40[4] = 0x5d45655b28292b5d;
    local_40[5] = 0x2d305b3f5d2d2b5b;
    local_40[6] = 0x46665b3f292b5d39;
    *(undefined2 *)(local_40 + 7) = 0x3f5d;
    *(undefined1 *)((longlong)local_40 + 0x3a) = 0;
    puVar6 = DAT_1e5dd76eaa8;
    local_68._0_4_ = SUB84(local_40,0);
    uVar2 = (undefined4)local_68;
    local_68._4_4_ = (undefined4)((ulonglong)local_40 >> 0x20);
    uVar3 = local_68._4_4_;
    uStack_38 = uStack_60;
    local_30 = 0x3a;
    uStack_28 = 0x3f;
    local_58 = ZEXT816(0xf) << 0x40;
    local_68 = (undefined8 *)((ulonglong)local_40 & 0xffffffffffffff00);
    local_20 = 2;
    if (DAT_1e5dd76eaa8 == DAT_1e5dd76eab0) {
      FUN_1e5dcdf1b60(&DAT_1e5dd76eaa0,DAT_1e5dd76eaa8,&local_40);
      uVar4 = uStack_28;
    }
    else {
      *(undefined4 *)DAT_1e5dd76eaa8 = uVar2;
      *(undefined4 *)((longlong)puVar6 + 4) = uVar3;
      *(undefined4 *)(puVar6 + 1) = (undefined4)uStack_60;
      *(undefined4 *)((longlong)puVar6 + 0xc) = uStack_60._4_4_;
      puVar6[2] = 0x3a;
      puVar6[3] = 0x3f;
      local_40 = (undefined8 *)((ulonglong)local_40 & 0xffffffffffffff00);
      *(undefined4 *)(puVar6 + 4) = 2;
      DAT_1e5dd76eaa8 = DAT_1e5dd76eaa8 + 5;
      uVar4 = 0xf;
    }
    if (0xf < uVar4) {
      FUN_1e5dcc11830(&local_40,local_40);
    }
                    /* WARNING: Read-only address (ram,0x01e5dd2839b0) is written */
    local_40 = (undefined8 *)0x0;
    uStack_38 = 0;
    local_68 = (undefined8 *)FUN_1e5dcc108e0(0x20);
    *local_68 = 0x2d305b3f5d2d2b5b;
    local_68[1] = 0x3f5d75555b2b5d39;
    local_68[2] = 0x4c6c5b3f5d4c6c5b;
    *(undefined2 *)(local_68 + 3) = 0x3f5d;
    *(undefined1 *)((longlong)local_68 + 0x1a) = 0;
    puVar6 = DAT_1e5dd76eaa8;
    local_40._0_4_ = SUB84(local_68,0);
    uVar2 = (undefined4)local_40;
    local_40._4_4_ = (undefined4)((ulonglong)local_68 >> 0x20);
    uVar3 = local_40._4_4_;
    uStack_60 = uStack_38;
    local_58._8_8_ = 0x1f;
    local_58._0_8_ = 0x1a;
    local_30 = 0;
    uStack_28 = 0xf;
    local_40 = (undefined8 *)((ulonglong)local_68 & 0xffffffffffffff00);
    local_48 = 2;
    if (DAT_1e5dd76eaa8 == DAT_1e5dd76eab0) {
      FUN_1e5dcdf1b60(&DAT_1e5dd76eaa0,DAT_1e5dd76eaa8,&local_68);
    }
    else {
      *(undefined4 *)DAT_1e5dd76eaa8 = uVar2;
      *(undefined4 *)((longlong)puVar6 + 4) = uVar3;
      *(undefined4 *)(puVar6 + 1) = (undefined4)uStack_38;
      *(undefined4 *)((longlong)puVar6 + 0xc) = uStack_38._4_4_;
      puVar6[2] = 0x1a;
      puVar6[3] = 0x1f;
      local_58 = ZEXT816(0xf) << 0x40;
      local_68 = (undefined8 *)((ulonglong)local_68 & 0xffffffffffffff00);
      *(undefined4 *)(puVar6 + 4) = 2;
      DAT_1e5dd76eaa8 = DAT_1e5dd76eaa8 + 5;
    }
    FUN_1e5dcc10ce0(&local_68);
    FUN_1e5dcc10ce0(&local_40);
    local_res8[0] = 2;
    FUN_1e5dcc0ca20(&local_40,"0[0-7]+[Uu]?[lL]?[lL]?");
    uVar5 = FUN_1e5dce65790(&local_68,&local_40,local_res8);
    FUN_1e5dcdf0010(&DAT_1e5dd76eaa0,uVar5);
    FUN_1e5dcc10ce0(&local_68);
    FUN_1e5dcc10ce0(&local_40);
    local_res8[0] = 2;
    FUN_1e5dcc0ca20(&local_40,&DAT_1e5dd2767b8);
    uVar5 = FUN_1e5dce65790(&local_68,&local_40,local_res8);
    FUN_1e5dcdf0010(&DAT_1e5dd76eaa0,uVar5);
    FUN_1e5dcc10ce0(&local_68);
    FUN_1e5dcc10ce0(&local_40);
    local_res8[0] = 7;
    FUN_1e5dcc0ca20(&local_40,"[a-zA-Z_][a-zA-Z0-9_]*");
    uVar5 = FUN_1e5dce65790(&local_68,&local_40,local_res8);
    FUN_1e5dcdf0010(&DAT_1e5dd76eaa0,uVar5);
    FUN_1e5dcc10ce0(&local_68);
    FUN_1e5dcc10ce0(&local_40);
    local_res8[0] = 5;
    FUN_1e5dcc0ca20(&local_40,
                    "[\\[\\]\\{\\}\\!\\%\\^\\&\\*\\(\\)\\-\\+\\=\\~\\|\\<\\>\\?\\/\\;\\,\\.]");
    uVar5 = FUN_1e5dce65790(&local_68,&local_40,local_res8);
    FUN_1e5dcdf0010(&DAT_1e5dd76eaa0,uVar5);
    FUN_1e5dcc10ce0(&local_68);
    FUN_1e5dcc10ce0(&local_40);
    FUN_1e5dcc2d530(&DAT_1e5dd76ea30,&DAT_1e5dd275f5c);
    FUN_1e5dcc2d530(&DAT_1e5dd76ea50,&DAT_1e5dd275f60);
    FUN_1e5dcc2d530(&DAT_1e5dd76ea70,&DAT_1e5dd2692ec);
    uVar4 = DAT_1e5dd76e968;
    DAT_1e5dd76eab8 = 1;
    DAT_1e5dd76ea91 = 1;
    if (DAT_1e5dd76e968 < 4) {
      uVar8 = 0x7fffffffffffffff;
      if (DAT_1e5dd76e968 <= 0x7fffffffffffffff - (DAT_1e5dd76e968 >> 1)) {
        uVar1 = DAT_1e5dd76e968 + (DAT_1e5dd76e968 >> 1);
        uVar8 = 0xf;
        if (0xf < uVar1) {
          uVar8 = uVar1;
        }
      }
      puVar6 = (undefined8 *)FUN_1e5dcc108e0(uVar8 + 1);
      _DAT_1e5dd76e960 = 4;
      DAT_1e5dd76e968 = uVar8;
      *(undefined4 *)puVar6 = 0x4c534c48;
      *(undefined1 *)((longlong)puVar6 + 4) = 0;
      if (0xf < uVar4) {
        FUN_1e5dcc11830(&DAT_1e5dd76e950,DAT_1e5dd76e950,uVar4);
      }
    }
    else {
      puVar6 = &DAT_1e5dd76e950;
      if (0xf < DAT_1e5dd76e968) {
        puVar6 = DAT_1e5dd76e950;
      }
      _DAT_1e5dd76e960 = 4;
      *(undefined4 *)puVar6 = 0x4c534c48;
      *(undefined1 *)((longlong)puVar6 + 4) = 0;
      puVar6 = DAT_1e5dd76e950;
    }
    DAT_1e5dd76e950 = puVar6;
    DAT_1e5dd76be30 = '\x01';
  }
  return &DAT_1e5dd76e950;
}

