/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd18a100
 * RVA: 0x58A100
 * Ghidra symbol: FUN_1e5dd18a100
 * Signature: undefined FUN_1e5dd18a100(void)
 */

void FUN_1e5dd18a100(void)

{
  longlong lVar1;
  longlong lVar2;
  
  lVar1 = DAT_1e5dd3d5f20;
  lVar2 = DAT_1e5dd3d5f18;
  if (DAT_1e5dd3d5f18 != 0) {
    for (; lVar2 != lVar1; lVar2 = lVar2 + 0x30) {
      FUN_1e5dcc10ce0(lVar2);
    }
    lVar2 = DAT_1e5dd3d5f18;
    if ((0xfff < (ulonglong)((DAT_1e5dd3d5f28 - DAT_1e5dd3d5f18 >> 4) * 0x10)) &&
       (lVar2 = *(longlong *)(DAT_1e5dd3d5f18 + -8), 0x1f < (DAT_1e5dd3d5f18 - lVar2) - 8U)) {
                    /* WARNING: Subroutine does not return */
      _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
    }
    thunk_FUN_1e5dcd2e250(lVar2);
    DAT_1e5dd3d5f18 = 0;
    DAT_1e5dd3d5f20 = 0;
    DAT_1e5dd3d5f28 = 0;
  }
  return;
}

