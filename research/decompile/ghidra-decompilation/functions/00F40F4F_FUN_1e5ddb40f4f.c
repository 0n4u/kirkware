/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5ddb40f4f
 * RVA: 0xF40F4F
 * Ghidra symbol: FUN_1e5ddb40f4f
 * Signature: undefined FUN_1e5ddb40f4f(void)
 */

void FUN_1e5ddb40f4f(void)

{
  code *pcVar1;
  undefined1 in_AL;
  undefined1 *unaff_RDI;
  
  *unaff_RDI = in_AL;
  pcVar1 = (code *)swi(1);
  (*pcVar1)();
  return;
}

