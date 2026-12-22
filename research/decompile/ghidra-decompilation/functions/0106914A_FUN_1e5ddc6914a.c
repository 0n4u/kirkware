/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5ddc6914a
 * RVA: 0x106914A
 * Ghidra symbol: FUN_1e5ddc6914a
 * Signature: undefined FUN_1e5ddc6914a(void)
 */

/* WARNING: Control flow encountered bad instruction data */

void FUN_1e5ddc6914a(void)

{
  code *pcVar1;
  bool in_CF;
  
  if (!in_CF) {
    pcVar1 = (code *)swi(0x7e);
    (*pcVar1)();
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}

