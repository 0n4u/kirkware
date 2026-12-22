/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dda9c605
 * RVA: 0xE9C605
 * Ghidra symbol: FUN_1e5dda9c605
 * Signature: undefined FUN_1e5dda9c605(void)
 */

/* WARNING: Control flow encountered bad instruction data */

void FUN_1e5dda9c605(longlong param_1)

{
  char *unaff_RSI;
  longlong unaff_RDI;
  bool bVar1;
  
  bVar1 = *unaff_RSI == *(char *)(unaff_RDI + 1);
  func_0x01e5ede39450();
  if (!bVar1) {
    out(0x37,(char)*(undefined4 *)(unaff_RSI + 5) + '\x05');
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
  if (param_1 == 1) {
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}

