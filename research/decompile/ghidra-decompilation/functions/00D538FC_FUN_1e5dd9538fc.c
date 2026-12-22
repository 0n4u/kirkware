/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd9538fc
 * RVA: 0xD538FC
 * Ghidra symbol: FUN_1e5dd9538fc
 * Signature: undefined FUN_1e5dd9538fc(void)
 */

void FUN_1e5dd9538fc(undefined8 param_1)

{
  undefined8 *unaff_retaddr;
  
  *unaff_retaddr = unaff_retaddr[1];
  unaff_retaddr[-1] = *unaff_retaddr;
  unaff_retaddr[1] = unaff_retaddr[2];
  *unaff_retaddr = unaff_retaddr[-1];
  FUN_1e5dd953b52(param_1,unaff_retaddr[1]);
  return;
}

