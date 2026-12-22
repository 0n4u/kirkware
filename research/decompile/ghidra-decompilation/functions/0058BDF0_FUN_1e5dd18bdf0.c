/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd18bdf0
 * RVA: 0x58BDF0
 * Ghidra symbol: FUN_1e5dd18bdf0
 * Signature: undefined FUN_1e5dd18bdf0(void)
 */

void FUN_1e5dd18bdf0(void)

{
  longlong lVar1;
  longlong lVar2;
  longlong lVar3;
  
  lVar2 = DAT_1e5dd76bd80;
  if (DAT_1e5dd76bd78 != 0) {
    if (DAT_1e5dd76bd78 != DAT_1e5dd76bd80) {
      lVar3 = DAT_1e5dd76bd78 + 0x18;
      do {
        FUN_1e5dcc0e9c0(lVar3 + 0x10);
        FUN_1e5dcc0ec70(lVar3);
        lVar1 = lVar3 + 0x38;
        lVar3 = lVar3 + 0x50;
      } while (lVar1 != lVar2);
    }
    if ((0xfff < (ulonglong)((DAT_1e5dd76bd88 - DAT_1e5dd76bd78 >> 4) * 0x10)) &&
       (0x1f < (DAT_1e5dd76bd78 - *(longlong *)(DAT_1e5dd76bd78 + -8)) - 8U)) {
                    /* WARNING: Subroutine does not return */
      _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
    }
    thunk_FUN_1e5dcd2e250();
    DAT_1e5dd76bd78 = 0;
    DAT_1e5dd76bd80 = 0;
    DAT_1e5dd76bd88 = 0;
  }
  return;
}

