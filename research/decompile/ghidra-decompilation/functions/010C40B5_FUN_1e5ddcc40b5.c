/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5ddcc40b5
 * RVA: 0x10C40B5
 * Ghidra symbol: FUN_1e5ddcc40b5
 * Signature: undefined FUN_1e5ddcc40b5(void)
 */

/* WARNING: Control flow encountered bad instruction data */

void FUN_1e5ddcc40b5(longlong param_1)

{
  code *pcVar1;
  char cVar2;
  undefined4 in_EAX;
  undefined8 unaff_RBX;
  longlong unaff_RSI;
  longlong unaff_RDI;
  bool in_PF;
  char in_ZF;
  float10 in_ST0;
  
  if (in_PF) {
    if (param_1 == 1 || in_ZF != '\0') {
      out(0x48,in_EAX);
                    /* WARNING: Bad instruction - Truncating control flow here */
      halt_baddata();
    }
    thunk_FUN_1e5dd9a3586();
    return;
  }
  *(byte *)(unaff_RSI + -0x5e19c956) =
       *(byte *)(unaff_RSI + -0x5e19c956) & (byte)((ulonglong)param_1 >> 8);
  cVar2 = func_0x01e599b197fb();
  *(byte *)(unaff_RDI + -0x61) = *(byte *)(unaff_RDI + -0x61) | (byte)((ulonglong)unaff_RBX >> 8);
  fsin((float10)*(int *)(unaff_RDI + -0x23) - in_ST0);
  if ((POPCOUNT(cVar2 + 'D') & 1U) == 0) {
    out(0xd8,cVar2 + 'D');
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}

