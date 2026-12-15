/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5ddc7d5ee
 * RVA: 0x107D5EE
 * Ghidra symbol: FUN_1e5ddc7d5ee
 * Signature: undefined FUN_1e5ddc7d5ee(void)
 */

/* WARNING: Control flow encountered bad instruction data */

void FUN_1e5ddc7d5ee(void)

{
  longlong in_RAX;
  
  *(byte *)(in_RAX + 0x7101655f) = *(byte *)(in_RAX + 0x7101655f) & (byte)in_RAX;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}

