/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dda0d7a7
 * RVA: 0xE0D7A7
 * Ghidra symbol: FUN_1e5dda0d7a7
 * Signature: undefined FUN_1e5dda0d7a7(void)
 */

/* WARNING: Control flow encountered bad instruction data */

void FUN_1e5dda0d7a7(void)

{
  char *pcVar1;
  char *in_RAX;
  uint unaff_EBP;
  undefined4 unaff_0000002c;
  uint *unaff_RSI;
  
  pcVar1 = (char *)(CONCAT44(unaff_0000002c,unaff_EBP) + 0x59fe);
  *pcVar1 = *pcVar1 + (char)in_RAX;
  *in_RAX = *in_RAX + (char)in_RAX;
  in(0x7a);
  *unaff_RSI = *unaff_RSI ^ unaff_EBP;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}

