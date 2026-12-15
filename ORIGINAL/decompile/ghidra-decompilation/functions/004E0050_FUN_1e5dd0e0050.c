/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd0e0050
 * RVA: 0x4E0050
 * Ghidra symbol: FUN_1e5dd0e0050
 * Signature: undefined FUN_1e5dd0e0050(void)
 */

uint FUN_1e5dd0e0050(undefined8 param_1,longlong param_2)

{
  uint in_EAX;
  uint uVar1;
  int iVar2;
  
  if (*(int *)(param_2 + 0x10) == 2) {
    iVar2 = FUN_1e5dd0ebcf0();
    if (iVar2 != 0) {
                    /* WARNING: Subroutine does not return */
      _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
    }
    uVar1 = 1;
  }
  else {
    uVar1 = in_EAX & 0xffffff00;
  }
  return uVar1;
}

