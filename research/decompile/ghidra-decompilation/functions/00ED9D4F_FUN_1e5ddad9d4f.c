/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5ddad9d4f
 * RVA: 0xED9D4F
 * Ghidra symbol: FUN_1e5ddad9d4f
 * Signature: undefined FUN_1e5ddad9d4f(void)
 */

/* WARNING: Control flow encountered bad instruction data */

void FUN_1e5ddad9d4f(void)

{
  undefined4 in_EAX;
  undefined4 in_register_00000004;
  undefined4 unaff_ESP;
  
  LOCK();
  *(undefined4 *)(CONCAT44(in_register_00000004,in_EAX) + 0x35c95fb) = unaff_ESP;
  UNLOCK();
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}

