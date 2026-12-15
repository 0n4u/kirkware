/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcf33390
 * RVA: 0x333390
 * Ghidra symbol: FUN_1e5dcf33390
 * Signature: undefined FUN_1e5dcf33390(void)
 */

/* WARNING: Type propagation algorithm not settling */

void FUN_1e5dcf33390(undefined8 param_1,longlong *param_2)

{
  bool bVar1;
  byte *******pppppppbVar2;
  longlong lVar3;
  undefined8 *******pppppppuVar4;
  size_t _Size;
  char cVar5;
  int iVar6;
  undefined4 uVar7;
  int iVar8;
  int iVar9;
  BOOL BVar10;
  longlong lVar11;
  size_t sVar12;
  longlong *plVar13;
  undefined8 uVar14;
  ulonglong *puVar15;
  undefined8 *puVar16;
  uint *puVar17;
  size_t sVar18;
  int *piVar19;
  uint *puVar20;
  ulonglong uVar21;
  undefined8 *******pppppppuVar22;
  char *******pppppppcVar23;
  longlong lVar24;
  LPCSTR pszSound;
  LPCSTR pCVar25;
  uint uVar26;
  uint uVar27;
  undefined8 *puVar28;
  ulonglong uVar29;
  longlong lVar30;
  longlong lVar31;
  byte *******pppppppbVar32;
  ulonglong uVar33;
  int local_res10;
  uint local_res20 [2];
  char *local_668;
  undefined8 uStack_660;
  undefined8 local_658;
  ulonglong uStack_650;
  undefined8 local_648;
  LPCSTR pCStack_640;
  LPCSTR local_638;
  ulonglong uStack_630;
  undefined8 local_628;
  ulonglong uStack_620;
  ulonglong local_618;
  ulonglong uStack_610;
  undefined8 local_608;
  undefined8 uStack_600;
  undefined8 local_5f8;
  ulonglong uStack_5f0;
  ulonglong local_5e8;
  char *local_5d8;
  undefined8 uStack_5d0;
  ulonglong local_5c8;
  ulonglong uStack_5c0;
  char *******local_5b8;
  undefined8 uStack_5b0;
  undefined8 local_5a8;
  ulonglong uStack_5a0;
  undefined8 *******local_598;
  char *******local_590;
  undefined8 uStack_588;
  undefined8 local_580;
  ulonglong uStack_578;
  undefined8 local_568;
  undefined8 uStack_560;
  ulonglong local_548;
  undefined8 uStack_540;
  ulonglong local_538;
  ulonglong uStack_530;
  ulonglong local_528;
  ulonglong uStack_520;
  size_t local_518 [2];
  undefined8 *******local_508;
  undefined8 uStack_500;
  size_t local_4f8;
  ulonglong local_4f0;
  byte *******local_4e8 [2];
  longlong local_4d8;
  ulonglong local_4d0;
  longlong local_4c8;
  longlong local_4c0;
  undefined1 local_4b0 [32];
  undefined8 local_490;
  CHAR local_488 [16];
  byte *******local_478;
  longlong local_470;
  char *******local_468;
  undefined8 local_460;
  undefined1 local_458 [32];
  undefined1 local_438 [28];
  int iStack_41c;
  longlong local_418 [2];
  byte abStack_408 [256];
  char local_308 [712];
  
  local_res20[0] = 0;
  local_568 = (undefined *)((ulonglong)local_568 & 0xffffffff00000000);
  if (param_2 == (longlong *)0x0) {
    (*DAT_1e5dd40aa80)();
    return;
  }
  lVar11 = (**(code **)(*param_2 + 8))(param_2);
  local_508 = (undefined8 *******)0x0;
  uStack_500 = 0;
  local_4f8 = 0;
  local_4f0 = 0;
  lVar30 = -1;
  do {
    lVar30 = lVar30 + 1;
  } while (*(char *)(lVar11 + lVar30) != '\0');
  FUN_1e5dcc0ca90(&local_508,lVar11);
  _Size = local_4f8;
  pppppppuVar4 = local_508;
  local_548 = 0x33952ff9e7dd3ecd;
  uStack_540 = 0xff2252284470b19a;
  local_648 = (LPCSTR)0x735f726576726573;
  pCStack_640 = (LPCSTR)0x6e776170;
  sVar18 = 0xffffffffffffffff;
  do {
    sVar12 = sVar18 + 1;
    lVar11 = sVar18 + 1;
    sVar18 = sVar12;
  } while (*(char *)((longlong)&local_648 + lVar11) != '\0');
  local_598 = local_508;
  local_548 = local_4f0;
  pppppppuVar22 = &local_508;
  if (0xf < local_4f0) {
    pppppppuVar22 = local_508;
  }
  local_518[0] = local_4f8;
  if ((local_4f8 == sVar12) &&
     ((local_4f8 == 0 || (iVar6 = memcmp(pppppppuVar22,&local_648,local_4f8), iVar6 == 0)))) {
    uVar7 = (**(code **)(*param_2 + 0x30))(param_2,&DAT_1e5dd2695a0,0);
    local_5e8 = CONCAT44(local_5e8._4_4_,uVar7);
    lVar11 = (**(code **)(*param_2 + 0x40))(param_2,"hostname",&DAT_1e5dd243c45);
    lVar30 = (**(code **)(*param_2 + 0x40))(param_2,"address",&DAT_1e5dd243c45);
    FUN_1e5dcc17160(local_458,uVar7);
    local_590 = (char *******)0x0;
    uStack_588 = 0;
    local_580 = 0;
    uStack_578 = 0;
    lVar31 = -1;
    do {
      lVar31 = lVar31 + 1;
    } while (*(char *)(lVar30 + lVar31) != '\0');
    FUN_1e5dcc0ca90(&local_590,lVar30);
    plVar13 = (longlong *)FUN_1e5dcc2a7f0(&local_590,&DAT_1e5dd263b60,1);
    local_648 = (LPCSTR)*plVar13;
    pCStack_640 = (LPCSTR)plVar13[1];
    local_638 = (LPCSTR)plVar13[2];
    uStack_630 = plVar13[3];
    *(undefined1 *)plVar13 = 0;
    plVar13[2] = 0;
    plVar13[3] = 0xf;
    FUN_1e5dcc62cc0(&local_608,(ulonglong)param_2 & 0xff);
    if (0xf < uStack_630) {
      if ((0xfff < uStack_630 + 1) &&
         (0x1f < ((longlong)local_648 - *(longlong *)((longlong)local_648 + -8)) - 8U)) {
                    /* WARNING: Subroutine does not return */
        _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
      }
      thunk_FUN_1e5dcd2e250();
    }
    if (0xf < uStack_578) {
      if ((0xfff < uStack_578 + 1) &&
         (0x1f < (ulonglong)((longlong)local_590 + (-8 - (longlong)local_590[-1])))) {
                    /* WARNING: Subroutine does not return */
        _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
      }
      thunk_FUN_1e5dcd2e250();
    }
    local_580 = 0;
    uStack_578 = 0xf;
    local_590 = (char *******)((ulonglong)local_590 & 0xffffffffffffff00);
    FUN_1e5dcc10ce0(local_458);
    uVar14 = FUN_1e5dcc0f400(&local_668,&local_608);
    FUN_1e5dcf2e8e0(uVar14);
    local_668 = (char *)0x0;
    uStack_660 = 0;
    local_658 = 0;
    uStack_650 = 0;
    lVar31 = -1;
    do {
      lVar31 = lVar31 + 1;
    } while (*(char *)(lVar11 + lVar31) != '\0');
    FUN_1e5dcc0ca90(&local_668,lVar11);
    local_568 = (undefined *)0x33952ff9e7dd3ecd;
    uStack_560 = 0xff2252284470b19a;
    local_648 = (LPCSTR)0x657463656e6e6f63;
    pCStack_640 = (LPCSTR)0x203a6f742064;
    uVar14 = FUN_1e5dcc6abc0(local_438,&local_648,&local_668);
    puVar15 = (ulonglong *)FUN_1e5dcc2a7f0(uVar14,&DAT_1e5dd25fcfc,2);
    local_538 = *puVar15;
    uStack_530 = puVar15[1];
    local_528 = puVar15[2];
    uStack_520 = puVar15[3];
    *(undefined1 *)puVar15 = 0;
    puVar15[2] = 0;
    puVar15[3] = 0xf;
    puVar16 = &local_608;
    if (0xf < uStack_5f0) {
      puVar16 = (undefined8 *)local_608;
    }
    puVar15 = (ulonglong *)FUN_1e5dcc2a7f0(&local_538,puVar16,local_5f8);
    local_628 = (char *)*puVar15;
    uStack_620 = puVar15[1];
    local_618 = puVar15[2];
    uStack_610 = puVar15[3];
    puVar15[3] = 0xf;
    *(undefined1 *)puVar15 = 0;
    puVar15[2] = 0;
    puVar16 = (undefined8 *)FUN_1e5dcc2a7f0(&local_628,&DAT_1e5dd25fc48,1);
    local_5b8 = (char *******)*puVar16;
    uStack_5b0 = puVar16[1];
    local_5a8 = puVar16[2];
    uStack_5a0 = puVar16[3];
    *(undefined1 *)puVar16 = 0;
    puVar16[2] = 0;
    puVar16[3] = 0xf;
    local_res20[0] = 0x7c;
    FUN_1e5dcf2ee60(&local_5b8);
    if (0xf < uStack_610) {
      FUN_1e5dcc11830(&local_628,local_628);
    }
    local_618 = 0;
    uStack_610 = 0xf;
    local_628 = (char *)((ulonglong)local_628 & 0xffffffffffffff00);
    if (0xf < uStack_520) {
      FUN_1e5dcc11830(&local_538,local_538);
    }
    local_528 = 0;
    uStack_520 = 0xf;
    local_538 = local_538 & 0xffffffffffffff00;
    FUN_1e5dcc10ce0(local_438);
    if (0xf < uStack_650) {
      FUN_1e5dcc11830(&local_668,local_668);
    }
    FUN_1e5dcf2fa30();
    FUN_1e5dcc29070(&DAT_1e5dd2fa130);
    FUN_1e5dcd2c9a0(&DAT_1e5dd7697f0);
    FUN_1e5dcd2bf40(&DAT_1e5dd76b4a0);
    lVar31 = DAT_1e5dd76b490;
    lVar24 = DAT_1e5dd76b488;
    if (DAT_1e5dd76b488 != DAT_1e5dd76b490) {
      do {
        FUN_1e5dcc10ce0(lVar24);
        lVar24 = lVar24 + 0x20;
      } while (lVar24 != lVar31);
      DAT_1e5dd76b490 = DAT_1e5dd76b488;
    }
    FUN_1e5dcc29bf0(&DAT_1e5dd769820);
    FUN_1e5dd0a02d0(&DAT_1e5dd2fa130);
    FUN_1e5dcc17160(local_4b0,uVar7);
    local_5d8 = (char *)0x0;
    uStack_5d0 = 0;
    local_5c8 = 0;
    uStack_5c0 = 0;
    lVar31 = -1;
    do {
      lVar31 = lVar31 + 1;
    } while (*(char *)(lVar30 + lVar31) != '\0');
    FUN_1e5dcc0ca90(&local_5d8,lVar30);
    puVar16 = (undefined8 *)FUN_1e5dcc2a7f0(&local_5d8,&DAT_1e5dd26308c,1);
    uVar27 = local_res20[0];
    local_648 = (LPCSTR)*puVar16;
    pCStack_640 = (LPCSTR)puVar16[1];
    local_638 = (LPCSTR)puVar16[2];
    uStack_630 = puVar16[3];
    *(undefined1 *)puVar16 = 0;
    puVar16[2] = 0;
    puVar16[3] = 0xf;
    FUN_1e5dcc62cc0(&local_668,(ulonglong)param_2 & 0xff,&local_648);
    FUN_1e5dcc1eb30(&DAT_1e5dd2fa670,&local_668);
    FUN_1e5dcc10ce0(&local_668);
    if (0xf < uStack_630) {
      FUN_1e5dcc11830(&local_648,local_648);
    }
    if (0xf < uStack_5c0) {
      FUN_1e5dcc11830(&local_5d8,local_5d8);
    }
    local_5c8 = 0;
    uStack_5c0 = 0xf;
    local_5d8 = (char *)((ulonglong)local_5d8 & 0xffffffffffffff00);
    FUN_1e5dcc10ce0(local_4b0);
    local_628 = (char *)0x7374696f6c707865;
    uStack_620 = 0x5f7470697263735f;
    local_618 = 0x6d6d695f706d7564;
    uStack_610 = 0x657461696465;
    local_668 = (char *)0x0;
    uStack_660 = 0;
    local_658 = 0;
    uStack_650 = 0;
    lVar31 = -1;
    do {
      lVar24 = lVar31 + 1;
      lVar31 = lVar31 + 1;
    } while (*(char *)((longlong)&local_628 + lVar24) != '\0');
    FUN_1e5dcc0ca90(&local_668,&local_628);
    plVar13 = (longlong *)FUN_1e5dcc10600(&DAT_1e5dd76e200,&local_5d8);
    DAT_1e5dd2f9e5c = *(char *)(*plVar13 + 0x30);
    if (0xf < uStack_650) {
      if ((0xfff < uStack_650 + 1) &&
         ((char *)0x1f < local_668 + (-8 - *(longlong *)(local_668 + -8)))) {
                    /* WARNING: Subroutine does not return */
        _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
      }
      thunk_FUN_1e5dcd2e250();
    }
    local_568 = (undefined *)CONCAT44(local_568._4_4_,999);
    local_res20[0] = 1;
    local_628 = (char *)0x7374696f6c707865;
    uStack_620 = 0x5f7470697263735f;
    local_618 = 0x7075645f706d7564;
    uStack_610 = 0x7365746163696c;
    local_668 = (char *)0x0;
    uStack_660 = 0;
    local_658 = 0;
    uStack_650 = 0;
    lVar31 = -1;
    do {
      lVar24 = lVar31 + 1;
      lVar31 = lVar31 + 1;
    } while (*(char *)((longlong)&local_628 + lVar24) != '\0');
    FUN_1e5dcc0ca90(&local_668,&local_628);
    plVar13 = (longlong *)FUN_1e5dcc10150(&DAT_1e5dd76ca70,&local_5d8);
    uVar26 = *(uint *)(*plVar13 + 0x30);
    puVar20 = local_res20;
    if (0 < (int)uVar26) {
      puVar20 = (uint *)(*plVar13 + 0x30);
    }
    puVar17 = (uint *)&local_568;
    if ((int)uVar26 < 1000) {
      puVar17 = puVar20;
    }
    DAT_1e5dd2fa180 = *puVar17;
    if (0xf < uStack_650) {
      if ((0xfff < uStack_650 + 1) &&
         ((char *)0x1f < local_668 + (-8 - *(longlong *)(local_668 + -8)))) {
                    /* WARNING: Subroutine does not return */
        _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
      }
      thunk_FUN_1e5dcd2e250();
    }
    local_628 = (char *)0x7374696f6c707865;
    uStack_620 = 0x5f7470697263735f;
    local_618 = 0x706d7564;
    uStack_610 = 0;
    local_668 = (char *)0x0;
    uStack_660 = 0;
    local_658 = 0;
    uStack_650 = 0;
    lVar31 = -1;
    do {
      lVar24 = lVar31 + 1;
      lVar31 = lVar31 + 1;
    } while (*(char *)((longlong)&local_628 + lVar24) != '\0');
    FUN_1e5dcc0ca90(&local_668,&local_628);
    uVar26 = uVar27 | 0x181;
    local_568 = (undefined *)(CONCAT44(local_568._4_4_,uVar27) | 0x181);
    local_res20[0] = uVar26;
    plVar13 = (longlong *)FUN_1e5dcc10600(&DAT_1e5dd76e200,&local_5d8,&local_668);
    if ((*(char *)(*plVar13 + 0x30) == '\0') || (DAT_1e5dd2f9e5c == '\0')) {
      bVar1 = false;
    }
    else {
      bVar1 = true;
    }
    local_res20[0] = uVar26 & 0xfffffffe;
    if (0xf < uStack_650) {
      FUN_1e5dcc11830(&local_668,local_668);
    }
    if (bVar1) {
      uStack_660 = 0;
      local_658 = 0;
      uStack_650 = 0xf;
      local_668 = (char *)0x0;
      FUN_1e5dcd26be0(&local_668);
    }
    FUN_1e5dcc57020(&local_4c8);
    if (local_4c8 != local_4c0) {
      local_648 = (LPCSTR)0x33952ff9e7dd3ecd;
      pCStack_640 = (LPCSTR)0xff2252284470b19a;
      iVar6 = (int)local_5e8;
      lVar31 = local_4c8;
      do {
        FUN_1e5dcc0f400(local_4b0,lVar31);
        uVar14 = *(undefined8 *)(lVar31 + 0x20);
        local_490 = uVar14;
        local_648 = (LPCSTR)0x635f726576726573;
        pCStack_640 = (LPCSTR)0x7463656e6e6f;
        local_668 = (char *)0x0;
        uStack_660 = 0;
        local_658 = 0;
        uStack_650 = 0;
        lVar24 = -1;
        do {
          lVar3 = lVar24 + 1;
          lVar24 = lVar24 + 1;
        } while (*(char *)((longlong)&local_648 + lVar3) != '\0');
        FUN_1e5dcc0ca90(&local_668,&local_648);
        cVar5 = FUN_1e5dcd4cb00(DAT_1e5dd76b160,uVar14,&local_668);
        if (cVar5 != '\0') {
          local_5b8 = (char *******)0x0;
          uStack_5b0 = 0;
          local_5a8 = 0;
          uStack_5a0 = 0;
          lVar24 = -1;
          do {
            lVar24 = lVar24 + 1;
          } while (*(char *)(lVar30 + lVar24) != '\0');
          FUN_1e5dcc0ca90(&local_5b8,lVar30);
          FUN_1e5dcc55850(uVar14,&local_5b8);
          (*DAT_1e5dd3ea590)(uVar14,(double)iVar6);
          local_668 = (char *)0x0;
          uStack_660 = 0;
          local_658 = 0;
          uStack_650 = 0;
          lVar24 = -1;
          do {
            lVar24 = lVar24 + 1;
          } while (*(char *)(lVar11 + lVar24) != '\0');
          FUN_1e5dcc0ca90(&local_668,lVar11);
          FUN_1e5dcc55850(uVar14,&local_668);
          local_5d8 = (char *)0x33952ff9e7dd3ecd;
          uStack_5d0 = 0xff2252284470b19a;
          local_568 = (undefined *)0x635f726576726573;
          uStack_560 = 0x7463656e6e6f;
          local_668 = (char *)0x0;
          uStack_660 = 0;
          local_658 = 0;
          uStack_650 = 0;
          lVar24 = -1;
          do {
            lVar3 = lVar24 + 1;
            lVar24 = lVar24 + 1;
          } while (*(char *)((longlong)&local_568 + lVar3) != '\0');
          FUN_1e5dcc0ca90(&local_668,&local_568);
          FUN_1e5dcd4ce20(DAT_1e5dd76b160,uVar14,&local_668,3);
        }
        FUN_1e5dcc10ce0(local_4b0);
        lVar31 = lVar31 + 0x28;
      } while (lVar31 != local_4c0);
    }
    FUN_1e5ddbc1ee6();
    return;
  }
  uVar29 = local_548;
  local_668 = (char *)0x33952ff9e7dd3ecd;
  uStack_660 = 0xff2252284470b19a;
  local_658 = 0xb4bb7b2b1c5f12df;
  uStack_650 = 0x8f9bc6fa88d7262c;
  local_608 = (char *)0x645f746e65696c63;
  uStack_600 = 0x63656e6e6f637369;
  local_5f8 = 0x74;
  uStack_5f0 = 0;
  sVar18 = 0xffffffffffffffff;
  do {
    sVar12 = sVar18 + 1;
    lVar11 = sVar18 + 1;
    sVar18 = sVar12;
  } while (*(char *)((longlong)&local_608 + lVar11) != '\0');
  pppppppuVar22 = &local_508;
  if (0xf < local_548) {
    pppppppuVar22 = pppppppuVar4;
  }
  if ((_Size == sVar12) &&
     ((_Size == 0 || (iVar6 = memcmp(pppppppuVar22,&local_608,_Size), iVar6 == 0)))) {
    lVar11 = (**(code **)(*param_2 + 0x40))(param_2,"message",&DAT_1e5dd243c45);
    local_628 = (char *)0x0;
    uStack_620 = 0;
    local_618 = 0;
    uStack_610 = 0;
    lVar30 = -1;
    do {
      lVar30 = lVar30 + 1;
    } while (*(char *)(lVar11 + lVar30) != '\0');
    FUN_1e5dcc0ca90(&local_628,lVar11);
    if (local_618 != 0) {
      local_5d8 = (char *)0x33952ff9e7dd3ecd;
      uStack_5d0 = 0xff2252284470b19a;
      local_648 = (LPCSTR)0x656e6e6f63736964;
      pCStack_640 = (LPCSTR)0x203a64657463;
      uVar29 = 0xffffffffffffffff;
      do {
        uVar21 = uVar29 + 1;
        lVar11 = uVar29 + 1;
        uVar29 = uVar21;
      } while (*(char *)((longlong)&local_648 + lVar11) != '\0');
      if (0x7fffffffffffffff - local_618 < uVar21) {
                    /* WARNING: Subroutine does not return */
        FUN_1e5dcc05ce0();
      }
      puVar16 = &local_628;
      if (0xf < uStack_610) {
        puVar16 = (undefined8 *)local_628;
      }
      FUN_1e5dcc10d60(&local_668,(ulonglong)param_2 & 0xff,&local_628,&local_648,uVar21,puVar16,
                      local_618);
      local_res20[0] = local_res20[0] | 0x200;
      FUN_1e5dcf2ee60(&local_668);
    }
    uVar29 = local_618;
    if (DAT_1e5dd3ea8c0 != (longlong *)0x0) {
      (**(code **)(*DAT_1e5dd3ea8c0 + 0x88))();
    }
    local_5d8 = (char *)0x33952ff9e7dd3ecd;
    uStack_5d0 = 0xff2252284470b19a;
    local_648 = (LPCSTR)0x656e6f6e;
    pCStack_640 = (LPCSTR)0x0;
    local_668 = (char *)0x0;
    uStack_660 = 0;
    local_658 = 0;
    uStack_650 = 0;
    lVar11 = -1;
    do {
      lVar30 = lVar11 + 1;
      lVar11 = lVar11 + 1;
    } while (*(char *)((longlong)&local_648 + lVar30) != '\0');
    FUN_1e5dcc0ca90(&local_668,&local_648);
    FUN_1e5dcf2e8e0(&local_668);
    local_568 = &DAT_1e5dd76cc28;
    iVar6 = FUN_1e5dd0a02c8(&DAT_1e5dd76cc28);
    lVar11 = DAT_1e5dd76cc18;
    if (iVar6 != 0) {
                    /* WARNING: Subroutine does not return */
      FUN_1e5dd0a0268(5);
    }
    if (DAT_1e5dd76cc74 == 0x7fffffff) {
      DAT_1e5dd76cc74 = 0x7ffffffe;
                    /* WARNING: Subroutine does not return */
      FUN_1e5dd0a0268(6);
    }
    lVar30 = DAT_1e5dd76cc10;
    if (DAT_1e5dd76cc10 != DAT_1e5dd76cc18) {
      do {
        FUN_1e5dcc10ce0(lVar30 + 8);
        lVar30 = lVar30 + 0x28;
      } while (lVar30 != lVar11);
      DAT_1e5dd76cc18 = DAT_1e5dd76cc10;
    }
    FUN_1e5dcc57020(&local_538);
    puVar16 = (undefined8 *)local_628;
    local_5e8 = uStack_530;
    uVar21 = uStack_530;
    uVar33 = local_538;
    if (local_538 != uStack_530) {
      do {
        FUN_1e5dcc0f400(local_4b0,uVar33);
        uVar14 = *(undefined8 *)(uVar33 + 0x20);
        local_490 = uVar14;
        local_668 = (char *)0x33952ff9e7dd3ecd;
        uStack_660 = 0xff2252284470b19a;
        local_658 = 0xb4bb7b2b1c5f12df;
        uStack_650 = 0x8f9bc6fa88d7262c;
        local_608 = (char *)0x645f726576726573;
        uStack_600 = 0x63656e6e6f637369;
        local_5f8 = 0x74;
        uStack_5f0 = 0;
        local_5b8 = (char *******)0x0;
        uStack_5b0 = 0;
        local_5a8 = 0;
        uStack_5a0 = 0;
        lVar11 = -1;
        do {
          lVar30 = lVar11 + 1;
          lVar11 = lVar11 + 1;
        } while (*(char *)((longlong)&local_608 + lVar30) != '\0');
        FUN_1e5dcc0ca90(&local_5b8,&local_608);
        cVar5 = FUN_1e5dcd4cb00(DAT_1e5dd76b160,uVar14,&local_5b8);
        if (cVar5 != '\0') {
          local_5d8 = (char *)0x0;
          uStack_5d0 = 0;
          local_5c8 = 0;
          uStack_5c0 = 0;
          puVar28 = &local_628;
          if (0xf < uStack_610) {
            puVar28 = puVar16;
          }
          if (0x7fffffffffffffff < uVar29) {
                    /* WARNING: Subroutine does not return */
            FUN_1e5dcc05ce0();
          }
          if (uVar29 < 0x10) {
            local_5c8 = uVar29;
            uStack_5c0 = 0xf;
            local_5d8 = (char *)*puVar28;
            uStack_5d0 = puVar28[1];
          }
          else {
            uVar21 = uVar29 | 0xf;
            if (uVar21 < 0x8000000000000000) {
              if (uVar21 < 0x16) {
                uVar21 = 0x16;
              }
            }
            else {
              uVar21 = 0x7fffffffffffffff;
            }
            local_5d8 = (char *)FUN_1e5dcc108e0(uVar21 + 1);
            local_5c8 = uVar29;
            uStack_5c0 = uVar21;
            FUN_1e5dd16b4d0(local_5d8,puVar28,uVar29 + 1);
            uVar21 = local_5e8;
          }
          FUN_1e5dcc55850(uVar14,&local_5d8);
          local_668 = (char *)0x33952ff9e7dd3ecd;
          uStack_660 = 0xff2252284470b19a;
          local_658 = 0xb4bb7b2b1c5f12df;
          uStack_650 = 0x8f9bc6fa88d7262c;
          local_608 = (char *)0x645f726576726573;
          uStack_600 = 0x63656e6e6f637369;
          local_5f8 = 0x74;
          uStack_5f0 = 0;
          local_5b8 = (char *******)0x0;
          uStack_5b0 = 0;
          local_5a8 = 0;
          uStack_5a0 = 0;
          lVar11 = -1;
          do {
            lVar30 = lVar11 + 1;
            lVar11 = lVar11 + 1;
          } while (*(char *)((longlong)&local_608 + lVar30) != '\0');
          FUN_1e5dcc0ca90(&local_5b8,&local_608);
          FUN_1e5dcd4ce20(DAT_1e5dd76b160,uVar14,&local_5b8,1);
        }
        FUN_1e5dcc10ce0(local_4b0);
        uVar33 = uVar33 + 0x28;
      } while (uVar33 != uVar21);
    }
    FUN_1e5ddbd285d();
    return;
  }
  pppppppuVar22 = &local_508;
  if (0xf < uVar29) {
    pppppppuVar22 = pppppppuVar4;
  }
  if ((_Size == 0xf) && (iVar6 = memcmp(pppppppuVar22,"player_activate",0xf), iVar6 == 0)) {
    iVar6 = (**(code **)(*DAT_1e5dd3ea8a8 + 0x60))();
    uVar7 = (**(code **)(*param_2 + 0x30))(param_2,"userid",0);
    iVar8 = (**(code **)(*DAT_1e5dd3ea8a8 + 0x48))(DAT_1e5dd3ea8a8,uVar7);
    if (iVar8 == iVar6) {
      DAT_1e5dd3ce9be = 1;
      FUN_1e5dce826e0("fully loaded!",0);
    }
  }
  pppppppuVar22 = &local_508;
  if (0xf < uVar29) {
    pppppppuVar22 = pppppppuVar4;
  }
  uVar27 = local_res20[0];
  if ((_Size == 0xb) &&
     (iVar6 = memcmp(pppppppuVar22,"player_hurt",0xb), uVar27 = local_res20[0], iVar6 == 0)) {
    local_628 = (char *)0x0;
    uStack_620 = 0;
    local_618 = 0;
    uStack_610 = 0;
    local_628 = (char *)FUN_1e5dcc108e0(0x20);
    local_618 = 0x14;
    uStack_610 = 0x1f;
    builtin_strncpy(local_628,"misc_event_listeners",0x15);
    uVar27 = local_res20[0] | 2;
    local_568 = (undefined *)(CONCAT44(local_568._4_4_,local_res20[0]) | 2);
    plVar13 = (longlong *)FUN_1e5dcc10600(&DAT_1e5dd76e200,local_518);
    if (*(char *)(*plVar13 + 0x30) == '\0') goto LAB_1e5dcf34d5c;
    bVar1 = true;
  }
  else {
LAB_1e5dcf34d5c:
    bVar1 = false;
  }
  if ((uVar27 & 2) != 0) {
    if (0xf < uStack_610) {
      if ((0xfff < uStack_610 + 1) &&
         ((char *)0x1f < local_628 + (-8 - *(longlong *)(local_628 + -8)))) {
                    /* WARNING: Subroutine does not return */
        _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
      }
      thunk_FUN_1e5dcd2e250();
    }
    local_618 = 0;
    uStack_610 = 0xf;
    local_628 = (char *)((ulonglong)local_628 & 0xffffffffffffff00);
  }
  if (bVar1) {
    iVar6 = (**(code **)(*DAT_1e5dd3ea8a8 + 0x60))();
    uVar7 = (**(code **)(*param_2 + 0x30))(param_2,"userid",0);
    iVar8 = (**(code **)(*DAT_1e5dd3ea8a8 + 0x48))(DAT_1e5dd3ea8a8,uVar7);
    uVar7 = (**(code **)(*param_2 + 0x30))(param_2,"attacker",0);
    iVar9 = (**(code **)(*DAT_1e5dd3ea8a8 + 0x48))(DAT_1e5dd3ea8a8,uVar7);
    (**(code **)(*DAT_1e5dd3ea8a8 + 0x40))(DAT_1e5dd3ea8a8,iVar8,local_308);
    (**(code **)(*DAT_1e5dd3ea8a8 + 0x40))(DAT_1e5dd3ea8a8,iVar9);
    if ((iVar8 == iVar6) || (iVar9 != iVar6)) goto LAB_1e5dcf34cf7;
    local_590 = (char *******)0x0;
    uStack_588 = 0;
    local_580 = 0;
    uStack_578 = 0;
    local_590 = (char *******)FUN_1e5dcc108e0(0x20);
    local_580 = 0x15;
    uStack_578 = 0x1f;
    *local_590 = (char ******)0x79616c705f707365;
    local_590[1] = (char ******)0x6e5f7469685f7265;
    *(undefined4 *)(local_590 + 2) = 0x6669746f;
    *(char *)((longlong)local_590 + 0x14) = 'y';
    *(char *)((longlong)local_590 + 0x15) = '\0';
    plVar13 = (longlong *)FUN_1e5dcc10600(&DAT_1e5dd76e200,&local_5d8,&local_590);
    cVar5 = *(char *)(*plVar13 + 0x30);
    if (0xf < uStack_578) {
      FUN_1e5dcc11830(&local_590,local_590);
    }
    if (cVar5 != '\0') {
      local_668 = (char *)0x0;
      uStack_660 = 0;
      local_658 = 0;
      uStack_650 = 0;
      lVar11 = -1;
      do {
        lVar31 = lVar11 + 1;
        lVar30 = lVar11 + 1;
        lVar11 = lVar31;
      } while (local_308[lVar30] != '\0');
      FUN_1e5dcc0ca90(&local_668,local_308,lVar31);
      FUN_1e5dcc36ae0(&local_668,local_4e8,0,10);
      if (0xf < uStack_650) {
        FUN_1e5dcc11830(&local_668,local_668);
      }
      pppppppbVar32 = (byte *******)local_4e8;
      if (0xf < local_4d0) {
        pppppppbVar32 = local_4e8[0];
      }
      pppppppbVar32 = (byte *******)((longlong)pppppppbVar32 + local_4d8);
      pppppppbVar2 = (byte *******)local_4e8;
      if (0xf < local_4d0) {
        pppppppbVar2 = local_4e8[0];
      }
      for (; pppppppbVar2 != pppppppbVar32;
          pppppppbVar2 = (byte *******)((longlong)pppppppbVar2 + 1)) {
        if (0x7f < *(byte *)pppppppbVar2) {
          *(byte *)pppppppbVar2 = 0x3f;
        }
      }
      uVar7 = (**(code **)(*param_2 + 0x30))(param_2,"health",0);
      FUN_1e5dcc17160(&local_5b8,uVar7);
      local_478 = (byte *******)local_4e8;
      if (0xf < local_4d0) {
        local_478 = local_4e8[0];
      }
      local_470 = local_4d8;
      local_488[0] = '\0';
      local_488[1] = '\0';
      local_488[2] = '\0';
      local_488[3] = '\0';
      local_488[4] = '\0';
      local_488[5] = '\0';
      local_488[6] = '\0';
      local_488[7] = -0x40;
      local_468 = (char *******)&local_5b8;
      if (0xf < uStack_5a0) {
        local_468 = local_5b8;
      }
      local_460 = local_5a8;
      local_488[8] = '\x10';
      local_488[9] = '\0';
      local_488[10] = '\0';
      local_488[0xb] = '\0';
      local_488[0xc] = '\0';
      local_488[0xd] = '\0';
      local_488[0xe] = '\0';
      local_488[0xf] = -0x40;
      local_648 = (LPCSTR)0x2;
      pCStack_640 = local_488;
      local_5d8 = "hit {} ({} health remaining)";
      uStack_5d0 = 0x1c;
      FUN_1e5dcc1fbe0(&local_590,&local_5d8,&local_648);
      pppppppcVar23 = (char *******)&local_590;
      if (0xf < uStack_578) {
        pppppppcVar23 = local_590;
      }
      FUN_1e5dce826e0(pppppppcVar23,0);
      FUN_1e5dcc10ce0(&local_590);
      FUN_1e5dcc10ce0(&local_5b8);
      FUN_1e5dcc10ce0(local_4e8);
    }
    local_608 = (char *)0x0;
    uStack_600 = 0;
    local_5f8 = 0;
    uStack_5f0 = 0;
    local_608 = (char *)FUN_1e5dcc108e0(0x20);
    local_5f8 = 0x13;
    uStack_5f0 = 0x1f;
    builtin_strncpy(local_608,"esp_player_hitsound",0x14);
    plVar13 = (longlong *)FUN_1e5dcc10600(&DAT_1e5dd76e200,&local_5d8,&local_608);
    cVar5 = *(char *)(*plVar13 + 0x30);
    if (0xf < uStack_5f0) {
      FUN_1e5dcc11830(&local_608,local_608);
    }
    local_5f8 = 0;
    uStack_5f0 = 0xf;
    local_608 = (char *)((ulonglong)local_608 & 0xffffffffffffff00);
    if (cVar5 != '\0') {
      local_668 = (char *)0x0;
      uStack_660 = 0;
      local_658 = 0;
      uStack_650 = 0;
      local_668 = (char *)FUN_1e5dcc108e0(0x20);
      local_658 = 0x18;
      uStack_650 = 0x1f;
      builtin_strncpy(local_668,"esp_player_hitsound_type",0x19);
      plVar13 = (longlong *)FUN_1e5dcc10150(&DAT_1e5dd76ca70);
      iVar6 = *(int *)(*plVar13 + 0x30);
      FUN_1e5dcc10ce0(&local_668);
      if (iVar6 == 1) {
        local_5b8 = (char *******)0x0;
        uStack_5b0 = 0;
        local_5a8 = 0;
        uStack_5a0 = 0;
        local_5b8 = (char *******)FUN_1e5dcc108e0(0x20);
        local_5a8 = 0x18;
        uStack_5a0 = 0x1f;
        *local_5b8 = (char ******)0x79616c705f707365;
        local_5b8[1] = (char ******)0x6f737469685f7265;
        local_5b8[2] = (char ******)0x656d616e5f646e75;
        *(char *)(local_5b8 + 3) = '\0';
        plVar13 = (longlong *)FUN_1e5dccd1920(&DAT_1e5dd76e260,&local_648,&local_5b8);
        FUN_1e5dcc0f400(&local_590,*plVar13 + 0x30);
        FUN_1e5dcc10ce0(&local_5b8);
        pppppppcVar23 = (char *******)&local_590;
        if (0xf < uStack_578) {
          pppppppcVar23 = local_590;
        }
        BVar10 = PathFileExistsA((LPCSTR)pppppppcVar23);
        if (BVar10 != 0) {
          local_648 = (LPCSTR)0x0;
          pCStack_640 = (LPCSTR)0x0;
          local_638 = (LPCSTR)0x0;
          pppppppcVar23 = (char *******)&local_590;
          if (0xf < uStack_578) {
            pppppppcVar23 = local_590;
          }
          FUN_1e5dcc87bd0(local_418,pppppppcVar23,0x20,0x40,1);
          *(undefined ***)((longlong)local_418 + (longlong)*(int *)(local_418[0] + 4)) =
               &PTR_LAB_1e5dd1f4098;
          iVar6 = *(int *)(local_418[0] + 4) + -0xb0;
          *(int *)((longlong)&iStack_41c + (longlong)*(int *)(local_418[0] + 4)) = iVar6;
          if ((abStack_408[*(int *)(local_418[0] + 4)] & 6) == 0) {
            FUN_1e5dcccfcc0(local_418,iVar6,2);
            piVar19 = (int *)FUN_1e5dcccfbe0(local_418,&local_568);
            local_res10 = piVar19[2] + *piVar19;
            FUN_1e5dcccfcc0(local_418);
            FUN_1e5dcccf3a0(&local_648,local_res10);
            FUN_1e5dcccfec0(local_418,local_648);
            FUN_1e5dcccf900(local_418);
          }
          else {
            local_res10 = (int)param_2;
          }
          FUN_1e5dcc80da0(local_418);
          if (local_648 != pCStack_640) {
            FUN_1e5dcf35670(local_648,local_648,local_res10);
            PlaySoundA(local_648,(HMODULE)0x0,5);
          }
          if (local_648 != (LPCSTR)0x0) {
            if ((0xfff < (ulonglong)((longlong)local_638 - (longlong)local_648)) &&
               ((LPCSTR)0x1f < local_648 + (-8 - *(longlong *)(local_648 + -8)))) {
                    /* WARNING: Subroutine does not return */
              _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
            }
            thunk_FUN_1e5dcd2e250();
          }
        }
        FUN_1e5dcc10ce0(&local_590);
      }
      else {
        local_648 = (LPCSTR)0x0;
        pCStack_640 = (LPCSTR)0x0;
        local_638 = (LPCSTR)0x0;
        lVar11 = FUN_1e5dd09bee4();
        if (lVar11 == 0) {
LAB_1e5dcf35483:
                    /* WARNING: Subroutine does not return */
          _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
        }
        pszSound = (LPCSTR)(lVar11 + 0x27U & 0xffffffffffffffe0);
        *(longlong *)(pszSound + -8) = lVar11;
        pCVar25 = pszSound + 0xc606;
        local_648 = pszSound;
        local_638 = pCVar25;
        FUN_1e5dd16b110(pszSound,0,0xc606);
        pCStack_640 = pCVar25;
        uVar14 = FUN_1e5dd16b4d0(pszSound,&WAVE_1e5dd3c1fd0,0xc606);
        FUN_1e5dcf35670(uVar14,pszSound,0xc606);
        PlaySoundA(pszSound,(HMODULE)0x0,5);
        uVar29 = (longlong)pCVar25 - (longlong)pszSound;
        pCVar25 = pszSound;
        if (0xfff < uVar29) {
          uVar29 = 0xc62d;
          pCVar25 = *(LPCSTR *)(pszSound + -8);
          if ((LPCSTR)0x1f < pszSound + (-8 - (longlong)pCVar25)) goto LAB_1e5dcf35483;
        }
        thunk_FUN_1e5dcd2e250(pCVar25,uVar29);
      }
    }
  }
  (*DAT_1e5dd40aa80)(param_1,param_2);
LAB_1e5dcf34cf7:
  if (0xf < local_548) {
    pppppppuVar22 = pppppppuVar4;
    if ((0xfff < local_548 + 1) &&
       (pppppppuVar22 = (undefined8 *******)pppppppuVar4[-1],
       0x1f < (ulonglong)((longlong)pppppppuVar4 + (-8 - (longlong)pppppppuVar22)))) {
                    /* WARNING: Subroutine does not return */
      _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
    }
    thunk_FUN_1e5dcd2e250(pppppppuVar22);
  }
  return;
}

