/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dda87d4b
 * RVA: 0xE87D4B
 * Ghidra symbol: FUN_1e5dda87d4b
 * Signature: undefined FUN_1e5dda87d4b(void)
 */

/* WARNING: Control flow encountered bad instruction data */

void FUN_1e5dda87d4b(undefined8 param_1,undefined1 param_2,undefined8 param_3)

{
  undefined4 unaff_EBP;
  bool in_ZF;
  char in_SF;
  char in_OF;
  undefined8 unaff_retaddr;
  
  if (!in_ZF && in_OF == in_SF) {
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
  thunk_FUN_1e5dd970b70(unaff_EBP,param_2,param_3,unaff_retaddr);
  return;
}

