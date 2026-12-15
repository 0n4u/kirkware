/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd0d7b3c
 * RVA: 0x4D7B3C
 * Ghidra symbol: FUN_1e5dd0d7b3c
 * Signature: undefined FUN_1e5dd0d7b3c(void)
 */

char * FUN_1e5dd0d7b3c(int param_1)

{
  int iVar1;
  longlong lVar2;
  undefined8 uVar3;
  
  lVar2 = FUN_1e5dd0de918();
  if (lVar2 != 0) {
    if (*(longlong *)(lVar2 + 0x78) == 0) {
      uVar3 = _calloc_base(0x86,1);
      *(undefined8 *)(lVar2 + 0x78) = uVar3;
      FUN_1e5dd0e06e0(0);
    }
    if (*(longlong *)(lVar2 + 0x78) != 0) {
      FUN_1e5dd0d7ad0((longlong)param_1);
      iVar1 = FUN_1e5dd0e7570();
      if (iVar1 == 0) {
        return *(char **)(lVar2 + 0x78);
      }
                    /* WARNING: Subroutine does not return */
      _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
    }
  }
  return "Visual C++ CRT: Not enough memory to complete call to strerror.";
}

