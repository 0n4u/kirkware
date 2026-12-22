/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5ddc6b7d2
 * RVA: 0x106B7D2
 * Ghidra symbol: FUN_1e5ddc6b7d2
 * Signature: undefined FUN_1e5ddc6b7d2(void)
 */

/* WARNING: Control flow encountered bad instruction data */

void FUN_1e5ddc6b7d2(longlong param_1)

{
  undefined4 unaff_ESI;
  
  LOCK();
  *(undefined4 *)(param_1 + 0x754b7ec7) = unaff_ESI;
  UNLOCK();
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}

