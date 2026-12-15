/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcf2ddc0
 * RVA: 0x32DDC0
 * Ghidra symbol: FUN_1e5dcf2ddc0
 * Signature: undefined FUN_1e5dcf2ddc0(void)
 */

undefined1 FUN_1e5dcf2ddc0(undefined8 *param_1,longlong param_2)

{
  char cVar1;
  
  if ((*(int *)(param_2 + 0x20) == *(int *)(param_1 + 1)) &&
     (cVar1 = FUN_1e5dcc120e0(param_2,*param_1), cVar1 != '\0')) {
    return 1;
  }
  return 0;
}

