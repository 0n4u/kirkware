/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcc9f710
 * RVA: 0x9F710
 * Ghidra symbol: FUN_1e5dcc9f710
 * Signature: undefined FUN_1e5dcc9f710(void)
 */

undefined1 FUN_1e5dcc9f710(undefined8 *param_1,longlong param_2)

{
  char cVar1;
  
  cVar1 = FUN_1e5dcc120e0(param_2,*param_1);
  if ((cVar1 != '\0') && (cVar1 = FUN_1e5dcc120e0(param_2 + 0x20,param_1[1]), cVar1 != '\0')) {
    return 1;
  }
  return 0;
}

