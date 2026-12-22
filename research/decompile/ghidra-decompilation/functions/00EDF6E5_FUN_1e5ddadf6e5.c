/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5ddadf6e5
 * RVA: 0xEDF6E5
 * Ghidra symbol: FUN_1e5ddadf6e5
 * Signature: undefined FUN_1e5ddadf6e5(void)
 */

/* WARNING: Control flow encountered bad instruction data */

void FUN_1e5ddadf6e5(void)

{
  uint *puVar1;
  byte in_AL;
  longlong unaff_RBX;
  longlong unaff_RBP;
  byte *unaff_RDI;
  
  *unaff_RDI = in_AL | 0x9e;
  *(int *)(unaff_RBX + -0x1cd6be0) = *(int *)(unaff_RBX + -0x1cd6be0) << 1;
  puVar1 = (uint *)(unaff_RBP + 0x61);
  *puVar1 = *puVar1 ^ (int)unaff_RDI + 1U;
  if (0 < (int)*puVar1) {
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
  do {
                    /* WARNING: Do nothing block with infinite loop */
  } while( true );
}

