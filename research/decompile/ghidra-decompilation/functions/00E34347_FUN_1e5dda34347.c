/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dda34347
 * RVA: 0xE34347
 * Ghidra symbol: FUN_1e5dda34347
 * Signature: undefined FUN_1e5dda34347(void)
 */

/* WARNING: Control flow encountered bad instruction data */

void FUN_1e5dda34347(longlong param_1)

{
  undefined4 unaff_EDI;
  undefined4 unaff_0000003c;
  
  *(undefined4 *)(param_1 + 0x281259c9 + CONCAT44(unaff_0000003c,unaff_EDI)) = unaff_EDI;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}

