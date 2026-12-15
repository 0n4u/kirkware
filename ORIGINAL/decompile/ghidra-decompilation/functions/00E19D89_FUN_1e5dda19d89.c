/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dda19d89
 * RVA: 0xE19D89
 * Ghidra symbol: FUN_1e5dda19d89
 * Signature: undefined FUN_1e5dda19d89(void)
 */

/* WARNING: Control flow encountered bad instruction data */

void FUN_1e5dda19d89(undefined8 param_1,undefined2 param_2)

{
  int *in_RAX;
  undefined1 unaff_retaddr;
  
  *in_RAX = *in_RAX + (int)in_RAX;
  *(char *)in_RAX = (char)*in_RAX + (char)in_RAX;
  *(char *)in_RAX = (char)*in_RAX + (char)in_RAX;
  out(param_2,unaff_retaddr);
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}

