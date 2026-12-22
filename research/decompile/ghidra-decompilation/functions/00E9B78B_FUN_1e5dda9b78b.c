/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dda9b78b
 * RVA: 0xE9B78B
 * Ghidra symbol: FUN_1e5dda9b78b
 * Signature: undefined FUN_1e5dda9b78b(void)
 */

/* WARNING: Control flow encountered bad instruction data */

void FUN_1e5dda9b78b(longlong param_1)

{
  undefined4 uVar1;
  
  uVar1 = func_0x01e57baf3d96();
  LOCK();
  *(undefined4 *)(param_1 + 0x7ab37d7f) = uVar1;
  UNLOCK();
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}

