/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dda3de07
 * RVA: 0xE3DE07
 * Ghidra symbol: FUN_1e5dda3de07
 * Signature: undefined FUN_1e5dda3de07(void)
 */

/* WARNING: Control flow encountered bad instruction data */

void FUN_1e5dda3de07(void)

{
  int *piVar1;
  undefined8 in_RAX;
  longlong unaff_RBP;
  undefined1 *unaff_RSI;
  longlong unaff_RDI;
  
  piVar1 = (int *)(unaff_RBP + -0x1cd7d23e + unaff_RDI * 4);
  *piVar1 = (*piVar1 - ((int)unaff_RSI + 1)) -
            (uint)(0xffffffff84632177 < CONCAT71((int7)((ulonglong)in_RAX >> 8),*unaff_RSI));
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}

