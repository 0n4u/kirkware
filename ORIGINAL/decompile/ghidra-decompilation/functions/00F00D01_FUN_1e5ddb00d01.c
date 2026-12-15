/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5ddb00d01
 * RVA: 0xF00D01
 * Ghidra symbol: FUN_1e5ddb00d01
 * Signature: undefined FUN_1e5ddb00d01(void)
 */

/* WARNING: Control flow encountered bad instruction data */

void FUN_1e5ddb00d01(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(0xe5);
  (*pcVar1)();
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}

