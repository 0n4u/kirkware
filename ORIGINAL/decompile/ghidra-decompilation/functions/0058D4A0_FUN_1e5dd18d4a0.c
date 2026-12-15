/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd18d4a0
 * RVA: 0x58D4A0
 * Ghidra symbol: FUN_1e5dd18d4a0
 * Signature: undefined FUN_1e5dd18d4a0(void)
 */

void FUN_1e5dd18d4a0(void)

{
  longlong lVar1;
  
  if (DAT_1e5dd77f310 != 0) {
    lVar1 = DAT_1e5dd77f310;
    if ((0xfff < (DAT_1e5dd77f320 - DAT_1e5dd77f310 & 0xfffffffffffffff8U)) &&
       (lVar1 = *(longlong *)(DAT_1e5dd77f310 + -8), 0x1f < (DAT_1e5dd77f310 - lVar1) - 8U)) {
                    /* WARNING: Subroutine does not return */
      _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
    }
    thunk_FUN_1e5dcd2e250(lVar1);
    DAT_1e5dd77f310 = 0;
    DAT_1e5dd77f318 = 0;
    DAT_1e5dd77f320 = 0;
  }
  return;
}

