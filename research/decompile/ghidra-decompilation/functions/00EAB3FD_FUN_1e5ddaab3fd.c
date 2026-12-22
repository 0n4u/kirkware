/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5ddaab3fd
 * RVA: 0xEAB3FD
 * Ghidra symbol: FUN_1e5ddaab3fd
 * Signature: undefined FUN_1e5ddaab3fd(void)
 */

/* WARNING: Control flow encountered bad instruction data */

void FUN_1e5ddaab3fd(byte param_1)

{
  byte bVar1;
  undefined4 in_EAX;
  longlong unaff_RSI;
  uint *unaff_RDI;
  bool in_CF;
  bool in_PF;
  char in_AF;
  char in_ZF;
  char in_SF;
  
  if (!in_PF) {
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
  if (in_CF) {
    *(char *)(unaff_RSI + 1) = *(char *)(unaff_RSI + 1) >> (param_1 & 0x1f);
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
  bVar1 = in_SF << 7 | in_ZF << 6 | in_AF << 4 | in_PF << 2;
  *unaff_RDI = CONCAT22((short)((uint)in_EAX >> 0x10),CONCAT11(bVar1,(char)in_EAX)) | 0x200;
  *(char *)((longlong)unaff_RDI + -0x3f) = *(char *)((longlong)unaff_RDI + -0x3f) - (bVar1 | 2);
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}

