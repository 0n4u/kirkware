/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dda797a0
 * RVA: 0xE797A0
 * Ghidra symbol: FUN_1e5dda797a0
 * Signature: undefined FUN_1e5dda797a0(void)
 */

/* WARNING: Control flow encountered bad instruction data */

void FUN_1e5dda797a0(void)

{
  byte bVar1;
  undefined8 in_RAX;
  longlong unaff_RBP;
  
  bVar1 = (byte)((ulonglong)in_RAX >> 8) | *(byte *)(unaff_RBP + 0x46);
  out(0xe1,(int)CONCAT62((int6)((ulonglong)in_RAX >> 0x10),CONCAT11(bVar1,(char)in_RAX)));
  if (bVar1 == 0) {
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}

