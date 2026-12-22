/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5ddc96e26
 * RVA: 0x1096E26
 * Ghidra symbol: FUN_1e5ddc96e26
 * Signature: undefined FUN_1e5ddc96e26(void)
 */

/* WARNING: Control flow encountered bad instruction data */

void FUN_1e5ddc96e26(longlong param_1)

{
  uint *puVar1;
  int *in_RAX;
  int unaff_EBX;
  
  *in_RAX = *in_RAX + unaff_EBX;
  if (param_1 == 1) {
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
  puVar1 = (uint *)(((ulonglong)in_RAX & 0xffffffff) + 4);
  *puVar1 = *puVar1 << 0x1c | *puVar1 >> 4;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}

