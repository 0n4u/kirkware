/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5ddab0652
 * RVA: 0xEB0652
 * Ghidra symbol: FUN_1e5ddab0652
 * Signature: undefined FUN_1e5ddab0652(void)
 */

/* WARNING: Control flow encountered bad instruction data */

void FUN_1e5ddab0652(void)

{
  undefined4 *unaff_RSI;
  undefined4 *unaff_RDI;
  longlong in_R10;
  undefined1 in_XMM4 [16];
  undefined1 unaff_XMM13 [16];
  
  vblendvpd_avx(in_XMM4,*(undefined1 (*) [16])(in_R10 + 0x21f17197),unaff_XMM13);
  *unaff_RDI = *unaff_RSI;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}

