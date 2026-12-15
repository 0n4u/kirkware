/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dce80780
 * RVA: 0x280780
 * Ghidra symbol: FUN_1e5dce80780
 * Signature: undefined FUN_1e5dce80780(void)
 */

void FUN_1e5dce80780(undefined8 *param_1)

{
  ulonglong uVar1;
  size_t sVar2;
  size_t _Size;
  longlong lVar3;
  undefined8 ******ppppppuVar4;
  int iVar5;
  undefined8 *******pppppppuVar6;
  undefined8 *puVar7;
  undefined8 *******pppppppuVar8;
  ulonglong uVar9;
  undefined8 uVar10;
  undefined8 *_Buf1;
  undefined8 *_Buf2;
  undefined8 *puVar11;
  ulonglong uVar12;
  ulonglong uVar13;
  undefined8 ******local_88;
  undefined8 uStack_80;
  ulonglong local_78;
  ulonglong uStack_70;
  undefined8 ******local_68;
  undefined8 uStack_60;
  ulonglong local_58;
  ulonglong uStack_50;
  undefined8 ******local_48;
  undefined8 uStack_40;
  ulonglong local_38;
  ulonglong uStack_30;
  
  puVar7 = DAT_1e5dd76e4b0;
  if (DAT_1e5dd76e4a8 != DAT_1e5dd76e4b0) {
    uVar1 = param_1[3];
    sVar2 = param_1[2];
    puVar11 = DAT_1e5dd76e4a8;
    do {
      _Buf2 = param_1;
      if (0xf < uVar1) {
        _Buf2 = (undefined8 *)*param_1;
      }
      _Size = puVar11[2];
      _Buf1 = puVar11;
      if (0xf < (ulonglong)puVar11[3]) {
        _Buf1 = (undefined8 *)*puVar11;
      }
    } while (((_Size != sVar2) || ((_Size != 0 && (iVar5 = memcmp(_Buf1,_Buf2,_Size), iVar5 != 0))))
            && (puVar11 = puVar11 + 0x11, puVar11 != puVar7));
    if (puVar11 != puVar7) {
      FUN_1e5dce81b10(puVar11 + 0x11,puVar7,puVar11);
      FUN_1e5dccca020(DAT_1e5dd76e4b0 + -0x11);
      DAT_1e5dd76e4b0 = DAT_1e5dd76e4b0 + -0x11;
      lVar3 = param_1[2];
      if (0x7fffffffffffffffU - lVar3 < 9) {
                    /* WARNING: Subroutine does not return */
        FUN_1e5dcc05ce0();
      }
      if (0xf < (ulonglong)param_1[3]) {
        param_1 = (undefined8 *)*param_1;
      }
      local_88 = (undefined8 *******)0x0;
      uStack_80 = 0;
      local_78 = 0;
      uStack_70 = 0;
      uVar1 = lVar3 + 9;
      uVar13 = 0xf;
      pppppppuVar6 = &local_88;
      if (0xf < uVar1) {
        uVar13 = uVar1 | 0xf;
        if (uVar13 < 0x8000000000000000) {
          if (uVar13 < 0x16) {
            uVar13 = 0x16;
          }
        }
        else {
          uVar13 = 0x7fffffffffffffff;
        }
        pppppppuVar6 = (undefined8 *******)FUN_1e5dcc108e0(uVar13 + 1);
        local_88 = pppppppuVar6;
      }
      local_78 = uVar1;
      uStack_70 = uVar13;
      *pppppppuVar6 = (undefined8 ******)0x20646e616d6d6f63;
      *(undefined1 *)(pppppppuVar6 + 1) = 0x27;
      FUN_1e5dd16b4d0((longlong)pppppppuVar6 + 9,param_1,lVar3);
      *(undefined1 *)((longlong)pppppppuVar6 + uVar1) = 0;
      puVar7 = (undefined8 *)FUN_1e5dcc2a7f0(&local_88,"\' removed.");
      pppppppuVar6 = (undefined8 *******)*puVar7;
      local_48 = pppppppuVar6;
      uStack_40 = puVar7[1];
      uVar1 = puVar7[2];
      uVar13 = puVar7[3];
      local_38 = uVar1;
      uStack_30 = uVar13;
      *(undefined1 *)puVar7 = 0;
      puVar7[2] = 0;
      puVar7[3] = 0xf;
      puVar7 = DAT_1e5dd76e498;
      if (DAT_1e5dd76e498 == DAT_1e5dd76e4a0) {
        FUN_1e5dce81bd0(&DAT_1e5dd76e490,DAT_1e5dd76e498);
        pppppppuVar6 = (undefined8 *******)local_48;
        uVar13 = uStack_30;
      }
      else {
        *DAT_1e5dd76e498 = 0;
        puVar7[1] = 0;
        puVar7[2] = 0;
        puVar7[3] = 0;
        pppppppuVar8 = &local_48;
        if (0xf < uVar13) {
          pppppppuVar8 = pppppppuVar6;
        }
        if (0x7fffffffffffffff < uVar1) {
                    /* WARNING: Subroutine does not return */
          FUN_1e5dcc05ce0();
        }
        if (uVar1 < 0x10) {
          puVar7[2] = uVar1;
          puVar7[3] = 0xf;
          ppppppuVar4 = pppppppuVar8[1];
          *puVar7 = *pppppppuVar8;
          puVar7[1] = ppppppuVar4;
          *(undefined4 *)(puVar7 + 4) = 0;
          DAT_1e5dd76e498 = DAT_1e5dd76e498 + 5;
        }
        else {
          uVar9 = uVar1 | 0xf;
          uVar12 = 0x7fffffffffffffff;
          if ((uVar9 < 0x8000000000000000) && (uVar12 = uVar9, uVar9 < 0x16)) {
            uVar12 = 0x16;
          }
          uVar10 = FUN_1e5dcc108e0(uVar12 + 1);
          *puVar7 = uVar10;
          puVar7[2] = uVar1;
          puVar7[3] = uVar12;
          FUN_1e5dd16b4d0(uVar10,pppppppuVar8);
          *(undefined4 *)(puVar7 + 4) = 0;
          DAT_1e5dd76e498 = DAT_1e5dd76e498 + 5;
        }
      }
      if (0xf < uVar13) {
        pppppppuVar8 = pppppppuVar6;
        if ((0xfff < uVar13 + 1) &&
           (pppppppuVar8 = (undefined8 *******)pppppppuVar6[-1],
           0x1f < (ulonglong)((longlong)pppppppuVar6 + (-8 - (longlong)pppppppuVar8))))
        goto LAB_1e5dce80ced;
        thunk_FUN_1e5dcd2e250(pppppppuVar8);
      }
      if (uStack_70 < 0x10) {
        return;
      }
      if ((0xfff < uStack_70 + 1) &&
         (0x1f < (ulonglong)((longlong)local_88 + (-8 - (longlong)local_88[-1])))) {
LAB_1e5dce80ced:
                    /* WARNING: Subroutine does not return */
        _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
      }
      goto LAB_1e5dce80cb1;
    }
  }
  lVar3 = param_1[2];
  if (0x7fffffffffffffffU - lVar3 < 9) {
                    /* WARNING: Subroutine does not return */
    FUN_1e5dcc05ce0();
  }
  if (0xf < (ulonglong)param_1[3]) {
    param_1 = (undefined8 *)*param_1;
  }
  local_68 = (undefined8 *******)0x0;
  uStack_60 = 0;
  local_58 = 0;
  uStack_50 = 0;
  uVar1 = lVar3 + 9;
  uVar13 = 0xf;
  pppppppuVar6 = &local_68;
  if (0xf < uVar1) {
    uVar13 = uVar1 | 0xf;
    if (uVar13 < 0x8000000000000000) {
      if (uVar13 < 0x16) {
        uVar13 = 0x16;
      }
    }
    else {
      uVar13 = 0x7fffffffffffffff;
    }
    pppppppuVar6 = (undefined8 *******)FUN_1e5dcc108e0(uVar13 + 1);
    local_68 = pppppppuVar6;
  }
  local_58 = uVar1;
  uStack_50 = uVar13;
  *pppppppuVar6 = (undefined8 ******)0x20646e616d6d6f63;
  *(undefined1 *)(pppppppuVar6 + 1) = 0x27;
  FUN_1e5dd16b4d0((longlong)pppppppuVar6 + 9,param_1,lVar3);
  *(undefined1 *)((longlong)pppppppuVar6 + uVar1) = 0;
  puVar7 = (undefined8 *)FUN_1e5dcc2a7f0(&local_68,"\' not found.");
  pppppppuVar6 = (undefined8 *******)*puVar7;
  local_48 = pppppppuVar6;
  uStack_40 = puVar7[1];
  uVar1 = puVar7[2];
  uVar13 = puVar7[3];
  local_38 = uVar1;
  uStack_30 = uVar13;
  *(undefined1 *)puVar7 = 0;
  puVar7[2] = 0;
  puVar7[3] = 0xf;
  puVar7 = DAT_1e5dd76e498;
  if (DAT_1e5dd76e498 == DAT_1e5dd76e4a0) {
    FUN_1e5dce81bd0(&DAT_1e5dd76e490,DAT_1e5dd76e498);
    pppppppuVar6 = (undefined8 *******)local_48;
    uVar13 = uStack_30;
  }
  else {
    *DAT_1e5dd76e498 = 0;
    puVar7[1] = 0;
    puVar7[2] = 0;
    puVar7[3] = 0;
    pppppppuVar8 = &local_48;
    if (0xf < uVar13) {
      pppppppuVar8 = pppppppuVar6;
    }
    if (0x7fffffffffffffff < uVar1) {
                    /* WARNING: Subroutine does not return */
      FUN_1e5dcc05ce0();
    }
    if (uVar1 < 0x10) {
      puVar7[2] = uVar1;
      puVar7[3] = 0xf;
      ppppppuVar4 = pppppppuVar8[1];
      *puVar7 = *pppppppuVar8;
      puVar7[1] = ppppppuVar4;
      *(undefined4 *)(puVar7 + 4) = 2;
      DAT_1e5dd76e498 = DAT_1e5dd76e498 + 5;
    }
    else {
      uVar9 = uVar1 | 0xf;
      uVar12 = 0x7fffffffffffffff;
      if ((uVar9 < 0x8000000000000000) && (uVar12 = uVar9, uVar9 < 0x16)) {
        uVar12 = 0x16;
      }
      uVar10 = FUN_1e5dcc108e0(uVar12 + 1);
      *puVar7 = uVar10;
      puVar7[2] = uVar1;
      puVar7[3] = uVar12;
      FUN_1e5dd16b4d0(uVar10,pppppppuVar8);
      *(undefined4 *)(puVar7 + 4) = 2;
      DAT_1e5dd76e498 = DAT_1e5dd76e498 + 5;
    }
  }
  if (0xf < uVar13) {
    pppppppuVar8 = pppppppuVar6;
    if ((0xfff < uVar13 + 1) &&
       (pppppppuVar8 = (undefined8 *******)pppppppuVar6[-1],
       0x1f < (ulonglong)((longlong)pppppppuVar6 + (-8 - (longlong)pppppppuVar8))))
    goto LAB_1e5dce80cd8;
    thunk_FUN_1e5dcd2e250(pppppppuVar8);
  }
  if (uStack_50 < 0x10) {
    return;
  }
  if ((uStack_50 + 1 < 0x1000) ||
     ((ulonglong)((longlong)local_68 + (-8 - (longlong)local_68[-1])) < 0x20)) {
LAB_1e5dce80cb1:
    thunk_FUN_1e5dcd2e250();
    return;
  }
LAB_1e5dce80cd8:
                    /* WARNING: Subroutine does not return */
  _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
}

