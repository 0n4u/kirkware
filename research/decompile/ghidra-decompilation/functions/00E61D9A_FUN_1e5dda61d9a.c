/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dda61d9a
 * RVA: 0xE61D9A
 * Ghidra symbol: FUN_1e5dda61d9a
 * Signature: undefined FUN_1e5dda61d9a(void)
 */

/* WARNING: Control flow encountered bad instruction data */

void FUN_1e5dda61d9a(void)

{
  undefined4 in_EAX;
  undefined4 *unaff_RSI;
  undefined4 *unaff_RDI;
  
  out(0x2b,in_EAX);
  *unaff_RDI = in_EAX;
  unaff_RDI[1] = *unaff_RSI;
  out(0x81,in_EAX);
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}

