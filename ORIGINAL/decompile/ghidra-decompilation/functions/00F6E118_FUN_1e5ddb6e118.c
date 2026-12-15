/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5ddb6e118
 * RVA: 0xF6E118
 * Ghidra symbol: FUN_1e5ddb6e118
 * Signature: undefined FUN_1e5ddb6e118(void)
 */

/* WARNING: Control flow encountered bad instruction data */

void FUN_1e5ddb6e118(void)

{
  undefined8 in_RAX;
  byte *pbVar1;
  byte in_CF;
  char in_PF;
  char in_AF;
  char in_ZF;
  char in_SF;
  
  pbVar1 = (byte *)((ulonglong)
                    (((int)CONCAT62((int6)((ulonglong)in_RAX >> 0x10),
                                    CONCAT11(in_SF << 7 | in_ZF << 6 | in_AF << 4 | in_PF << 2 | 2U
                                             | in_CF,(char)in_RAX)) + 0x4bd7f0b5) - (uint)in_CF) &
                   0xffffffffffffff60);
  *pbVar1 = *pbVar1 | (byte)pbVar1;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}

