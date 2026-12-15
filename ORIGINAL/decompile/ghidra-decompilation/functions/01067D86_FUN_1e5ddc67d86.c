/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5ddc67d86
 * RVA: 0x1067D86
 * Ghidra symbol: FUN_1e5ddc67d86
 * Signature: undefined FUN_1e5ddc67d86(void)
 */

/* WARNING: Control flow encountered bad instruction data */

void FUN_1e5ddc67d86(void)

{
  undefined4 unaff_EBX;
  longlong unaff_RBP;
  undefined4 *unaff_RDI;
  bool in_CF;
  
  if (in_CF) {
    thunk_FUN_1e5dd97d586();
    return;
  }
  LOCK();
  *(undefined4 *)(unaff_RBP + 0x27) = unaff_EBX;
  UNLOCK();
  *unaff_RDI = (int)unaff_RBP;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}

