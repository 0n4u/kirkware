/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5ddafa3c9
 * RVA: 0xEFA3C9
 * Ghidra symbol: FUN_1e5ddafa3c9
 * Signature: undefined FUN_1e5ddafa3c9(void)
 */

void FUN_1e5ddafa3c9(undefined8 param_1)

{
  undefined8 *unaff_retaddr;
  
  *unaff_retaddr = param_1;
  unaff_retaddr[-1] = param_1;
  *unaff_retaddr = 0x32fe77;
  thunk_FUN_1e5dd995586(unaff_retaddr[-1]);
  return;
}

