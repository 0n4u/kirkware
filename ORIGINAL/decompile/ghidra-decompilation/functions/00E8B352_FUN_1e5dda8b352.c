/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dda8b352
 * RVA: 0xE8B352
 * Ghidra symbol: FUN_1e5dda8b352
 * Signature: undefined FUN_1e5dda8b352(void)
 */

/* WARNING: Control flow encountered bad instruction data */

void FUN_1e5dda8b352(longlong param_1,longlong param_2)

{
  code *pcVar1;
  longlong unaff_RBX;
  undefined1 *unaff_RSI;
  char in_CF;
  
  in((short)param_2);
  if (param_1 == 0) {
    pcVar1 = (code *)swi(0xd8);
    (*pcVar1)();
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
  out(*unaff_RSI,(short)param_2);
  *(char *)(param_2 + -0x3530e020) =
       (*(char *)(param_2 + -0x3530e020) - (char)((ulonglong)param_1 >> 8)) - in_CF;
  if (param_1 != 0) {
    *(byte *)(unaff_RBX + -0x311143a1) =
         *(byte *)(unaff_RBX + -0x311143a1) ^ (byte)((ulonglong)param_2 >> 8);
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
  pcVar1 = (code *)swi(1);
  (*pcVar1)();
  return;
}

