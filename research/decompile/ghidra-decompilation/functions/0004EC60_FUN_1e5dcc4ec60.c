/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcc4ec60
 * RVA: 0x4EC60
 * Ghidra symbol: FUN_1e5dcc4ec60
 * Signature: undefined FUN_1e5dcc4ec60(void)
 */

undefined1 * FUN_1e5dcc4ec60(undefined1 *param_1,undefined1 *param_2)

{
  undefined1 uVar1;
  undefined7 uStackX_9;
  
  *param_1 = 0;
  *(undefined8 *)(param_1 + 8) = 0;
  uVar1 = *param_2;
  FUN_1e5dcc454c0(param_1 + 8,*param_1);
  *param_1 = 4;
  *(ulonglong *)(param_1 + 8) = CONCAT71(uStackX_9,uVar1);
  return param_1;
}

