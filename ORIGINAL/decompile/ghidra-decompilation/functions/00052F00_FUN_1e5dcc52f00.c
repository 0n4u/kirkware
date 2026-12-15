/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcc52f00
 * RVA: 0x52F00
 * Ghidra symbol: FUN_1e5dcc52f00
 * Signature: undefined FUN_1e5dcc52f00(void)
 */

void FUN_1e5dcc52f00(undefined8 param_1,undefined4 param_2)

{
  int iVar1;
  
  (*DAT_1e5dd3ea278)(param_1,param_2,6);
  iVar1 = (*DAT_1e5dd3ea3d0)(param_1,param_2);
  if (iVar1 == 0) {
    (*DAT_1e5dd3ea218)(param_1,"provided function is not a cfunction");
  }
  return;
}

