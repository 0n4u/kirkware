/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcc74a50
 * RVA: 0x74A50
 * Ghidra symbol: FUN_1e5dcc74a50
 * Signature: undefined FUN_1e5dcc74a50(void)
 */

undefined8 FUN_1e5dcc74a50(undefined8 param_1)

{
  int iVar1;
  double dVar2;
  
  dVar2 = (double)(*DAT_1e5dd3ea108)(param_1,1);
  iVar1 = (int)dVar2;
  if (100 < iVar1) {
    (*DAT_1e5dd3ea218)(param_1,"Number must be smaller than 100");
  }
  if (iVar1 < 1) {
    (*DAT_1e5dd3ea218)(param_1,"Number must be greater than 1");
  }
  (*DAT_1e5dd3ea168)(param_1,-iVar1);
  return 1;
}

