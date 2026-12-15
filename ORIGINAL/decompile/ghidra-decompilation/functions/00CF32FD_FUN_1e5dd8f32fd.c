/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd8f32fd
 * RVA: 0xCF32FD
 * Ghidra symbol: FUN_1e5dd8f32fd
 * Signature: undefined FUN_1e5dd8f32fd(void)
 */

undefined8 FUN_1e5dd8f32fd(void)

{
  undefined8 *unaff_retaddr;
  
  unaff_retaddr[-1] = *unaff_retaddr;
  unaff_retaddr[-2] = unaff_retaddr[-1];
  return unaff_retaddr[-2];
}

