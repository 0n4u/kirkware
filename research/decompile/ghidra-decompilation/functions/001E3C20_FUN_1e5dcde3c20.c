/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcde3c20
 * RVA: 0x1E3C20
 * Ghidra symbol: FUN_1e5dcde3c20
 * Signature: undefined FUN_1e5dcde3c20(void)
 */

void FUN_1e5dcde3c20(void)

{
  size_t sVar1;
  int *piVar2;
  longlong ******pppppplVar3;
  ulonglong uVar4;
  ulonglong uVar5;
  char cVar6;
  int iVar7;
  longlong *plVar8;
  longlong *******ppppppplVar9;
  ulonglong uVar10;
  int *_Buf1;
  longlong *******_Buf1_00;
  longlong *******ppppppplVar11;
  longlong *******ppppppplVar12;
  longlong lVar13;
  int *piVar14;
  ulonglong uVar15;
  int *piVar16;
  longlong lVar17;
  longlong ******local_c8;
  undefined8 uStack_c0;
  ulonglong local_b8;
  ulonglong local_b0;
  int local_a8;
  longlong *****local_a0;
  longlong *****ppppplStack_98;
  ulonglong local_90;
  ulonglong local_88;
  longlong *****local_80;
  longlong *****ppppplStack_78;
  ulonglong local_70;
  ulonglong local_68;
  undefined1 local_60;
  longlong ******local_58;
  undefined8 uStack_50;
  ulonglong local_48;
  ulonglong local_40;
  
  if ((((DAT_1e5dd3ea8a8 != (longlong *)0x0) &&
       (cVar6 = (**(code **)(*DAT_1e5dd3ea8a8 + 0xd8))(), cVar6 != '\0')) &&
      (cVar6 = (**(code **)(*DAT_1e5dd3ea8a8 + 0xd0))(), cVar6 != '\0')) &&
     ((DAT_1e5dd3ea848 != 0 &&
      (plVar8 = (longlong *)(**(code **)(*DAT_1e5dd3ea8a8 + 0x240))(), plVar8 != (longlong *)0x0))))
  {
    local_c8 = (longlong ******)0x0;
    uStack_c0 = 0;
    local_b8 = 0;
    local_b0 = 0;
    lVar13 = -1;
    lVar17 = -1;
    do {
      lVar17 = lVar17 + 1;
    } while (*(char *)(DAT_1e5dd3ea848 + lVar17) != '\0');
    FUN_1e5dcc0ca90(&local_c8);
    lVar17 = (**(code **)(*plVar8 + 8))(plVar8);
    local_58 = (longlong ******)0x0;
    uStack_50 = 0;
    local_48 = 0;
    local_40 = 0;
    do {
      lVar13 = lVar13 + 1;
    } while (*(char *)(lVar17 + lVar13) != '\0');
    FUN_1e5dcc0ca90(&local_58,lVar17);
    uVar5 = local_40;
    uVar4 = local_48;
    pppppplVar3 = local_58;
    piVar16 = DAT_1e5dd76b8a8;
    piVar2 = DAT_1e5dd76b8a0;
    ppppppplVar12 = (longlong *******)local_c8;
    uVar15 = local_b8;
    for (piVar14 = DAT_1e5dd76b8a0; local_c8 = (longlong ******)ppppppplVar12, local_b8 = uVar15,
        piVar14 != piVar16; piVar14 = piVar14 + 0x14) {
      ppppppplVar12 = &local_58;
      if (0xf < uVar5) {
        ppppppplVar12 = (longlong *******)pppppplVar3;
      }
      sVar1 = *(size_t *)(piVar14 + 0xe);
      _Buf1 = piVar14 + 10;
      if (0xf < *(ulonglong *)(piVar14 + 0x10)) {
        _Buf1 = *(int **)_Buf1;
      }
      if ((sVar1 == uVar4) &&
         ((sVar1 == 0 || (iVar7 = memcmp(_Buf1,ppppppplVar12,sVar1), iVar7 == 0)))) {
        uVar15 = local_b0;
        ppppppplVar9 = (longlong *******)local_c8;
        ppppppplVar12 = (longlong *******)(piVar14 + 2);
        ppppppplVar11 = &local_c8;
        if (0xf < local_b0) {
          ppppppplVar11 = (longlong *******)local_c8;
        }
        sVar1 = *(size_t *)(piVar14 + 6);
        _Buf1_00 = ppppppplVar12;
        if (0xf < *(ulonglong *)(piVar14 + 8)) {
          _Buf1_00 = (longlong *******)*ppppppplVar12;
        }
        if ((sVar1 != local_b8) ||
           ((sVar1 != 0 && (iVar7 = memcmp(_Buf1_00,ppppppplVar11,sVar1), iVar7 != 0)))) {
          if (ppppppplVar12 != &local_c8) {
            ppppppplVar11 = &local_c8;
            if (0xf < uVar15) {
              ppppppplVar11 = ppppppplVar9;
            }
            FUN_1e5dcc2a700(ppppppplVar12,ppppppplVar11);
            ppppppplVar9 = (longlong *******)local_c8;
            uVar15 = local_b0;
          }
          FUN_1e5dcde2ef0();
        }
        if (0xf < uVar5) {
          if ((0xfff < uVar5 + 1) &&
             (0x1f < (ulonglong)((longlong)pppppplVar3 + (-8 - (longlong)pppppplVar3[-1]))))
          goto LAB_1e5dcde4153;
          thunk_FUN_1e5dcd2e250();
        }
        if (uVar15 < 0x10) {
          return;
        }
        ppppppplVar11 = ppppppplVar9;
        if ((uVar15 + 1 < 0x1000) ||
           (ppppppplVar11 = (longlong *******)ppppppplVar9[-1],
           (ulonglong)((longlong)ppppppplVar9 + (-8 - (longlong)ppppppplVar9[-1])) < 0x20))
        goto LAB_1e5dcde40f3;
        goto LAB_1e5dcde4116;
      }
      ppppppplVar12 = (longlong *******)local_c8;
      uVar15 = local_b8;
    }
    iVar7 = (int)((longlong)piVar16 - (longlong)piVar2 >> 4) * -0x33333333;
    local_a8 = iVar7;
    local_a0 = (longlong *****)0x0;
    ppppplStack_98 = (longlong *****)0x0;
    local_90 = 0;
    local_88 = 0;
    ppppppplVar9 = &local_c8;
    if (0xf < local_b0) {
      ppppppplVar9 = ppppppplVar12;
    }
    if (0x7fffffffffffffff < uVar15) {
                    /* WARNING: Subroutine does not return */
      FUN_1e5dcc05ce0();
    }
    if (uVar15 < 0x10) {
      local_90 = uVar15;
      local_88 = 0xf;
      local_a0 = (longlong *****)*ppppppplVar9;
      ppppplStack_98 = (longlong *****)ppppppplVar9[1];
    }
    else {
      uVar10 = uVar15 | 0xf;
      if (uVar10 < 0x8000000000000000) {
        if (uVar10 < 0x16) {
          uVar10 = 0x16;
        }
      }
      else {
        uVar10 = 0x7fffffffffffffff;
      }
      local_a0 = (longlong *****)FUN_1e5dcc108e0(uVar10 + 1);
      local_90 = uVar15;
      local_88 = uVar10;
      FUN_1e5dd16b4d0(local_a0,ppppppplVar9);
      piVar16 = DAT_1e5dd76b8a8;
    }
    local_80 = (longlong *****)0x0;
    ppppplStack_78 = (longlong *****)0x0;
    local_70 = 0;
    local_68 = 0;
    ppppppplVar9 = &local_58;
    if (0xf < uVar5) {
      ppppppplVar9 = (longlong *******)pppppplVar3;
    }
    if (0x7fffffffffffffff < uVar4) {
                    /* WARNING: Subroutine does not return */
      FUN_1e5dcc05ce0();
    }
    if (uVar4 < 0x10) {
      local_70 = uVar4;
      local_68 = 0xf;
      local_80 = (longlong *****)*ppppppplVar9;
      ppppplStack_78 = (longlong *****)ppppppplVar9[1];
    }
    else {
      uVar10 = uVar4 | 0xf;
      uVar15 = 0x7fffffffffffffff;
      if ((uVar10 < 0x8000000000000000) && (uVar15 = uVar10, uVar10 < 0x16)) {
        uVar15 = 0x16;
      }
      local_80 = (longlong *****)FUN_1e5dcc108e0(uVar15 + 1);
      local_70 = uVar4;
      local_68 = uVar15;
      FUN_1e5dd16b4d0(local_80,ppppppplVar9);
      piVar16 = DAT_1e5dd76b8a8;
    }
    local_60 = 0;
    if (piVar16 == DAT_1e5dd76b8b0) {
      FUN_1e5dcdf19b0(&DAT_1e5dd76b8a0,piVar16);
    }
    else {
      *piVar16 = iVar7;
      FUN_1e5dcc0f400(piVar16 + 2,&local_a0);
      FUN_1e5dcc0f400(piVar16 + 10,&local_80);
      *(undefined1 *)(piVar16 + 0x12) = local_60;
      DAT_1e5dd76b8a8 = DAT_1e5dd76b8a8 + 0x14;
    }
    FUN_1e5dcde2920();
    if (0xf < local_68) {
      if ((0xfff < local_68 + 1) &&
         (0x1f < (ulonglong)((longlong)local_80 + (-8 - (longlong)local_80[-1]))))
      goto LAB_1e5dcde4137;
      thunk_FUN_1e5dcd2e250();
    }
    if (0xf < local_88) {
      if ((0xfff < local_88 + 1) &&
         (0x1f < (ulonglong)((longlong)local_a0 + (-8 - (longlong)local_a0[-1])))) {
LAB_1e5dcde4137:
                    /* WARNING: Subroutine does not return */
        _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
      }
      thunk_FUN_1e5dcd2e250();
    }
    if (0xf < uVar5) {
      if ((0xfff < uVar5 + 1) &&
         (0x1f < (ulonglong)((longlong)pppppplVar3 + (-8 - (longlong)pppppplVar3[-1])))) {
LAB_1e5dcde4153:
                    /* WARNING: Subroutine does not return */
        _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
      }
      thunk_FUN_1e5dcd2e250();
    }
    if (0xf < local_b0) {
      ppppppplVar11 = ppppppplVar12;
      if ((0xfff < local_b0 + 1) &&
         (ppppppplVar11 = (longlong *******)ppppppplVar12[-1],
         0x1f < (ulonglong)((longlong)ppppppplVar12 + (-8 - (longlong)ppppppplVar11)))) {
LAB_1e5dcde4116:
                    /* WARNING: Subroutine does not return */
        _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
      }
LAB_1e5dcde40f3:
      thunk_FUN_1e5dcd2e250(ppppppplVar11);
    }
  }
  return;
}

