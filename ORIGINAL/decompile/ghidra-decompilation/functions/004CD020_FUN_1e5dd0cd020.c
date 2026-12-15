/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd0cd020
 * RVA: 0x4CD020
 * Ghidra symbol: FUN_1e5dd0cd020
 * Signature: undefined FUN_1e5dd0cd020(void)
 */

longlong FUN_1e5dd0cd020(longlong param_1)

{
  int iVar1;
  longlong lVar2;
  longlong lVar3;
  
  if (param_1 != 0) {
    lVar2 = -1;
    do {
      lVar3 = lVar2;
      lVar2 = lVar3 + 1;
    } while (*(char *)(param_1 + 1 + lVar3) != '\0');
    lVar2 = _malloc_base(lVar3 + 2);
    if (lVar2 != 0) {
      iVar1 = FUN_1e5dd0d2dd0();
      if (iVar1 == 0) {
        return lVar2;
      }
                    /* WARNING: Subroutine does not return */
      _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
    }
  }
  return 0;
}

