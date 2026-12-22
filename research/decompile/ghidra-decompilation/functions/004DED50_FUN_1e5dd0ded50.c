/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd0ded50
 * RVA: 0x4DED50
 * Ghidra symbol: FUN_1e5dd0ded50
 * Signature: undefined FUN_1e5dd0ded50(void)
 */

longlong FUN_1e5dd0ded50(longlong param_1)

{
  int iVar1;
  ulonglong uVar2;
  longlong lVar3;
  
  if (((param_1 == 0) || (uVar2 = FUN_1e5dd0de230(param_1,0x55), 0x54 < uVar2)) ||
     (lVar3 = _malloc_base(uVar2 * 2 + 2), lVar3 == 0)) {
    lVar3 = 0;
  }
  else {
    iVar1 = FUN_1e5dd0ebcf0();
    if (iVar1 != 0) {
                    /* WARNING: Subroutine does not return */
      _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
    }
  }
  return lVar3;
}

