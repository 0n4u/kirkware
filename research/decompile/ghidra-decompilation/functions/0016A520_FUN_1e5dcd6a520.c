/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcd6a520
 * RVA: 0x16A520
 * Ghidra symbol: FUN_1e5dcd6a520
 * Signature: undefined FUN_1e5dcd6a520(void)
 */

void FUN_1e5dcd6a520(longlong *param_1)

{
  longlong lVar1;
  longlong *plVar2;
  int iVar3;
  longlong lVar4;
  longlong lVar5;
  
  if (*param_1 == param_1[1]) {
    FUN_1e5dcc2a450();
    return;
  }
  iVar3 = FUN_1e5dd0a02c8(&DAT_1e5dd2fa6e0);
  plVar2 = DAT_1e5dd76b558;
  if (iVar3 == 0) {
    if (DAT_1e5dd2fa72c == 0x7fffffff) {
      DAT_1e5dd2fa72c = 0x7ffffffe;
                    /* WARNING: Subroutine does not return */
      FUN_1e5dd0a0268(6);
    }
    if (DAT_1e5dd76b558 == DAT_1e5dd76b560) {
      FUN_1e5dcd8b520();
    }
    else {
      lVar5 = param_1[2];
      param_1[2] = 0;
      lVar4 = param_1[1];
      param_1[1] = 0;
      lVar1 = *param_1;
      *param_1 = 0;
      *plVar2 = lVar1;
      plVar2[1] = lVar4;
      plVar2[2] = lVar5;
      DAT_1e5dd76b558 = DAT_1e5dd76b558 + 3;
    }
    FUN_1e5dd0a02d0(&DAT_1e5dd2fa6e0);
    lVar5 = *param_1;
    if (lVar5 != 0) {
      lVar4 = param_1[1];
      for (; lVar5 != lVar4; lVar5 = lVar5 + 0x20) {
        FUN_1e5dcc10ce0(lVar5);
      }
      lVar5 = *param_1;
      lVar4 = lVar5;
      if ((0xfff < (param_1[2] - lVar5 & 0xffffffffffffffe0U)) &&
         (lVar4 = *(longlong *)(lVar5 + -8), 0x1f < (lVar5 - lVar4) - 8U)) {
                    /* WARNING: Subroutine does not return */
        _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
      }
      thunk_FUN_1e5dcd2e250(lVar4);
      *param_1 = 0;
      param_1[1] = 0;
      param_1[2] = 0;
    }
    return;
  }
                    /* WARNING: Subroutine does not return */
  FUN_1e5dd0a0268(5);
}

