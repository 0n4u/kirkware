/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dce78d90
 * RVA: 0x278D90
 * Ghidra symbol: FUN_1e5dce78d90
 * Signature: undefined FUN_1e5dce78d90(void)
 */

undefined4 FUN_1e5dce78d90(longlong param_1,void *param_2,void *param_3)

{
  longlong *plVar1;
  longlong *plVar2;
  undefined *puVar3;
  bool bVar4;
  char cVar5;
  int iVar6;
  undefined4 uVar7;
  longlong *plVar8;
  ulonglong uVar9;
  longlong *plVar10;
  ulonglong uVar11;
  ulonglong uVar12;
  undefined **ppuVar13;
  ulonglong uVar14;
  ulonglong _Size;
  longlong local_48;
  undefined8 uStack_40;
  undefined8 local_38;
  ulonglong uStack_30;
  
  if (*(longlong *)(param_1 + 0x420) != 0) {
    local_48 = 0;
    uStack_40 = 0;
    local_38 = 0;
    uStack_30 = 0;
    if (param_2 == param_3) {
      local_48 = 0;
      uStack_30 = 0xf;
    }
    else {
      FUN_1e5dcc0ca90(&local_48);
    }
    uVar11 = uStack_30;
    plVar1 = *(longlong **)(param_1 + 0x418);
    plVar2 = (longlong *)plVar1[1];
    cVar5 = *(char *)((longlong)plVar2 + 0x19);
    plVar10 = plVar1;
    while (cVar5 == '\0') {
      cVar5 = FUN_1e5dcc2e140(plVar2 + 4,&local_48);
      plVar8 = plVar2 + 2;
      if (-1 < cVar5) {
        plVar8 = plVar2;
        plVar10 = plVar2;
      }
      plVar2 = (longlong *)*plVar8;
      cVar5 = *(char *)((longlong)plVar2 + 0x19);
    }
    if ((*(char *)((longlong)plVar10 + 0x19) == '\0') &&
       (cVar5 = FUN_1e5dcc2e140(&local_48,plVar10 + 4), -1 < cVar5)) {
      bVar4 = true;
    }
    else {
      bVar4 = false;
    }
    if (!bVar4) {
      plVar10 = plVar1;
    }
    if (0xf < uVar11) {
      if ((0xfff < uVar11 + 1) && (0x1f < (local_48 - *(longlong *)(local_48 + -8)) - 8U)) {
                    /* WARNING: Subroutine does not return */
        _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
      }
      thunk_FUN_1e5dcd2e250();
    }
    if (plVar10 != *(longlong **)(param_1 + 0x418)) {
      return (int)plVar10[8];
    }
  }
  ppuVar13 = &PTR_s_alnumalphablankcntrldigitgraphlo_1e5dd272700;
  _Size = (longlong)param_3 - (longlong)param_2;
  uVar11 = 0x15;
  do {
    uVar12 = uVar11 >> 1;
    puVar3 = ppuVar13[uVar12 * 2];
    uVar14 = (longlong)ppuVar13[uVar12 * 2 + 1] - (longlong)puVar3;
    uVar9 = uVar14;
    if (_Size < uVar14) {
      uVar9 = _Size;
    }
    uVar9 = thunk_FUN_1e5dd09f220(puVar3,param_2,uVar9);
    if ((uVar9 != _Size) &&
       ((uVar9 == uVar14 || ((char)puVar3[uVar9] < *(char *)(uVar9 + (longlong)param_2))))) {
      ppuVar13 = ppuVar13 + uVar12 * 2 + 2;
      uVar12 = uVar11 + (-1 - uVar12);
    }
    uVar11 = uVar12;
  } while (0 < (longlong)uVar12);
  if (((ppuVar13 == &PTR_s_assert_1e5dd272850) ||
      (_Size != (longlong)ppuVar13[1] - (longlong)*ppuVar13)) ||
     (iVar6 = memcmp(param_2,*ppuVar13,_Size), iVar6 != 0)) {
    iVar6 = -1;
  }
  else {
    iVar6 = (int)((longlong)(ppuVar13 + -0x3cbba4e4e0) >> 4);
  }
  if ((longlong)iVar6 + 1U < 0x16) {
    uVar7 = (&DAT_1e5dd2730e0)[(longlong)iVar6 + 1U];
  }
  else {
    uVar7 = 0;
  }
  return uVar7;
}

