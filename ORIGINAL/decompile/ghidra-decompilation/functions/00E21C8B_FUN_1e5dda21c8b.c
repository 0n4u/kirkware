/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dda21c8b
 * RVA: 0xE21C8B
 * Ghidra symbol: FUN_1e5dda21c8b
 * Signature: undefined FUN_1e5dda21c8b(void)
 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Instruction at (ram,0x01e5dda21c93) overlaps instruction at (ram,0x01e5dda21c91)
    */

void FUN_1e5dda21c8b(void)

{
  uint uVar1;
  ulonglong in_RAX;
  char in_SF;
  char in_OF;
  
  if (in_OF == in_SF) {
    *(int *)(in_RAX + 0x26) = *(int *)(in_RAX + 0x26) << 1;
    do {
      uVar1 = (int)in_RAX + 0x1566d4e5;
      in_RAX = (ulonglong)uVar1;
    } while ((POPCOUNT(uVar1 & 0xff) & 1U) != 0);
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}

