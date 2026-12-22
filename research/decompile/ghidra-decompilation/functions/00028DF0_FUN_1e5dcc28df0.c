/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcc28df0
 * RVA: 0x28DF0
 * Ghidra symbol: FUN_1e5dcc28df0
 * Signature: undefined FUN_1e5dcc28df0(void)
 */

void FUN_1e5dcc28df0(undefined8 *param_1)

{
  ulonglong uVar1;
  
  uVar1 = param_1[1];
  switch((uint)*param_1 & 0xff) {
  case 0:
                    /* WARNING: Subroutine does not return */
    FUN_1e5dcc28f10();
  case 1:
    if ((int)uVar1 < 0) {
LAB_1e5dcc28e73:
                    /* WARNING: Subroutine does not return */
      FUN_1e5dcc17520("Negative precision.");
    }
    uVar1 = (ulonglong)(int)uVar1;
    break;
  case 2:
    uVar1 = uVar1 & 0xffffffff;
    break;
  case 3:
    if ((longlong)uVar1 < 0) goto LAB_1e5dcc28e73;
    break;
  case 4:
    break;
  case 5:
                    /* WARNING: Subroutine does not return */
    FUN_1e5dcc28f10();
  case 6:
                    /* WARNING: Subroutine does not return */
    FUN_1e5dcc28f10();
  case 7:
                    /* WARNING: Subroutine does not return */
    FUN_1e5dcc28f10();
  case 8:
                    /* WARNING: Subroutine does not return */
    FUN_1e5dcc28f10();
  case 9:
                    /* WARNING: Subroutine does not return */
    FUN_1e5dcc28f10();
  case 10:
                    /* WARNING: Subroutine does not return */
    FUN_1e5dcc28f10();
  case 0xb:
                    /* WARNING: Subroutine does not return */
    FUN_1e5dcc28f10();
  case 0xc:
                    /* WARNING: Subroutine does not return */
    FUN_1e5dcc28f10();
  case 0xd:
                    /* WARNING: Subroutine does not return */
    FUN_1e5dcc28f10();
  default:
                    /* WARNING: Subroutine does not return */
    _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
  }
  if (0x7fffffff < uVar1) {
                    /* WARNING: Subroutine does not return */
    FUN_1e5dcc17520("Number is too big.");
  }
  return;
}

