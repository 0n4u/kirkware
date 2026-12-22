/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcc159c0
 * RVA: 0x159C0
 * Ghidra symbol: FUN_1e5dcc159c0
 * Signature: undefined FUN_1e5dcc159c0(void)
 */

void FUN_1e5dcc159c0(undefined8 param_1,char *param_2)

{
  char cVar1;
  
  if (param_2 != (char *)0x0) {
    do {
      FUN_1e5dcc15570(param_1,(int)*param_2,8);
      cVar1 = *param_2;
      param_2 = param_2 + 1;
    } while (cVar1 != '\0');
    return;
  }
  FUN_1e5dcc15570(param_1,0,8);
  return;
}

