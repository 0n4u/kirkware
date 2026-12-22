/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5ddbef162
 * RVA: 0xFEF162
 * Ghidra symbol: FUN_1e5ddbef162
 * Signature: undefined FUN_1e5ddbef162(void)
 */

/* WARNING: Control flow encountered bad instruction data */

void FUN_1e5ddbef162(longlong param_1)

{
  longlong in_RAX;
  undefined8 unaff_retaddr;
  
  *(uint *)(param_1 + -0xb) = *(uint *)(param_1 + -0xb) | 0xd;
  *(undefined8 *)(in_RAX + 0x3eafcdc9) = unaff_retaddr;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}

