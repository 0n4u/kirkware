/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dda7f52e
 * RVA: 0xE7F52E
 * Ghidra symbol: FUN_1e5dda7f52e
 * Signature: undefined FUN_1e5dda7f52e(void)
 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_1e5dda7f52e(void)

{
  byte in_AL;
  int unaff_EBX;
  undefined8 unaff_RBP;
  int *unaff_RSI;
  byte in_CF;
  
  if ((int)(unaff_EBX + *unaff_RSI + (uint)in_CF) < 0) {
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
  out(0x65,in_AL ^ 0x8a);
  FUN_1e5ddbfd0b9(unaff_RBP,_DAT_00000058);
  return;
}

