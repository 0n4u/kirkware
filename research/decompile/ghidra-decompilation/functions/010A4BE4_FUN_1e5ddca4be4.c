/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5ddca4be4
 * RVA: 0x10A4BE4
 * Ghidra symbol: FUN_1e5ddca4be4
 * Signature: undefined FUN_1e5ddca4be4(void)
 */

/* WARNING: Control flow encountered bad instruction data */

void FUN_1e5ddca4be4(undefined8 param_1,undefined1 param_2)

{
  undefined8 in_RAX;
  byte unaff_BH;
  char in_SF;
  char in_OF;
  
  if (in_OF == in_SF) {
    LOCK();
    *(undefined1 *)(CONCAT71((int7)((ulonglong)in_RAX >> 8),(byte)in_RAX ^ unaff_BH) + -0x2a) =
         param_2;
    UNLOCK();
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}

