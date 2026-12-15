/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dda77d6a
 * RVA: 0xE77D6A
 * Ghidra symbol: FUN_1e5dda77d6a
 * Signature: undefined FUN_1e5dda77d6a(void)
 */

/* WARNING: Control flow encountered bad instruction data */

void FUN_1e5dda77d6a(undefined8 param_1,undefined2 param_2)

{
  undefined4 in_EAX;
  undefined1 *unaff_RSI;
  undefined1 *unaff_RDI;
  
  out(param_2,in_EAX);
  *unaff_RDI = *unaff_RSI;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}

