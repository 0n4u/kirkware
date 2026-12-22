/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcf1e550
 * RVA: 0x31E550
 * Ghidra symbol: FUN_1e5dcf1e550
 * Signature: undefined FUN_1e5dcf1e550(void)
 */

/* WARNING: Removing unreachable block (ram,0x01e5dcf1e97e) */
/* WARNING: Removing unreachable block (ram,0x01e5dcf1ea1c) */
/* WARNING: Removing unreachable block (ram,0x01e5dcf1eb35) */
/* WARNING: Removing unreachable block (ram,0x01e5dcf1eee5) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_1e5dcf1e550(undefined8 param_1,undefined8 param_2,undefined1 param_3,undefined1 param_4)

{
  code *pcVar1;
  bool bVar2;
  undefined8 *puVar3;
  uint uVar4;
  char **ppcVar5;
  char cVar6;
  int iVar7;
  int iVar8;
  longlong lVar9;
  char *pcVar10;
  longlong *plVar11;
  longlong lVar12;
  undefined8 *puVar13;
  undefined8 *****pppppuVar14;
  undefined8 uVar15;
  undefined1 *puVar16;
  undefined8 *****pppppuVar17;
  undefined8 *puVar18;
  undefined1 *puVar19;
  byte bVar20;
  char **ppcVar21;
  longlong lVar22;
  undefined4 extraout_XMM0_Da;
  undefined4 uVar23;
  undefined4 extraout_XMM0_Da_00;
  undefined4 extraout_XMM0_Da_01;
  char **local_2b8 [2];
  char **local_2a8;
  char **ppcStack_2a0;
  char *local_288;
  undefined8 uStack_280;
  undefined8 local_278;
  ulonglong local_270;
  char *local_268;
  undefined8 uStack_260;
  undefined8 local_258;
  ulonglong local_250;
  undefined8 *local_248;
  undefined8 *puStack_240;
  undefined8 local_238;
  ulonglong local_230;
  undefined8 ****local_228 [2];
  longlong local_218;
  ulonglong local_210;
  undefined8 ****local_208 [2];
  longlong local_1f8;
  ulonglong local_1f0;
  undefined8 local_1e8;
  undefined8 uStack_1e0;
  undefined8 local_1d8;
  undefined8 local_1d0;
  undefined8 local_1a8;
  undefined8 uStack_1a0;
  undefined8 local_198;
  undefined8 local_190;
  char *local_168 [3];
  ulonglong local_150;
  char *local_148;
  undefined1 local_128 [28];
  undefined4 local_10c;
  undefined1 local_104;
  undefined4 local_f0;
  undefined8 local_e8;
  undefined4 uStack_e0;
  undefined4 uStack_dc;
  undefined4 uStack_d8;
  undefined4 uStack_d4;
  undefined1 local_c0;
  undefined4 local_bc;
  undefined1 local_b8;
  undefined2 local_a4;
  undefined1 local_a2;
  
  local_2b8[0] = (char **)((ulonglong)local_2b8[0] & 0xffffffff00000000);
  if (DAT_1e5dd76ca01 == '\0') {
    uStack_260 = 0;
    local_258 = 4;
    local_250 = 0xf;
    local_268 = (char *)0x756e656d;
    lVar9 = FUN_1e5dcc56f80(&local_268);
    if (lVar9 != 0) {
      local_2b8[0] = &local_288;
      local_288 = (char *)0x0;
      uStack_280 = 0;
      local_278 = 0;
      local_270 = 0;
      local_288 = (char *)FUN_1e5dcc108e0(0x20);
      local_278 = 0x1d;
      local_270 = 0x1f;
      builtin_strncpy(local_288,"C:/secretservice/luas/autorun",0x1e);
      puStack_240 = (undefined8 *)0x0;
      local_238 = 4;
      local_230 = 0xf;
      local_248 = (undefined8 *)0x756e656d;
      FUN_1e5dcf1cd70(&local_248,&local_288);
      local_2b8[0] = &local_288;
      local_288 = (char *)0x0;
      uStack_280 = 0;
      local_278 = 0;
      local_270 = 0;
      local_288 = (char *)FUN_1e5dcc108e0(0x30);
      local_278 = 0x22;
      local_270 = 0x2f;
      builtin_strncpy(local_288,"C:/secretservice/luas/autorun/menu",0x23);
      puStack_240 = (undefined8 *)0x0;
      local_238 = 4;
      local_230 = 0xf;
      local_248 = (undefined8 *)0x756e656d;
      FUN_1e5dcf1cd70(&local_248,&local_288);
      DAT_1e5dd76ca01 = '\x01';
    }
  }
  pcVar10 = (char *)(**(code **)(*DAT_1e5dd3ea858 + 0x120))(DAT_1e5dd3ea858,param_2);
  iVar7 = strcmp(pcVar10,"OverlayPopupPanel");
  if (iVar7 == 0) {
    FUN_1e5dcc57020(&local_2a8);
    ppcVar5 = ppcStack_2a0;
    for (ppcVar21 = local_2a8; ppcVar21 != ppcVar5; ppcVar21 = ppcVar21 + 5) {
      FUN_1e5dcc0f400(local_168,ppcVar21);
      local_148 = ppcVar21[4];
      local_258 = 0xe;
      local_250 = 0xf;
      local_268 = (char *)0x72745f746e696170;
      uStack_260 = 0x657372657661;
      FUN_1e5dcd4ce20(DAT_1e5dd76b160,local_148,&local_268);
      FUN_1e5dcc10ce0(local_168);
    }
    FUN_1e5dcc0eac0(&local_2a8);
  }
  pcVar10 = (char *)(**(code **)(*DAT_1e5dd3ea858 + 0x120))(DAT_1e5dd3ea858,param_2);
  iVar7 = strcmp(pcVar10,"FocusOverlayPanel");
  if (iVar7 != 0) goto LAB_1e5dcf1f694;
  if (((DAT_1e5dd76bc18 == '\0') && (DAT_1e5dd76bc19 == '\0')) || (DAT_1e5dd76c870 == '\0')) {
    bVar20 = 0;
  }
  else {
    bVar20 = 1;
  }
  cVar6 = (**(code **)(*DAT_1e5dd3ea8a8 + 0xd0))();
  local_238 = 0xb;
  local_230 = 0xf;
  local_248 = (undefined8 *)0x6d61675f756e656d;
  puStack_240 = (undefined8 *)0x697565;
  local_2b8[0] = (char **)CONCAT44(local_2b8[0]._4_4_,1);
  plVar11 = (longlong *)FUN_1e5dcc10600(&DAT_1e5dd76e200,&local_2a8);
  if ((*(char *)(*plVar11 + 0x30) == '\0') || (cVar6 == '\0')) {
    bVar2 = false;
  }
  else {
    bVar2 = true;
  }
  if (0xf < local_230) {
    if ((0xfff < local_230 + 1) && (0x1f < (ulonglong)((longlong)local_248 + (-8 - local_248[-1]))))
    {
                    /* WARNING: Subroutine does not return */
      _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
    }
    thunk_FUN_1e5dcd2e250();
  }
  local_238 = 0;
  local_230 = 0xf;
  local_248 = (undefined8 *)((ulonglong)local_248 & 0xffffffffffffff00);
  if (bVar2) {
    if (bVar20 == 0) {
      if (DAT_1e5dd76ca30 != '\0') {
        local_278 = 0xb;
        local_270 = 0xf;
        local_288 = (char *)0x685f6975656d6167;
        uStack_280 = 0x656469;
        FUN_1e5dcc290b0(0x656d6167,&local_288);
        DAT_1e5dd76ca30 = '\0';
      }
    }
    else {
      if (DAT_1e5dd76ca30 == '\0') {
        DAT_1e5dd76ca30 = '\x01';
      }
      local_258 = 0xf;
      local_250 = 0xf;
      local_268 = (char *)0x615f6975656d6167;
      uStack_260 = 0x65746176697463;
      local_2b8[0] = &local_268;
      (**(code **)(*DAT_1e5dd3ea8a8 + 0x38))(DAT_1e5dd3ea8a8,&local_268);
      FUN_1e5dcc10ce0(&local_268);
LAB_1e5dcf1ea95:
      (**(code **)(*DAT_1e5dd3ea850 + 0x138))();
    }
  }
  else if (bVar20 != 0) goto LAB_1e5dcf1ea95;
  (**(code **)(*DAT_1e5dd3ea858 + 0xf8))(DAT_1e5dd3ea858,param_2,bVar20);
  (**(code **)(*DAT_1e5dd3ea858 + 0x100))(DAT_1e5dd3ea858,param_2,bVar20);
  (**(code **)(*DAT_1e5dd3ea850 + 0x58))(DAT_1e5dd3ea850,bVar20 ^ 1);
  lVar9 = _DAT_1e5dd40a950;
  uVar15 = _DAT_1e5dd40a948;
  LOCK();
  UNLOCK();
  if (DAT_1e5dd40a940 != 0) {
    iVar7 = 1;
LAB_1e5dcf1eb10:
    do {
      iVar8 = iVar7;
      if (iVar7 != 0) {
        do {
          iVar8 = iVar8 + -1;
        } while (iVar8 != 0);
        if (0x3f < iVar7) {
          iVar7 = 0x40;
          goto LAB_1e5dcf1eb10;
        }
      }
      iVar7 = iVar7 * 2;
    } while( true );
  }
  DAT_1e5dd40a940 = 0;
  uStack_280 = 0;
  local_278 = 6;
  local_270 = 0xf;
  local_288 = (char *)0x746e65696c63;
  lVar12 = FUN_1e5dcc56f80(&local_288);
  if (((((char)uVar15 != '\0') && (lVar9 != 0)) && (lVar12 != 0)) && (DAT_1e5dd3ea92c == 0)) {
    local_2b8[0] = local_168;
    puVar13 = (undefined8 *)FUN_1e5dcf23d90(&local_1a8);
    if (0xf < (ulonglong)puVar13[3]) {
      puVar13 = (undefined8 *)*puVar13;
    }
    FUN_1e5dcc0ca20(local_168,puVar13);
    local_1e8 = 0;
    uStack_1e0 = 0;
    local_1d8 = 0;
    local_1d0 = 0;
    lVar22 = -1;
    do {
      lVar22 = lVar22 + 1;
    } while (*(char *)(lVar9 + lVar22) != '\0');
    FUN_1e5dcc0ca90(&local_1e8,lVar9);
    FUN_1e5dcc59370(local_228,lVar12,&local_1e8);
    FUN_1e5dcc10ce0(&local_1a8);
    if (local_218 == 0) {
      local_2a8 = (char **)0x0;
      ppcStack_2a0 = (char **)0x0;
      local_2a8 = (char **)FUN_1e5dd09bee4(0x48);
      *local_2a8 = (char *)local_2a8;
      local_2a8[1] = (char *)local_2a8;
      local_2a8[2] = (char *)local_2a8;
      *(undefined2 *)(local_2a8 + 3) = 0x101;
      FUN_1e5dce84350(extraout_XMM0_Da_00,&local_2a8);
      FUN_1e5dcc633e0(&local_2a8,&local_2a8,local_2a8[1]);
      thunk_FUN_1e5dcd2e250(local_2a8,0x48);
      FUN_1e5dce826e0("script executed!",0);
    }
    else {
      local_2b8[0]._0_4_ = -1;
      pppppuVar14 = local_228;
      if (0xf < local_210) {
        pppppuVar14 = (undefined8 *****)local_228[0];
      }
      lVar9 = FUN_1e5dd0bdd7c(pppppuVar14,0x3a);
      if (lVar9 != 0) {
        local_2b8[0]._0_4_ = FUN_1e5dd0d3494(lVar9 + 1);
        lVar9 = FUN_1e5dd0bdd7c(lVar9 + 1,0x3a);
        if (lVar9 != 0) {
          lVar12 = -1;
          do {
            lVar12 = lVar12 + 1;
          } while (*(char *)(lVar9 + 2 + lVar12) != '\0');
          FUN_1e5dcc2a700(local_228);
        }
      }
      iVar7 = (int)(DAT_1e5dd769e90 - DAT_1e5dd769e88 >> 3) * -0x55555555;
      if ((int)local_2b8[0] < iVar7) {
        iVar7 = (int)local_2b8[0];
      }
      iVar8 = 1;
      if (1 < iVar7) {
        iVar8 = iVar7;
      }
      local_2b8[0] = (char **)CONCAT44(local_2b8[0]._4_4_,iVar8);
      local_2a8 = (char **)0x0;
      ppcStack_2a0 = (char **)0x0;
      local_2a8 = (char **)FUN_1e5dd09bee4(0x48);
      *local_2a8 = (char *)local_2a8;
      local_2a8[1] = (char *)local_2a8;
      local_2a8[2] = (char *)local_2a8;
      *(undefined2 *)(local_2a8 + 3) = 0x101;
      pppppuVar14 = (undefined8 *****)FUN_1e5dcf3d7a0(&local_2a8,local_2b8);
      uVar23 = extraout_XMM0_Da;
      if (pppppuVar14 != local_228) {
        pppppuVar17 = local_228;
        if (0xf < local_210) {
          pppppuVar17 = (undefined8 *****)local_228[0];
        }
        uVar23 = FUN_1e5dcc2a700(pppppuVar14,pppppuVar17,local_218);
      }
      FUN_1e5dce84350(uVar23,&local_2a8);
      pppppuVar14 = local_228;
      if (0xf < local_210) {
        pppppuVar14 = (undefined8 *****)local_228[0];
      }
      FUN_1e5dce7cd20(pppppuVar14,2);
      FUN_1e5dcc633e0(&local_2a8,&local_2a8,local_2a8[1]);
      thunk_FUN_1e5dcd2e250(local_2a8,0x48);
    }
    ppcVar5 = local_2a8;
    local_2a8._0_4_ = (uint)local_2a8 & 0xffffff00;
    uVar4 = (uint)local_2a8;
    local_2a8 = (char **)((ulonglong)ppcVar5 & 0xffffffffffffff00);
    ppcStack_2a0 = (char **)0x0;
    FUN_1e5dcee3f00(uVar4,&local_2a8);
    FUN_1e5dcc10ce0(local_228);
  }
  lVar9 = _DAT_1e5dd40a950;
  uVar15 = _DAT_1e5dd40a948;
  LOCK();
  UNLOCK();
  if (DAT_1e5dd40a940 != 0) {
    iVar7 = 1;
LAB_1e5dcf1eec0:
    do {
      iVar8 = iVar7;
      if (iVar7 != 0) {
        do {
          iVar8 = iVar8 + -1;
        } while (iVar8 != 0);
        if (0x3f < iVar7) {
          iVar7 = 0x40;
          goto LAB_1e5dcf1eec0;
        }
      }
      iVar7 = iVar7 * 2;
    } while( true );
  }
  DAT_1e5dd40a940 = 0;
  uStack_280 = 0;
  local_278 = 4;
  local_270 = 0xf;
  local_288 = (char *)0x756e656d;
  lVar12 = FUN_1e5dcc56f80(&local_288);
  if ((((char)uVar15 != '\0') && (lVar9 != 0)) && ((lVar12 != 0 && (DAT_1e5dd3ea92c == 2)))) {
    local_2a8 = local_168;
    puVar13 = (undefined8 *)FUN_1e5dcf23d90(&local_1e8);
    if (0xf < (ulonglong)puVar13[3]) {
      puVar13 = (undefined8 *)*puVar13;
    }
    FUN_1e5dcc0ca20(local_168,puVar13);
    uVar15 = FUN_1e5dcc0ca20(&local_1a8,lVar9);
    FUN_1e5dcc59370(local_208,lVar12,uVar15);
    FUN_1e5dcc10ce0(&local_1e8);
    if (local_1f8 == 0) {
      uVar23 = FUN_1e5dcc607e0(&local_2a8);
      FUN_1e5dce84350(uVar23,&local_2a8);
      FUN_1e5dcc633e0(&local_2a8,&local_2a8,local_2a8[1]);
      thunk_FUN_1e5dcd2e250(local_2a8,0x48);
      FUN_1e5dce826e0("script executed!",0);
    }
    else {
      local_2b8[0]._0_4_ = -1;
      pppppuVar14 = local_208;
      if (0xf < local_1f0) {
        pppppuVar14 = (undefined8 *****)local_208[0];
      }
      lVar9 = FUN_1e5dd0bdd7c(pppppuVar14,0x3a);
      if (lVar9 != 0) {
        local_2b8[0]._0_4_ = FUN_1e5dd0d3494(lVar9 + 1);
        lVar9 = FUN_1e5dd0bdd7c(lVar9 + 1,0x3a);
        if (lVar9 != 0) {
          lVar12 = -1;
          do {
            lVar12 = lVar12 + 1;
          } while (*(char *)(lVar9 + 2 + lVar12) != '\0');
          FUN_1e5dcc2a700(local_208);
        }
      }
      iVar7 = (int)(DAT_1e5dd769e90 - DAT_1e5dd769e88 >> 3) * -0x55555555;
      if ((int)local_2b8[0] < iVar7) {
        iVar7 = (int)local_2b8[0];
      }
      iVar8 = 1;
      if (1 < iVar7) {
        iVar8 = iVar7;
      }
      local_2b8[0] = (char **)CONCAT44(local_2b8[0]._4_4_,iVar8);
      local_2a8 = (char **)0x0;
      ppcStack_2a0 = (char **)0x0;
      local_2a8 = (char **)FUN_1e5dd09bee4(0x48);
      *local_2a8 = (char *)local_2a8;
      local_2a8[1] = (char *)local_2a8;
      local_2a8[2] = (char *)local_2a8;
      *(undefined2 *)(local_2a8 + 3) = 0x101;
      pppppuVar14 = (undefined8 *****)FUN_1e5dcf3d7a0(&local_2a8,local_2b8);
      uVar23 = extraout_XMM0_Da_01;
      if (pppppuVar14 != local_208) {
        pppppuVar17 = local_208;
        if (0xf < local_1f0) {
          pppppuVar17 = (undefined8 *****)local_208[0];
        }
        uVar23 = FUN_1e5dcc2a700(pppppuVar14,pppppuVar17,local_1f8);
      }
      FUN_1e5dce84350(uVar23,&local_2a8);
      pppppuVar14 = local_208;
      if (0xf < local_1f0) {
        pppppuVar14 = (undefined8 *****)local_208[0];
      }
      FUN_1e5dce7cd20(pppppuVar14,2);
      FUN_1e5dcc633e0(&local_2a8,&local_2a8,local_2a8[1]);
      thunk_FUN_1e5dcd2e250(local_2a8,0x48);
    }
    ppcVar5 = local_2a8;
    local_2a8._0_4_ = (uint)local_2a8 & 0xffffff00;
    uVar4 = (uint)local_2a8;
    local_2a8 = (char **)((ulonglong)ppcVar5 & 0xffffffffffffff00);
    ppcStack_2a0 = (char **)0x0;
    FUN_1e5dcee3f00(uVar4,&local_2a8);
    FUN_1e5dcc10ce0(local_208);
  }
  puVar3 = DAT_1e5dd76b618;
  puVar13 = DAT_1e5dd76b610;
  local_248 = DAT_1e5dd76b610;
  DAT_1e5dd76b610 = (undefined8 *)0x0;
  puStack_240 = DAT_1e5dd76b618;
  DAT_1e5dd76b618 = (undefined8 *)0x0;
  local_238 = DAT_1e5dd76b620;
  DAT_1e5dd76b620 = 0;
  for (; puVar13 != puVar3; puVar13 = puVar13 + 5) {
    if (*(char *)(puVar13 + 4) == '\0') {
      uStack_280 = 0;
      local_278 = 6;
      local_270 = 0xf;
      local_288 = (char *)0x746e65696c63;
      lVar9 = FUN_1e5dcc56f80(&local_288);
    }
    else {
      uStack_1e0 = 0;
      local_1d8 = 4;
      local_1d0 = 0xf;
      local_1e8 = 0x756e656d;
      lVar9 = FUN_1e5dcc56f80(&local_1e8);
    }
    if ((lVar9 != 0) && (puVar13[2] != 0)) {
      local_2a8 = &local_268;
      local_268 = (char *)0x0;
      uStack_260 = 0;
      local_258 = 0;
      local_250 = 0;
      local_268 = (char *)FUN_1e5dcc108e0(0x20);
      local_258 = 0x12;
      local_250 = 0x1f;
      builtin_strncpy(local_268,"pathfinder_routine",0x13);
      puVar18 = puVar13;
      if (0xf < (ulonglong)puVar13[3]) {
        puVar18 = (undefined8 *)*puVar13;
      }
      local_1a8 = 0;
      uStack_1a0 = 0;
      local_198 = 0;
      local_190 = 0;
      lVar12 = -1;
      do {
        lVar12 = lVar12 + 1;
      } while (*(char *)((longlong)puVar18 + lVar12) != '\0');
      FUN_1e5dcc0ca90(&local_1a8);
      FUN_1e5dcc59370(local_168,lVar9);
      if (0xf < local_150) {
        if ((0xfff < local_150 + 1) &&
           ((char *)0x1f < local_168[0] + (-8 - *(longlong *)(local_168[0] + -8)))) {
                    /* WARNING: Subroutine does not return */
          _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
        }
        thunk_FUN_1e5dcd2e250();
      }
    }
  }
  FUN_1e5dcc0eac0(&local_248);
  local_288 = (char *)0x0;
  uStack_280 = 0;
  local_278 = 0;
  local_270 = 0;
  local_288 = (char *)FUN_1e5dcc108e0(0x20);
  local_278 = 0x14;
  local_270 = 0x1f;
  builtin_strncpy(local_288,"misc_event_listeners",0x15);
  local_2b8[0] = (char **)CONCAT44(local_2b8[0]._4_4_,2);
  plVar11 = (longlong *)FUN_1e5dcc10600(&DAT_1e5dd76e200,&local_2a8);
  if ((*(char *)(*plVar11 + 0x30) == '\0') || (DAT_1e5dd76ca00 != '\0')) {
    bVar2 = false;
  }
  else {
    bVar2 = true;
  }
  if (0xf < local_270) {
    if ((0xfff < local_270 + 1) && ((char *)0x1f < local_288 + (-8 - *(longlong *)(local_288 + -8)))
       ) {
                    /* WARNING: Subroutine does not return */
      _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
    }
    thunk_FUN_1e5dcd2e250();
  }
  if (bVar2) {
    DAT_1e5dd76ca10 = (undefined8 *)FUN_1e5dd09bee4(8);
    *DAT_1e5dd76ca10 = &PTR_FUN_1e5dd282a30;
    DAT_1e5dd76ca08 = (undefined8 *)FUN_1e5dd09bee4(8);
    *DAT_1e5dd76ca08 = &PTR_FUN_1e5dd282a48;
    (**(code **)(*DAT_1e5dd3ea840 + 0x18))(DAT_1e5dd3ea840,DAT_1e5dd76ca10,"player_hurt",0);
    (**(code **)(*DAT_1e5dd3ea840 + 0x18))(DAT_1e5dd3ea840,DAT_1e5dd76ca08,"player_activate",0);
    DAT_1e5dd76ca00 = '\x01';
  }
  else {
    local_268 = (char *)0x0;
    uStack_260 = 0;
    local_258 = 0;
    local_250 = 0;
    local_268 = (char *)FUN_1e5dcc108e0(0x20);
    local_258 = 0x14;
    local_250 = 0x1f;
    builtin_strncpy(local_268,"misc_event_listeners",0x15);
    local_2b8[0] = (char **)CONCAT44(local_2b8[0]._4_4_,4);
    plVar11 = (longlong *)FUN_1e5dcc10600(&DAT_1e5dd76e200,&local_2a8);
    if ((*(char *)(*plVar11 + 0x30) == '\0') && (DAT_1e5dd76ca00 != '\0')) {
      bVar2 = true;
    }
    else {
      bVar2 = false;
    }
    if (0xf < local_250) {
      if ((0xfff < local_250 + 1) &&
         ((char *)0x1f < local_268 + (-8 - *(longlong *)(local_268 + -8)))) {
                    /* WARNING: Subroutine does not return */
        _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
      }
      thunk_FUN_1e5dcd2e250();
    }
    local_258 = 0;
    local_250 = 0xf;
    local_268 = (char *)((ulonglong)local_268 & 0xffffffffffffff00);
    if (bVar2) {
      (**(code **)(*DAT_1e5dd3ea840 + 0x28))(DAT_1e5dd3ea840,DAT_1e5dd76ca10);
      (**(code **)(*DAT_1e5dd3ea840 + 0x28))(DAT_1e5dd3ea840,DAT_1e5dd76ca08);
      if (DAT_1e5dd76ca10 != (undefined8 *)0x0) {
        (**(code **)*DAT_1e5dd76ca10)(DAT_1e5dd76ca10,1);
      }
      if (DAT_1e5dd76ca08 != (undefined8 *)0x0) {
        (**(code **)*DAT_1e5dd76ca08)(DAT_1e5dd76ca08,1);
      }
      DAT_1e5dd76ca00 = '\0';
    }
  }
LAB_1e5dcf1f694:
  pcVar10 = (char *)(**(code **)(*DAT_1e5dd3ea858 + 0x120))(DAT_1e5dd3ea858,param_2);
  iVar7 = strcmp(pcVar10,"MatSystemTopPanel");
  if (((iVar7 == 0) && (DAT_1e5dd3ea800 != (longlong *)0x0)) &&
     ((cVar6 = FUN_1e5dcc1d4b0(), cVar6 == '\0' || (DAT_1e5dd76bc70 != '\0')))) {
    local_e8 = 0;
    uStack_e0 = 0;
    uStack_dc = 0;
    uStack_d8 = 0;
    uStack_d4 = 0;
    local_bc = 0;
    local_c0 = 0;
    local_a4 = 1;
    local_104 = 0;
    local_b8 = 0;
    local_a2 = 0;
    local_10c = 0;
    cVar6 = (**(code **)(*DAT_1e5dd3ea810 + 0x1d8))(DAT_1e5dd3ea810,local_128);
    if (cVar6 != '\0') {
      DAT_1e5dd3d4a18 = local_f0;
      _DAT_1e5dd3d4a44 = local_e8;
      DAT_1e5dd3d4a4c = uStack_e0;
      _DAT_1e5dd3d4a50 = CONCAT44(uStack_d8,uStack_dc);
      _DAT_1e5dd3d4a58 = uStack_d4;
    }
    puVar16 = (undefined1 *)(**(code **)(*DAT_1e5dd3ea800 + 0x68))();
    cVar6 = (**(code **)(*DAT_1e5dd3ea8a8 + 0xd0))();
    if ((cVar6 != '\0') && (puVar16 != (undefined1 *)0x0)) {
      pcVar1 = *(code **)(*DAT_1e5dd3ea7f0 + 400);
      cVar6 = FUN_1e5dcc1d4b0();
      puVar19 = local_128;
      if (cVar6 != '\0') {
        puVar19 = puVar16;
      }
      (*pcVar1)(DAT_1e5dd3ea7f0,puVar19,&local_1e8,&local_1a8,&DAT_1e5dd3d49d8,local_168);
    }
  }
  (*DAT_1e5dd423878)(param_1,param_2,param_3,param_4);
  return;
}

