/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5ddcf122d
 * RVA: 0x10F122D
 * Ghidra symbol: FUN_1e5ddcf122d
 * Signature: undefined FUN_1e5ddcf122d(void)
 */

/* WARNING: Control flow encountered bad instruction data */

void FUN_1e5ddcf122d(void)

{
  longlong in_RAX;
  byte in_CF;
  
  *(int *)(in_RAX + 0x34) = (*(int *)(in_RAX + 0x34) + -0x77) - (uint)in_CF;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}

