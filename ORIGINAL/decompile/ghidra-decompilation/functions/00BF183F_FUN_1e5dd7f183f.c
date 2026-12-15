/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd7f183f
 * RVA: 0xBF183F
 * Ghidra symbol: FUN_1e5dd7f183f
 * Signature: undefined FUN_1e5dd7f183f(void)
 */

void FUN_1e5dd7f183f(void)

{
  undefined8 *puVar1;
  undefined8 unaff_R13;
  undefined8 *unaff_retaddr;
  
  unaff_retaddr[-1] = *unaff_retaddr;
  unaff_retaddr[-2] = unaff_retaddr[-1];
  unaff_retaddr[-1] = unaff_R13;
  LOCK();
  unaff_retaddr[-1] = unaff_retaddr + 1;
  UNLOCK();
  puVar1 = (undefined8 *)unaff_retaddr[-1];
  puVar1[-1] = *puVar1;
  puVar1[-2] = puVar1[-1];
  FUN_1e5dd7f1c53();
  return;
}

