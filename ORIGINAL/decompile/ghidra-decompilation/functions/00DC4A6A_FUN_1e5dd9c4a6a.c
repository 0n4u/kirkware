/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd9c4a6a
 * RVA: 0xDC4A6A
 * Ghidra symbol: FUN_1e5dd9c4a6a
 * Signature: undefined FUN_1e5dd9c4a6a(void)
 */

/* WARNING: Control flow encountered bad instruction data */

void FUN_1e5dd9c4a6a(undefined8 param_1,undefined4 param_2)

{
  undefined4 in_EAX;
  undefined1 *unaff_RSI;
  undefined1 *unaff_RDI;
  
  *unaff_RDI = *unaff_RSI;
  *(undefined4 *)(unaff_RDI + 1) = in_EAX;
  in(0xf5);
  *(uint *)(unaff_RSI + 0x39) =
       *(uint *)(unaff_RSI + 0x39) & CONCAT31((int3)((uint)param_2 >> 8),0xe6);
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}

