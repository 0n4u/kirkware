/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dccef9b0
 * RVA: 0xEF9B0
 * Ghidra symbol: FUN_1e5dccef9b0
 * Signature: undefined FUN_1e5dccef9b0(void)
 */

undefined8 FUN_1e5dccef9b0(undefined8 param_1)

{
  char cVar1;
  undefined8 uVar2;
  undefined1 local_30 [48];
  
  uVar2 = FUN_1e5dcc0ca20(local_30,"serve.response");
  cVar1 = FUN_1e5dcc57f30(param_1,1,uVar2);
  if (cVar1 != '\0') {
    FUN_1e5dcc58060(param_1,1);
  }
  return 0;
}

