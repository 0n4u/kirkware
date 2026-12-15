/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcdacd60
 * RVA: 0x1ACD60
 * Ghidra symbol: FUN_1e5dcdacd60
 * Signature: undefined FUN_1e5dcdacd60(void)
 */

undefined1 * FUN_1e5dcdacd60(undefined1 *param_1,int *param_2)

{
  int iVar1;
  
  *param_1 = 0;
  *(undefined8 *)(param_1 + 8) = 0;
  iVar1 = *param_2;
  FUN_1e5dcc454c0(param_1 + 8,*param_1);
  *param_1 = 5;
  *(longlong *)(param_1 + 8) = (longlong)iVar1;
  return param_1;
}

