/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dce2c370
 * RVA: 0x22C370
 * Ghidra symbol: FUN_1e5dce2c370
 * Signature: undefined FUN_1e5dce2c370(void)
 */

void FUN_1e5dce2c370(longlong param_1)

{
  longlong lVar1;
  longlong lVar2;
  
  if (*(longlong *)(param_1 + 8) != 0) {
    lVar1 = *(longlong *)(param_1 + 0x20);
    for (lVar2 = *(longlong *)(param_1 + 0x18); lVar2 != lVar1; lVar2 = lVar2 + 0x28) {
      FUN_1e5dce28510(lVar2,*(undefined4 *)(lVar2 + 0x20));
    }
    lVar1 = *(longlong *)(param_1 + 8);
    lVar2 = lVar1;
    if ((0xfff < (ulonglong)(*(longlong *)(param_1 + 0x10) * 0x28)) &&
       (lVar2 = *(longlong *)(lVar1 + -8), 0x1f < (lVar1 - lVar2) - 8U)) {
                    /* WARNING: Subroutine does not return */
      _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
    }
    thunk_FUN_1e5dcd2e250(lVar2);
  }
  return;
}

