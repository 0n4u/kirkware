/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcca3780
 * RVA: 0xA3780
 * Ghidra symbol: FUN_1e5dcca3780
 * Signature: undefined FUN_1e5dcca3780(void)
 */

char FUN_1e5dcca3780(undefined8 param_1,undefined4 param_2,undefined8 param_3,undefined8 param_4)

{
  char cVar1;
  int iVar2;
  
  (*DAT_1e5dd3ea120)(param_1,param_2,param_3);
  cVar1 = FUN_1e5dcc55b50(param_1,0xffffffff,1);
  if (cVar1 != '\0') {
    iVar2 = (*DAT_1e5dd3ea160)(param_1,0xffffffff);
    *(bool *)param_4 = iVar2 != 0;
  }
  FUN_1e5dcc55e80(param_1,1);
  return cVar1;
}

