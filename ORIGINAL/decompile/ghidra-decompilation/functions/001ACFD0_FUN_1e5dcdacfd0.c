/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcdacfd0
 * RVA: 0x1ACFD0
 * Ghidra symbol: FUN_1e5dcdacfd0
 * Signature: undefined FUN_1e5dcdacfd0(void)
 */

undefined1 * FUN_1e5dcdacfd0(undefined1 *param_1,int *param_2)

{
  int iVar1;
  
  *param_1 = 0;
  *(undefined8 *)(param_1 + 8) = 0;
  iVar1 = *param_2;
  FUN_1e5dcc454c0(param_1 + 8,*param_1);
  *param_1 = 5;
  *(longlong *)(param_1 + 8) = (longlong)iVar1;
  *(undefined8 *)(param_1 + 0x10) = 0;
  return param_1;
}

