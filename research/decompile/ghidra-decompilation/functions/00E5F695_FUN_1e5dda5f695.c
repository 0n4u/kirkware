/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dda5f695
 * RVA: 0xE5F695
 * Ghidra symbol: FUN_1e5dda5f695
 * Signature: undefined FUN_1e5dda5f695(void)
 */

/* WARNING: Control flow encountered bad instruction data */

void FUN_1e5dda5f695(undefined4 param_1)

{
  longlong unaff_RBX;
  longlong unaff_RSI;
  undefined8 unaff_RDI;
  byte in_CF;
  
  LOCK();
  *(undefined4 *)(unaff_RSI + 0x6d) = param_1;
  UNLOCK();
  *(uint *)(unaff_RBX + -0x16feffff) = *(uint *)(unaff_RBX + -0x16feffff) << 1 | (uint)in_CF;
  uRam00000000692ee2ba = unaff_RDI;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}

