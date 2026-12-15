/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd9d5880
 * RVA: 0xDD5880
 * Ghidra symbol: FUN_1e5dd9d5880
 * Signature: undefined FUN_1e5dd9d5880(void)
 */

/* WARNING: Control flow encountered bad instruction data */

void FUN_1e5dd9d5880(longlong param_1,char param_2)

{
  char *pcVar1;
  char *in_RAX;
  longlong unaff_RBP;
  longlong unaff_RSI;
  bool in_PF;
  
  if (!in_PF) {
    pcVar1 = (char *)(param_1 + unaff_RBP * 8);
    *pcVar1 = *pcVar1 + (char)((ulonglong)param_1 >> 8);
    *(char *)(unaff_RSI + 0x7c) = *(char *)(unaff_RSI + 0x7c) + param_2;
    *in_RAX = *in_RAX + (char)in_RAX;
    *in_RAX = *in_RAX + (char)in_RAX;
    in(0);
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
                    /* WARNING: Could not recover jumptable at 0x01e5dd9d586b. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(unaff_RSI + -0x1b000008))();
  return;
}

