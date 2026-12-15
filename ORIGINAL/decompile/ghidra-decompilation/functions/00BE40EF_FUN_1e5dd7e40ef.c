/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd7e40ef
 * RVA: 0xBE40EF
 * Ghidra symbol: FUN_1e5dd7e40ef
 * Signature: undefined FUN_1e5dd7e40ef(void)
 */

void FUN_1e5dd7e40ef(void)

{
  undefined8 in_RAX;
  undefined8 *unaff_retaddr;
  
  unaff_retaddr[-1] = *unaff_retaddr;
  unaff_retaddr[-2] = in_RAX;
  LOCK();
  unaff_retaddr[-2] = unaff_retaddr;
  UNLOCK();
  FUN_1e5dd7e428c();
  return;
}

