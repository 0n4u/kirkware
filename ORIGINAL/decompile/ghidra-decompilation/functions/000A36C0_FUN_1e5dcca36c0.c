/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcca36c0
 * RVA: 0xA36C0
 * Ghidra symbol: FUN_1e5dcca36c0
 * Signature: undefined FUN_1e5dcca36c0(void)
 */

bool FUN_1e5dcca36c0(undefined8 param_1,undefined4 param_2,undefined8 param_3,float *param_4)

{
  double dVar1;
  int iVar2;
  
  (*DAT_1e5dd3ea120)(param_1,param_2,param_3);
  iVar2 = (*DAT_1e5dd3ea130)(param_1,0xffffffff);
  if (iVar2 != 0) {
    dVar1 = (double)(*DAT_1e5dd3ea128)(param_1,0xffffffff);
    *param_4 = (float)dVar1;
  }
  FUN_1e5dcc55e80(param_1,1);
  return iVar2 != 0;
}

