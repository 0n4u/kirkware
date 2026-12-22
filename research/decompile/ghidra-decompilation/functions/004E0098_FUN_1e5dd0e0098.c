/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd0e0098
 * RVA: 0x4E0098
 * Ghidra symbol: FUN_1e5dd0e0098
 * Signature: undefined FUN_1e5dd0e0098(void)
 */

undefined8 FUN_1e5dd0e0098(undefined8 param_1,undefined8 *param_2)

{
  char cVar1;
  int iVar2;
  
  if (((*(int *)(param_2 + 2) == 0) && (param_2[1] - 2 < 2)) &&
     (cVar1 = FUN_1e5dd0e02a8(*param_2), cVar1 != '\0')) {
    iVar2 = FUN_1e5dd0ebcf0();
    if ((iVar2 == 0) && (iVar2 = FUN_1e5dd0ebcf0(), iVar2 == 0)) {
      return 1;
    }
                    /* WARNING: Subroutine does not return */
    _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
  }
  return 0;
}

