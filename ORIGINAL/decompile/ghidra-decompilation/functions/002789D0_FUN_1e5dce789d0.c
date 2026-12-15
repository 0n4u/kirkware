/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dce789d0
 * RVA: 0x2789D0
 * Ghidra symbol: FUN_1e5dce789d0
 * Signature: undefined FUN_1e5dce789d0(void)
 */

undefined8 * FUN_1e5dce789d0(longlong param_1,undefined8 *param_2,int param_3)

{
  char cVar1;
  undefined *puVar2;
  bool bVar3;
  bool bVar4;
  longlong *plVar5;
  longlong *plVar6;
  longlong *plVar7;
  longlong *plVar8;
  undefined **ppuVar9;
  longlong lVar10;
  longlong local_50 [4];
  undefined1 local_30;
  undefined7 uStack_2f;
  undefined8 local_20;
  ulonglong uStack_18;
  
  if (*(longlong *)(param_1 + 0x410) == 0) {
    if (param_3 < 0x16) {
      ppuVar9 = &PTR_s_Success_1e5dd271f70 + param_3;
    }
    else {
      ppuVar9 = &PTR_s_Unknown_error__1e5dd272018;
    }
    puVar2 = *ppuVar9;
    *param_2 = 0;
    param_2[1] = 0;
    param_2[2] = 0;
    param_2[3] = 0;
    lVar10 = -1;
    do {
      lVar10 = lVar10 + 1;
    } while (puVar2[lVar10] != '\0');
    FUN_1e5dcc0ca90(param_2);
  }
  else {
    plVar7 = *(longlong **)(param_1 + 0x408);
    plVar6 = (longlong *)plVar7[1];
    cVar1 = *(char *)((longlong)plVar6 + 0x19);
    plVar5 = plVar7;
    while (cVar1 == '\0') {
      plVar8 = plVar6;
      if ((int)plVar6[4] < param_3) {
        plVar6 = plVar6 + 2;
        plVar8 = plVar5;
      }
      plVar6 = (longlong *)*plVar6;
      plVar5 = plVar8;
      cVar1 = *(char *)((longlong)plVar6 + 0x19);
    }
    if (((*(char *)((longlong)plVar5 + 0x19) == '\0') && ((int)plVar5[4] <= param_3)) &&
       (plVar5 != plVar7)) {
      plVar7 = (longlong *)FUN_1e5dcc0f400(&local_30,plVar5 + 5);
      bVar4 = false;
      bVar3 = true;
    }
    else {
      if (param_3 < 0x16) {
        ppuVar9 = &PTR_s_Success_1e5dd271f70 + param_3;
      }
      else {
        ppuVar9 = &PTR_s_Unknown_error__1e5dd272018;
      }
      local_50[0] = 0;
      local_50[1] = 0;
      local_50[2] = 0;
      local_50[3] = 0;
      lVar10 = -1;
      do {
        lVar10 = lVar10 + 1;
      } while ((*ppuVar9)[lVar10] != '\0');
      FUN_1e5dcc0ca90(local_50);
      plVar7 = local_50;
      bVar4 = true;
      bVar3 = false;
    }
    FUN_1e5dcc0f400(param_2,plVar7);
    if (bVar3) {
      if (0xf < uStack_18) {
        if ((0xfff < uStack_18 + 1) &&
           (0x1f < (CONCAT71(uStack_2f,local_30) - *(longlong *)(CONCAT71(uStack_2f,local_30) + -8))
                   - 8U)) {
                    /* WARNING: Subroutine does not return */
          _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
        }
        thunk_FUN_1e5dcd2e250();
      }
      local_20 = 0;
      uStack_18 = 0xf;
      local_30 = 0;
    }
    if ((bVar4) && (0xf < (ulonglong)local_50[3])) {
      if ((0xfff < local_50[3] + 1U) &&
         (0x1f < (local_50[0] - *(longlong *)(local_50[0] + -8)) - 8U)) {
                    /* WARNING: Subroutine does not return */
        _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
      }
      thunk_FUN_1e5dcd2e250();
    }
  }
  return param_2;
}

