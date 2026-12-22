/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcdacdd0
 * RVA: 0x1ACDD0
 * Ghidra symbol: FUN_1e5dcdacdd0
 * Signature: undefined FUN_1e5dcdacdd0(void)
 */

undefined1 * FUN_1e5dcdacdd0(undefined1 *param_1,short *param_2)

{
  short sVar1;
  
  *param_1 = 0;
  *(undefined8 *)(param_1 + 8) = 0;
  sVar1 = *param_2;
  FUN_1e5dcc454c0(param_1 + 8,*param_1);
  *param_1 = 5;
  *(longlong *)(param_1 + 8) = (longlong)sVar1;
  return param_1;
}

