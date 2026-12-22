/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcda1f60
 * RVA: 0x1A1F60
 * Ghidra symbol: FUN_1e5dcda1f60
 * Signature: undefined FUN_1e5dcda1f60(void)
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_1e5dcda1f60(ulonglong param_1)

{
  longlong lVar1;
  longlong lVar2;
  ulonglong uVar3;
  longlong lVar4;
  undefined1 local_38 [16];
  longlong local_28;
  longlong lStack_20;
  longlong local_18;
  ulonglong local_10;
  
  FUN_1e5dcd975b0();
  lVar2 = DAT_1e5dd76b658;
  if (param_1 < (ulonglong)((DAT_1e5dd76b658 - DAT_1e5dd76b650 >> 5) * 0x4ec4ec4ec4ec4ec5)) {
    lVar4 = param_1 * 0x1a0 + DAT_1e5dd76b650;
    lVar1 = lVar4;
    while (lVar1 = lVar1 + 0x1a0, lVar1 != lVar2) {
      FUN_1e5dcdaed90(lVar4,lVar1);
      lVar4 = lVar4 + 0x1a0;
    }
    FUN_1e5dccc1570(DAT_1e5dd76b658 + -0x1a0);
    DAT_1e5dd76b658 = DAT_1e5dd76b658 + -0x1a0;
    local_28 = 0;
    lStack_20 = 0;
    local_18 = 0;
    uVar3 = DAT_1e5dd76b748 - DAT_1e5dd76b740 >> 2;
    if (uVar3 != 0) {
      if (0x3fffffffffffffff < uVar3) {
                    /* WARNING: Subroutine does not return */
        FUN_1e5dcc21f50();
      }
      lVar2 = FUN_1e5dcc108e0(uVar3 * 4);
      local_18 = uVar3 * 4 + lVar2;
      lVar4 = DAT_1e5dd76b748 - DAT_1e5dd76b740;
      local_28 = lVar2;
      FUN_1e5dd16b4d0(lVar2);
      lStack_20 = lVar2 + (lVar4 >> 2) * 4;
    }
    local_10 = DAT_1e5dd76b758;
    if (param_1 < DAT_1e5dd76b758) {
      FUN_1e5dcc4ea90(&local_28,local_38);
    }
    FUN_1e5dcc8d9b0(&DAT_1e5dd76b740,&local_28);
    DAT_1e5dd76b758 = local_10;
    FUN_1e5dcc8d9b0(&DAT_1e5dd76b700,&local_28);
    _DAT_1e5dd76b718 = local_10;
    FUN_1e5dcda19e0();
    if (local_28 != 0) {
      if ((0xfff < (local_18 - local_28 & 0xfffffffffffffffcU)) &&
         (0x1f < (local_28 - *(longlong *)(local_28 + -8)) - 8U)) {
                    /* WARNING: Subroutine does not return */
        _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
      }
      thunk_FUN_1e5dcd2e250();
    }
  }
  return;
}

