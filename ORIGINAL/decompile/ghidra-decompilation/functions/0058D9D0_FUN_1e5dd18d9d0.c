/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd18d9d0
 * RVA: 0x58D9D0
 * Ghidra symbol: FUN_1e5dd18d9d0
 * Signature: undefined FUN_1e5dd18d9d0(void)
 */

void FUN_1e5dd18d9d0(void)

{
  longlong lVar1;
  longlong lVar2;
  
  lVar1 = DAT_1e5dd76bae8;
  lVar2 = DAT_1e5dd76bae0;
  if (DAT_1e5dd76bae0 != 0) {
    for (; lVar2 != lVar1; lVar2 = lVar2 + 0x100) {
      FUN_1e5dcd84740();
    }
    lVar2 = DAT_1e5dd76bae0;
    if ((0xfff < (DAT_1e5dd76baf0 - DAT_1e5dd76bae0 & 0xffffffffffffff00U)) &&
       (lVar2 = *(longlong *)(DAT_1e5dd76bae0 + -8), 0x1f < (DAT_1e5dd76bae0 - lVar2) - 8U)) {
                    /* WARNING: Subroutine does not return */
      _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
    }
    thunk_FUN_1e5dcd2e250(lVar2);
    DAT_1e5dd76bae0 = 0;
    DAT_1e5dd76bae8 = 0;
    DAT_1e5dd76baf0 = 0;
  }
  return;
}

