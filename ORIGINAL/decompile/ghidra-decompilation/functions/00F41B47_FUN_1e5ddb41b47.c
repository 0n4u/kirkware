/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5ddb41b47
 * RVA: 0xF41B47
 * Ghidra symbol: FUN_1e5ddb41b47
 * Signature: undefined FUN_1e5ddb41b47(void)
 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Instruction at (ram,0x01e5ddb41bde) overlaps instruction at (ram,0x01e5ddb41bdb)
    */
/* WARNING: Removing unreachable block (ram,0x01e5ddb41bae) */
/* WARNING: Removing unreachable block (ram,0x01e5ddb41bde) */
/* WARNING: Removing unreachable block (ram,0x01e5ddb41bba) */

void FUN_1e5ddb41b47(void)

{
  uint in_EAX;
  
  if ((char)((byte)(in_EAX ^ 0x860c1ca1) ^ (byte)((in_EAX ^ 0x860c1ca1) >> 8)) < '\x01') {
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
  return;
}

