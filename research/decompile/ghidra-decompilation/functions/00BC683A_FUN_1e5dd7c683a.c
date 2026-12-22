/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd7c683a
 * RVA: 0xBC683A
 * Ghidra symbol: FUN_1e5dd7c683a
 * Signature: undefined FUN_1e5dd7c683a(void)
 */

void FUN_1e5dd7c683a(void)

{
  undefined8 *puVar1;
  undefined8 unaff_RSI;
  undefined8 *unaff_retaddr;
  
  unaff_retaddr[-1] = *unaff_retaddr;
  unaff_retaddr[-1] = unaff_RSI;
  unaff_retaddr[-2] = unaff_retaddr + -1;
  LOCK();
  unaff_retaddr[-1] = unaff_retaddr[-2] + 0x10;
  UNLOCK();
  puVar1 = (undefined8 *)unaff_retaddr[-1];
  puVar1[-1] = *puVar1;
  puVar1[-2] = puVar1[-1];
  FUN_1e5dd7c695e();
  return;
}

