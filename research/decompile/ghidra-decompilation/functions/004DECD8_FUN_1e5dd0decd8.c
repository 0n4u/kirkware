/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd0decd8
 * RVA: 0x4DECD8
 * Ghidra symbol: FUN_1e5dd0decd8
 * Signature: undefined FUN_1e5dd0decd8(void)
 */

void FUN_1e5dd0decd8(longlong param_1)

{
  int iVar1;
  
  iVar1 = FUN_1e5dd0ebcf0();
  if (iVar1 == 0) {
    iVar1 = FUN_1e5dd0ebcf0();
    if (iVar1 == 0) {
      *(undefined1 *)(param_1 + 0x18) = 1;
      return;
    }
  }
                    /* WARNING: Subroutine does not return */
  _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
}

