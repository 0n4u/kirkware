/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcc72830
 * RVA: 0x72830
 * Ghidra symbol: FUN_1e5dcc72830
 * Signature: undefined FUN_1e5dcc72830(void)
 */

undefined8 FUN_1e5dcc72830(undefined8 param_1)

{
  ulonglong *puVar1;
  
  FUN_1e5dcc52f70(param_1,1);
  puVar1 = (ulonglong *)FUN_1e5dcc55920(param_1,1);
  FUN_1e5dcc558b0(param_1,*(longlong *)((*puVar1 & 0x7fffffffffff) + 0x20) + -0x68,0);
  return 1;
}

