/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcc9fc60
 * RVA: 0x9FC60
 * Ghidra symbol: FUN_1e5dcc9fc60
 * Signature: undefined FUN_1e5dcc9fc60(void)
 */

undefined1 FUN_1e5dcc9fc60(undefined8 *param_1,longlong param_2)

{
  char cVar1;
  
  if ((*(char *)(param_2 + 0x7e) != '\0') &&
     (cVar1 = FUN_1e5dcc120e0(param_2,*param_1), cVar1 != '\0')) {
    return 1;
  }
  return 0;
}

