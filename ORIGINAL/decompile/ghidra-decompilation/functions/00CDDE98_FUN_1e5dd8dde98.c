/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd8dde98
 * RVA: 0xCDDE98
 * Ghidra symbol: FUN_1e5dd8dde98
 * Signature: undefined FUN_1e5dd8dde98(void)
 */

void FUN_1e5dd8dde98(undefined8 param_1,longlong param_2)

{
  undefined8 unaff_retaddr;
  
  LOCK();
  UNLOCK();
  *(undefined8 *)(param_2 + 8) = *(undefined8 *)(param_2 + 0x10);
  FUN_1e5dd8de191(param_1,unaff_retaddr);
  return;
}

