/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd9fed3b
 * RVA: 0xDFED3B
 * Ghidra symbol: FUN_1e5dd9fed3b
 * Signature: undefined FUN_1e5dd9fed3b(void)
 */

/* WARNING: Control flow encountered bad instruction data */

void FUN_1e5dd9fed3b(longlong param_1)

{
  int in_EAX;
  bool in_ZF;
  
  if (param_1 == 1) {
    FUN_1e5ddb5c10c();
    return;
  }
  out(0x18,(char)in_EAX);
  if (!in_ZF) {
    (&stack0x00000000)[(ulonglong)(uint)(in_EAX >> 0x1f) * 8] =
         (&stack0x00000000)[(ulonglong)(uint)(in_EAX >> 0x1f) * 8] - (char)in_EAX;
  }
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}

