/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dda7ccc6
 * RVA: 0xE7CCC6
 * Ghidra symbol: FUN_1e5dda7ccc6
 * Signature: undefined FUN_1e5dda7ccc6(void)
 */

/* WARNING: Control flow encountered bad instruction data */

void FUN_1e5dda7ccc6(longlong param_1)

{
  code *pcVar1;
  int in_EAX;
  undefined4 *unaff_RSI;
  undefined4 *unaff_RDI;
  bool in_CF;
  bool in_ZF;
  
  if (in_CF || in_ZF) {
    if ((uint)param_1 >> ((byte)param_1 & 0x1f) == 1 || in_EAX + -0x51939695 != 0) {
      pcVar1 = (code *)swi(3);
      (*pcVar1)();
      return;
    }
    *unaff_RDI = *unaff_RSI;
    DAT_9bf979ceccf32a70 = (char)(in_EAX + -0x51939695);
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
  if (param_1 == 1 || in_ZF == false) {
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
  *(int *)(param_1 + 0x4261a412) = *(int *)(param_1 + 0x4261a412) + (int)unaff_RDI;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}

