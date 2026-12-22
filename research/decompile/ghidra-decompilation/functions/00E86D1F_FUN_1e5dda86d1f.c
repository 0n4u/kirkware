/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dda86d1f
 * RVA: 0xE86D1F
 * Ghidra symbol: FUN_1e5dda86d1f
 * Signature: undefined FUN_1e5dda86d1f(void)
 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Instruction at (ram,0x01e5dda86d21) overlaps instruction at (ram,0x01e5dda86d1f)
    */

void FUN_1e5dda86d1f(longlong param_1)

{
  uint *in_RAX;
  
  if (param_1 != 1) {
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
  *in_RAX = *in_RAX & (uint)in_RAX;
  *(char *)in_RAX = (char)*in_RAX + (char)in_RAX;
  *(char *)in_RAX = (char)*in_RAX + (char)in_RAX;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}

