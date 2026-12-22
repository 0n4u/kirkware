/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5ddb54abe
 * RVA: 0xF54ABE
 * Ghidra symbol: FUN_1e5ddb54abe
 * Signature: undefined FUN_1e5ddb54abe(void)
 */

void FUN_1e5ddb54abe(void)

{
  code *pcVar1;
  undefined4 *unaff_RSI;
  undefined4 *unaff_RDI;
  
  *unaff_RDI = *unaff_RSI;
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}

