/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dda9df55
 * RVA: 0xE9DF55
 * Ghidra symbol: FUN_1e5dda9df55
 * Signature: undefined FUN_1e5dda9df55(void)
 */

/* WARNING: Control flow encountered bad instruction data */

void FUN_1e5dda9df55(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(2);
  (*pcVar1)();
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}

