/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5ddbeec33
 * RVA: 0xFEEC33
 * Ghidra symbol: FUN_1e5ddbeec33
 * Signature: undefined FUN_1e5ddbeec33(void)
 */

/* WARNING: Control flow encountered bad instruction data */

void FUN_1e5ddbeec33(void)

{
  undefined4 in_EAX;
  
  out((short)((int)in_EAX >> 0x1f),(char)in_EAX);
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}

