/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5ddbc82c7
 * RVA: 0xFC82C7
 * Ghidra symbol: FUN_1e5ddbc82c7
 * Signature: undefined FUN_1e5ddbc82c7(void)
 */

/* WARNING: Control flow encountered bad instruction data */

void FUN_1e5ddbc82c7(void)

{
  uint *in_RAX;
  undefined1 in_CF;
  
  *in_RAX = (uint)(CONCAT14(in_CF,*in_RAX) >> 7) | *in_RAX << 0x1a;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}

