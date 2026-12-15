/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcc79060
 * RVA: 0x79060
 * Ghidra symbol: FUN_1e5dcc79060
 * Signature: undefined FUN_1e5dcc79060(void)
 */

int FUN_1e5dcc79060(int *param_1)

{
  int iVar1;
  
  LOCK();
  iVar1 = *param_1;
  *param_1 = *param_1 + -1;
  UNLOCK();
  return iVar1;
}

