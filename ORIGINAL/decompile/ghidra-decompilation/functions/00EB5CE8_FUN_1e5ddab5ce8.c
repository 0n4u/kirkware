/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5ddab5ce8
 * RVA: 0xEB5CE8
 * Ghidra symbol: FUN_1e5ddab5ce8
 * Signature: undefined FUN_1e5ddab5ce8(void)
 */

/* WARNING: Control flow encountered bad instruction data */

void FUN_1e5ddab5ce8(undefined8 param_1)

{
  longlong in_RAX;
  
  *(char *)(in_RAX + -0x128ae092) =
       *(char *)(in_RAX + -0x128ae092) - (char)((ulonglong)param_1 >> 8);
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}

