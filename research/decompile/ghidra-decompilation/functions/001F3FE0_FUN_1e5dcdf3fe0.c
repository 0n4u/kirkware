/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcdf3fe0
 * RVA: 0x1F3FE0
 * Ghidra symbol: FUN_1e5dcdf3fe0
 * Signature: undefined FUN_1e5dcdf3fe0(void)
 */

void FUN_1e5dcdf3fe0(longlong param_1)

{
  longlong lVar1;
  longlong lVar2;
  
  if (*(longlong *)(param_1 + 8) == 0) {
    return;
  }
  lVar1 = *(longlong *)(param_1 + 0x20);
  for (lVar2 = *(longlong *)(param_1 + 0x18); lVar2 != lVar1; lVar2 = lVar2 + 0x50) {
    FUN_1e5dcc10ce0(lVar2 + 0x28);
    FUN_1e5dcc10ce0(lVar2 + 8);
  }
  lVar2 = *(longlong *)(param_1 + 8);
  lVar1 = lVar2;
  if ((0xfff < (ulonglong)(*(longlong *)(param_1 + 0x10) * 0x50)) &&
     (lVar1 = *(longlong *)(lVar2 + -8), 0x1f < (lVar2 - lVar1) - 8U)) {
                    /* WARNING: Subroutine does not return */
    _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
  }
  thunk_FUN_1e5dcd2e250(lVar1);
  return;
}

