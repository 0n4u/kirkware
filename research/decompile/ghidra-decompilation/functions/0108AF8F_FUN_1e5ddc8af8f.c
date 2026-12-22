/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5ddc8af8f
 * RVA: 0x108AF8F
 * Ghidra symbol: FUN_1e5ddc8af8f
 * Signature: undefined FUN_1e5ddc8af8f(void)
 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Heritage AFTER dead removal. Example location: s0xffffffffffffffd8 : 0x01e5ddc8b014 */
/* WARNING: Restarted to delay deadcode elimination for space: stack */

void FUN_1e5ddc8af8f(longlong param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4)

{
  byte unaff_BL;
  longlong unaff_RBP;
  char in_ZF;
  
  if (param_1 + -1 == 0 || in_ZF != '\0') {
    LOCK();
    UNLOCK();
    LOCK();
    UNLOCK();
    LOCK();
    UNLOCK();
    thunk_FUN_1e5dd9a3586(param_1 + -1,param_2,param_3,param_4);
    return;
  }
  *(byte *)(unaff_RBP + -0x4e) = *(byte *)(unaff_RBP + -0x4e) ^ unaff_BL;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}

