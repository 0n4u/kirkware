/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dda3101c
 * RVA: 0xE3101C
 * Ghidra symbol: FUN_1e5dda3101c
 * Signature: undefined FUN_1e5dda3101c(void)
 */

/* WARNING: Control flow encountered bad instruction data */

void FUN_1e5dda3101c(undefined8 param_1,longlong param_2)

{
  uint in_EAX;
  
  *(uint *)(param_2 + -0x56622a4f) = *(uint *)(param_2 + -0x56622a4f) ^ in_EAX;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}

