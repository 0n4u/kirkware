/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dda42a1f
 * RVA: 0xE42A1F
 * Ghidra symbol: FUN_1e5dda42a1f
 * Signature: undefined FUN_1e5dda42a1f(void)
 */

/* WARNING: Control flow encountered bad instruction data */

void FUN_1e5dda42a1f(longlong param_1)

{
  code *pcVar1;
  
  if (param_1 == 1) {
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
  pcVar1 = (code *)swi(1);
  (*pcVar1)();
  return;
}

