/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd0e0218
 * RVA: 0x4E0218
 * Ghidra symbol: FUN_1e5dd0e0218
 * Signature: undefined FUN_1e5dd0e0218(void)
 */

uint FUN_1e5dd0e0218(undefined8 param_1,undefined8 *param_2)

{
  uint in_EAX;
  int iVar1;
  
  if (((*(int *)(param_2 + 2) == 0) && (param_2[1] == 4)) &&
     (in_EAX = FUN_1e5dd0e02a8(*param_2), (char)in_EAX != '\0')) {
    iVar1 = FUN_1e5dd0ebbb0();
    if ((iVar1 == 0) && (iVar1 = FUN_1e5dd0ebbb0(), iVar1 == 0)) {
      return 1;
    }
                    /* WARNING: Subroutine does not return */
    _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
  }
  return in_EAX & 0xffffff00;
}

