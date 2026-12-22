/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcc0e990
 * RVA: 0xE990
 * Ghidra symbol: FUN_1e5dcc0e990
 * Signature: undefined FUN_1e5dcc0e990(void)
 */

undefined8 * FUN_1e5dcc0e990(undefined8 *param_1,PSRWLOCK param_2)

{
  *param_1 = param_2;
  *(undefined1 *)(param_1 + 1) = 1;
  AcquireSRWLockShared(param_2);
  return param_1;
}

