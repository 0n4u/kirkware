/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd7f5f32
 * RVA: 0xBF5F32
 * Ghidra symbol: FUN_1e5dd7f5f32
 * Signature: undefined FUN_1e5dd7f5f32(void)
 */

void FUN_1e5dd7f5f32(void)

{
  undefined8 *unaff_retaddr;
  
  unaff_retaddr[-1] = *unaff_retaddr;
  unaff_retaddr[-2] = unaff_retaddr[-1];
  *unaff_retaddr = unaff_retaddr[1];
  unaff_retaddr[-1] = unaff_retaddr;
  unaff_retaddr[-1] = unaff_retaddr[-1] + 0x10;
  unaff_retaddr[-2] = *unaff_retaddr;
  FUN_1e5dd7f5d88();
  return;
}

