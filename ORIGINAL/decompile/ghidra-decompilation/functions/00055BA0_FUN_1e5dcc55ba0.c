/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcc55ba0
 * RVA: 0x55BA0
 * Ghidra symbol: FUN_1e5dcc55ba0
 * Signature: undefined FUN_1e5dcc55ba0(void)
 */

undefined1 FUN_1e5dcc55ba0(undefined8 param_1,undefined4 param_2)

{
  int iVar1;
  undefined1 local_14;
  
  iVar1 = (*DAT_1e5dd3ea548)(param_1,param_2);
  if ((iVar1 == 0) || (iVar1 == -1)) {
    local_14 = 1;
  }
  else {
    local_14 = 0;
  }
  return local_14;
}

