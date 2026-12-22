/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dda33290
 * RVA: 0xE33290
 * Ghidra symbol: FUN_1e5dda33290
 * Signature: undefined FUN_1e5dda33290(void)
 */

/* WARNING: Control flow encountered bad instruction data */

void FUN_1e5dda33290(longlong param_1)

{
  code *pcVar1;
  
  if (param_1 == 1) {
    pcVar1 = (code *)swi(1);
    (*pcVar1)();
    return;
  }
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}

