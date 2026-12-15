/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd97a16e
 * RVA: 0xD7A16E
 * Ghidra symbol: FUN_1e5dd97a16e
 * Signature: undefined FUN_1e5dd97a16e(void)
 */

void FUN_1e5dd97a16e(void)

{
  undefined8 *unaff_RSI;
  undefined8 unaff_R15;
  
  LOCK();
  UNLOCK();
  *unaff_RSI = unaff_RSI[1];
  unaff_RSI[-1] = *unaff_RSI;
  *unaff_RSI = unaff_R15;
  FUN_1e5dd97a288();
  return;
}

