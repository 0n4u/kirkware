/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5ddab060c
 * RVA: 0xEB060C
 * Ghidra symbol: FUN_1e5ddab060c
 * Signature: undefined FUN_1e5ddab060c(void)
 */

/* WARNING: Control flow encountered bad instruction data */

void FUN_1e5ddab060c(void)

{
  code *pcVar1;
  bool in_OF;
  
  if (in_OF) {
    pcVar1 = (code *)swi(1);
    (*pcVar1)();
    return;
  }
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}

