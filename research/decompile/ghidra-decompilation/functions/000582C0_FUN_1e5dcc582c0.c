/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcc582c0
 * RVA: 0x582C0
 * Ghidra symbol: FUN_1e5dcc582c0
 * Signature: undefined FUN_1e5dcc582c0(void)
 */

int FUN_1e5dcc582c0(undefined8 param_1,undefined8 param_2,undefined4 param_3,undefined1 param_4)

{
  int iVar1;
  
  FUN_1e5dcc55e50(param_2);
  (*DAT_1e5dd3ea168)(param_1,param_3);
  (*DAT_1e5dd3ea458)(param_1);
  while( true ) {
    iVar1 = (*DAT_1e5dd3ea3c0)(param_1,0xfffffffe);
    if (iVar1 == 0) {
      FUN_1e5dcc55e80(param_1,2);
      return 0;
    }
    iVar1 = FUN_1e5dcc58410(param_1,param_2,0xfffffffe,param_4);
    if (iVar1 != 0) break;
    iVar1 = FUN_1e5dcc58410(param_1,param_2,0xffffffff,param_4);
    if (iVar1 != 0) {
      FUN_1e5dcc55e80(param_1,3);
      FUN_1e5dcc55e80(param_2,2);
      return iVar1;
    }
    (*DAT_1e5dd3ea468)(param_2,0xfffffffd);
    FUN_1e5dcc55e80(param_1,1);
  }
  FUN_1e5dcc55e80(param_1,3);
  FUN_1e5dcc55e80(param_2,1);
  return iVar1;
}

