/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5ddb5acd0
 * RVA: 0xF5ACD0
 * Ghidra symbol: FUN_1e5ddb5acd0
 * Signature: undefined FUN_1e5ddb5acd0(void)
 */

/* WARNING: Control flow encountered bad instruction data */

void FUN_1e5ddb5acd0(longlong param_1,longlong param_2)

{
  undefined4 *puVar1;
  char in_AL;
  undefined1 *unaff_RSI;
  undefined1 *unaff_RDI;
  
  puVar1 = (undefined4 *)(unaff_RSI + 1);
  *unaff_RDI = *unaff_RSI;
  if (!SBORROW1(in_AL,-0x65)) {
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
  while (param_1 != 0) {
    param_1 = param_1 + -1;
    out(*puVar1,CONCAT11((byte)((ulonglong)param_2 >> 8) | *(byte *)(param_2 + -0x11895b8e),
                         (char)param_2));
    puVar1 = puVar1 + 1;
  }
  if (in_AL < -100) {
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}

