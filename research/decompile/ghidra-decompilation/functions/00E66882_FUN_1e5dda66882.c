/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dda66882
 * RVA: 0xE66882
 * Ghidra symbol: FUN_1e5dda66882
 * Signature: undefined FUN_1e5dda66882(void)
 */

void FUN_1e5dda66882(void)

{
  undefined8 unaff_R14;
  undefined8 *unaff_retaddr;
  
  unaff_retaddr[-1] = *unaff_retaddr;
  unaff_retaddr[-2] = unaff_retaddr[-1];
  unaff_retaddr[-1] = unaff_R14;
  *unaff_retaddr = unaff_retaddr[-1];
  unaff_retaddr[-1] = unaff_R14;
  *unaff_retaddr = 0x32e4d0;
  thunk_FUN_1e5dd94d2b5();
  return;
}

