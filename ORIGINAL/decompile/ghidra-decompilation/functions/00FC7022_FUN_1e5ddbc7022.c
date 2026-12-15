/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5ddbc7022
 * RVA: 0xFC7022
 * Ghidra symbol: FUN_1e5ddbc7022
 * Signature: undefined FUN_1e5ddbc7022(void)
 */

/* WARNING: Control flow encountered bad instruction data */

void FUN_1e5ddbc7022(void)

{
  byte in_AL;
  bool in_CF;
  bool in_ZF;
  
  if ((!in_CF && !in_ZF) && (in_CF || in_ZF)) {
    if ((POPCOUNT(in_AL & 0xb8) & 1U) == 0) {
                    /* WARNING: Bad instruction - Truncating control flow here */
      halt_baddata();
    }
    if (-1 < (char)(in_AL & 0xb8)) {
                    /* WARNING: Bad instruction - Truncating control flow here */
      halt_baddata();
    }
  }
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}

