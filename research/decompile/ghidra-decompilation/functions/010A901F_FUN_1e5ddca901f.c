/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5ddca901f
 * RVA: 0x10A901F
 * Ghidra symbol: FUN_1e5ddca901f
 * Signature: undefined FUN_1e5ddca901f(void)
 */

/* WARNING: Control flow encountered bad instruction data */

void FUN_1e5ddca901f(void)

{
  code *pcVar1;
  int in_EAX;
  longlong unaff_RSI;
  uint *unaff_RDI;
  
  if (*unaff_RDI <= (in_EAX + 0x59a79ddfU | 8)) {
    *(undefined1 *)(unaff_RSI + 0x61) = 0x83;
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
  pcVar1 = (code *)swi(1);
  (*pcVar1)();
  return;
}

