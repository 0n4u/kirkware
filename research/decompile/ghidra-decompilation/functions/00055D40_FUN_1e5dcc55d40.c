/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcc55d40
 * RVA: 0x55D40
 * Ghidra symbol: FUN_1e5dcc55d40
 * Signature: undefined FUN_1e5dcc55d40(void)
 */

undefined1 FUN_1e5dcc55d40(undefined8 param_1,undefined4 param_2)

{
  int iVar1;
  
  iVar1 = (*DAT_1e5dd3ea548)(param_1,param_2);
  if ((iVar1 == 6) && (iVar1 = (*DAT_1e5dd3ea3d0)(param_1,param_2), iVar1 == 0)) {
    return 1;
  }
  return 0;
}

