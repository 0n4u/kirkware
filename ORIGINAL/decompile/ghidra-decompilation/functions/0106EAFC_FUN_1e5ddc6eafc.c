/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5ddc6eafc
 * RVA: 0x106EAFC
 * Ghidra symbol: FUN_1e5ddc6eafc
 * Signature: undefined FUN_1e5ddc6eafc(void)
 */

void FUN_1e5ddc6eafc(void)

{
  code *pcVar1;
  uint *unaff_RDI;
  
  *unaff_RDI = *unaff_RDI ^ (uint)&stack0x00000000;
  in(0x77);
  pcVar1 = (code *)swi(1);
  (*pcVar1)();
  return;
}

