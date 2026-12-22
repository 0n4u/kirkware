/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dda87b4a
 * RVA: 0xE87B4A
 * Ghidra symbol: FUN_1e5dda87b4a
 * Signature: undefined FUN_1e5dda87b4a(void)
 */

/* WARNING: Control flow encountered bad instruction data */

void FUN_1e5dda87b4a(undefined8 param_1,uint param_2)

{
  ulonglong in_RAX;
  int unaff_EBP;
  bool in_ZF;
  char in_SF;
  char in_OF;
  
  if (!in_ZF && in_OF == in_SF) {
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
  in((short)((longlong)((ulonglong)param_2 << 0x20 | in_RAX & 0xffffffff) % (longlong)unaff_EBP));
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}

