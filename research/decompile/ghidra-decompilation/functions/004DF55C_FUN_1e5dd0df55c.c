/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd0df55c
 * RVA: 0x4DF55C
 * Ghidra symbol: FUN_1e5dd0df55c
 * Signature: undefined FUN_1e5dd0df55c(void)
 */

void FUN_1e5dd0df55c(undefined8 param_1,undefined8 param_2,int param_3)

{
  int iVar1;
  int iVar2;
  
  if (0 < param_3) {
    iVar2 = 0;
    do {
      iVar1 = FUN_1e5dd0ebb20();
      if (iVar1 != 0) {
                    /* WARNING: Subroutine does not return */
        _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
      }
      iVar2 = iVar2 + 1;
    } while (iVar2 < param_3);
  }
  return;
}

