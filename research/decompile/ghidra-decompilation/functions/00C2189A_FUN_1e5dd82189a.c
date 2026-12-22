/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd82189a
 * RVA: 0xC2189A
 * Ghidra symbol: FUN_1e5dd82189a
 * Signature: undefined FUN_1e5dd82189a(void)
 */

void FUN_1e5dd82189a(undefined8 param_1,undefined8 param_2)

{
  undefined8 *unaff_retaddr;
  
  unaff_retaddr[-1] = *unaff_retaddr;
  unaff_retaddr[-1] = param_2;
  FUN_1e5dd821a69(param_1,unaff_retaddr + -1);
  return;
}

