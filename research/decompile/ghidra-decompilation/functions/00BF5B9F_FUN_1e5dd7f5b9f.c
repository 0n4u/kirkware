/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd7f5b9f
 * RVA: 0xBF5B9F
 * Ghidra symbol: FUN_1e5dd7f5b9f
 * Signature: undefined FUN_1e5dd7f5b9f(void)
 */

void FUN_1e5dd7f5b9f(void)

{
  undefined8 *unaff_retaddr;
  
  unaff_retaddr[-1] = 0x4bfd24dd;
  unaff_retaddr[-2] = *unaff_retaddr;
  unaff_retaddr[-1] = unaff_retaddr[-2];
  LOCK();
  unaff_retaddr[-1] = unaff_retaddr + 1;
  UNLOCK();
  FUN_1e5dd7f5faf();
  return;
}

