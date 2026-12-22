/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dda7b2a9
 * RVA: 0xE7B2A9
 * Ghidra symbol: FUN_1e5dda7b2a9
 * Signature: undefined FUN_1e5dda7b2a9(void)
 */

/* WARNING: Control flow encountered bad instruction data */

void FUN_1e5dda7b2a9(longlong param_1,undefined2 param_2)

{
  undefined4 in_EAX;
  
  out(param_2,in_EAX);
  in(0x10);
  if (param_1 == 1) {
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}

