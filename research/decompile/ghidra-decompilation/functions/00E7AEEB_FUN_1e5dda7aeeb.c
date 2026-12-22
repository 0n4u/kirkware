/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dda7aeeb
 * RVA: 0xE7AEEB
 * Ghidra symbol: FUN_1e5dda7aeeb
 * Signature: undefined FUN_1e5dda7aeeb(void)
 */

/* WARNING: Control flow encountered bad instruction data */

void FUN_1e5dda7aeeb(void)

{
  longlong in_RAX;
  byte unaff_BL;
  
  *(byte *)(in_RAX + 0x3949bbed) = *(byte *)(in_RAX + 0x3949bbed) | unaff_BL;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}

