/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dda3a966
 * RVA: 0xE3A966
 * Ghidra symbol: FUN_1e5dda3a966
 * Signature: undefined FUN_1e5dda3a966(void)
 */

/* WARNING: Control flow encountered bad instruction data */

void FUN_1e5dda3a966(longlong param_1,longlong param_2)

{
  undefined4 in_EAX;
  undefined4 unaff_EBX;
  undefined4 *unaff_retaddr;
  
  LOCK();
  *(char *)(param_1 + -0x26) = (char)param_1;
  UNLOCK();
  *unaff_retaddr = in_EAX;
  *(byte *)(param_2 + -0x4cf0590b) = *(byte *)(param_2 + -0x4cf0590b) ^ (byte)((uint)unaff_EBX >> 8)
  ;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}

