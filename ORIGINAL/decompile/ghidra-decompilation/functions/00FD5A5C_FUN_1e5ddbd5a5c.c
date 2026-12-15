/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5ddbd5a5c
 * RVA: 0xFD5A5C
 * Ghidra symbol: FUN_1e5ddbd5a5c
 * Signature: undefined FUN_1e5ddbd5a5c(void)
 */

/* WARNING: Control flow encountered bad instruction data */

void FUN_1e5ddbd5a5c(void)

{
  code *pcVar1;
  ulonglong unaff_RBX;
  bool in_CF;
  char in_SF;
  char in_OF;
  
  if (in_CF) {
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
  if (in_OF != in_SF) {
    *(ulonglong *)((ulonglong)((uint)&stack0x00000000 ^ 0x5ab2a804) - 8) =
         CONCAT62((int6)((unaff_RBX & 0xffffffff) >> 0x10),
                  CONCAT11(0xd8,(char)(unaff_RBX & 0xffffffff)));
    pcVar1 = (code *)swi(1);
    (*pcVar1)();
    return;
  }
  in(0x7e);
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}

