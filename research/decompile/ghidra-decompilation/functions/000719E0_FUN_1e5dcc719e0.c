/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcc719e0
 * RVA: 0x719E0
 * Ghidra symbol: FUN_1e5dcc719e0
 * Signature: undefined FUN_1e5dcc719e0(void)
 */

undefined8 FUN_1e5dcc719e0(undefined8 param_1,undefined4 *param_2)

{
  int iVar1;
  
  iVar1 = (*DAT_1e5dd3ea548)(param_1,1);
  if (iVar1 == 8) {
    *param_2 = 1;
    param_1 = (*DAT_1e5dd3ea450)(param_1,1);
  }
  else {
    *param_2 = 0;
  }
  return param_1;
}

