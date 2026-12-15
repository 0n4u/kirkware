/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd86df58
 * RVA: 0xC6DF58
 * Ghidra symbol: FUN_1e5dd86df58
 * Signature: undefined FUN_1e5dd86df58(void)
 */

void FUN_1e5dd86df58(void)

{
  undefined8 unaff_R14;
  undefined8 *unaff_retaddr;
  
  unaff_retaddr[-1] = *unaff_retaddr;
  unaff_retaddr[-2] = unaff_retaddr[-1];
  unaff_retaddr[-1] = unaff_R14;
  FUN_1e5dd86ded9();
  return;
}

