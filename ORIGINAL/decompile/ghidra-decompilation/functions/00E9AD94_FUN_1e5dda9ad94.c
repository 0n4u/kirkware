/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dda9ad94
 * RVA: 0xE9AD94
 * Ghidra symbol: FUN_1e5dda9ad94
 * Signature: undefined FUN_1e5dda9ad94(void)
 */

/* WARNING: Control flow encountered bad instruction data */

void FUN_1e5dda9ad94(void)

{
  uint *puVar1;
  uint in_EAX;
  undefined4 in_register_00000004;
  
  puVar1 = (uint *)(CONCAT44(in_register_00000004,in_EAX) + -0x310cac39);
  *puVar1 = *puVar1 ^ in_EAX;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}

