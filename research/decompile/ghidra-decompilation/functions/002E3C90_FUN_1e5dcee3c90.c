/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcee3c90
 * RVA: 0x2E3C90
 * Ghidra symbol: FUN_1e5dcee3c90
 * Signature: undefined FUN_1e5dcee3c90(void)
 */

longlong * FUN_1e5dcee3c90(longlong *param_1,longlong param_2,longlong param_3,undefined8 *param_4)

{
  char cVar1;
  
  while ((param_2 != param_3 && (cVar1 = (*(code *)*param_4)(param_4 + 2,param_2), cVar1 == '\0')))
  {
    param_2 = param_2 + 0x40;
  }
  *param_1 = param_2;
  FUN_1e5dcc10ce0(param_4 + 2);
  return param_1;
}

