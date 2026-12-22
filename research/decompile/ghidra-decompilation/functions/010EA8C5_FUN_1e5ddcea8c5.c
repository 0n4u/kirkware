/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5ddcea8c5
 * RVA: 0x10EA8C5
 * Ghidra symbol: FUN_1e5ddcea8c5
 * Signature: undefined FUN_1e5ddcea8c5(void)
 */

/* WARNING: Control flow encountered bad instruction data */

void FUN_1e5ddcea8c5(undefined8 param_1)

{
  ulonglong unaff_RSI;
  char in_SF;
  char in_OF;
  
  if (in_OF == in_SF) {
    *(char *)(unaff_RSI - 0x4d) = *(char *)(unaff_RSI - 0x4d) - (char)((ulonglong)param_1 >> 8);
    FUN_1e5ddcea8c5(unaff_RSI & 0xffffffff);
    return;
  }
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}

