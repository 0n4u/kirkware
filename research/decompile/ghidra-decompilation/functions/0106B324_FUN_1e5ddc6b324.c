/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5ddc6b324
 * RVA: 0x106B324
 * Ghidra symbol: FUN_1e5ddc6b324
 * Signature: undefined FUN_1e5ddc6b324(void)
 */

/* WARNING: Control flow encountered bad instruction data */

void FUN_1e5ddc6b324(void)

{
  longlong in_RAX;
  undefined1 *unaff_RSI;
  undefined1 *unaff_RDI;
  
  *unaff_RDI = *unaff_RSI;
  *(int *)(in_RAX + 0x39a651bf) = *(int *)(in_RAX + 0x39a651bf) + (int)unaff_RSI + 1;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}

