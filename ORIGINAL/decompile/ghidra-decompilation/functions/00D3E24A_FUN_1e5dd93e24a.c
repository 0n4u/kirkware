/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd93e24a
 * RVA: 0xD3E24A
 * Ghidra symbol: FUN_1e5dd93e24a
 * Signature: undefined FUN_1e5dd93e24a(void)
 */

void FUN_1e5dd93e24a(void)

{
  longlong *unaff_RSI;
  longlong *plVar1;
  uint unaff_retaddr;
  undefined8 uStackX_8;
  
  plVar1 = (longlong *)((ulonglong)(~unaff_retaddr + 0x73efe60b) + (longlong)unaff_RSI);
  *plVar1 = *plVar1 + uStackX_8;
  *unaff_RSI = *unaff_RSI + 0x7edf1e9f;
  FUN_1e5dd93e0a9();
  return;
}

