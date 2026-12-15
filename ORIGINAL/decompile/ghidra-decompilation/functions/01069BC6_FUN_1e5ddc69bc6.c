/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5ddc69bc6
 * RVA: 0x1069BC6
 * Ghidra symbol: FUN_1e5ddc69bc6
 * Signature: undefined FUN_1e5ddc69bc6(void)
 */

/* WARNING: Control flow encountered bad instruction data */

void FUN_1e5ddc69bc6(void)

{
  byte bVar1;
  longlong unaff_RSI;
  undefined1 in_CF;
  
  bVar1 = *(byte *)(unaff_RSI + -0x1a78e58a);
  *(byte *)(unaff_RSI + -0x1a78e58a) = (byte)(CONCAT11(in_CF,bVar1) >> 7) | bVar1 << 2;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}

