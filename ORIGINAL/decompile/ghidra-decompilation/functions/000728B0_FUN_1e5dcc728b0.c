/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcc728b0
 * RVA: 0x728B0
 * Ghidra symbol: FUN_1e5dcc728b0
 * Signature: undefined FUN_1e5dcc728b0(void)
 */

undefined8 FUN_1e5dcc728b0(undefined8 param_1)

{
  ulonglong *puVar1;
  
  FUN_1e5dcc52fe0(param_1,1);
  puVar1 = (ulonglong *)FUN_1e5dcc55920(param_1,1);
  FUN_1e5dcc55ff0(param_1,*puVar1 & 0x7fffffffffff,0,0);
  return 1;
}

