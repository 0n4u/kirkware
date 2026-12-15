/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd9518cf
 * RVA: 0xD518CF
 * Ghidra symbol: FUN_1e5dd9518cf
 * Signature: undefined FUN_1e5dd9518cf(void)
 */

void FUN_1e5dd9518cf(undefined8 param_1)

{
  undefined8 *in_R10;
  
  LOCK();
  UNLOCK();
  *in_R10 = in_R10[1];
  in_R10[-1] = *in_R10;
  FUN_1e5dd951647(param_1,in_R10[-1]);
  return;
}

