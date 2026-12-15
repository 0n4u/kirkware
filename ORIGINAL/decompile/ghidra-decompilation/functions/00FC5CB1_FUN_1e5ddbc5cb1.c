/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5ddbc5cb1
 * RVA: 0xFC5CB1
 * Ghidra symbol: FUN_1e5ddbc5cb1
 * Signature: undefined FUN_1e5ddbc5cb1(void)
 */

/* WARNING: Control flow encountered bad instruction data */

void FUN_1e5ddbc5cb1(longlong param_1,undefined8 param_2,undefined8 param_3,longlong *param_4)

{
  char in_AL;
  byte bVar1;
  undefined8 unaff_RSI;
  longlong unaff_RDI;
  
  bVar1 = in_AL - 0x24;
  if (param_1 == 1 || bVar1 == 0) {
    *(int *)(unaff_RDI + 0x48) = *(int *)(unaff_RDI + 0x48) + 1;
    thunk_FUN_1e5dd97d586();
    return;
  }
  if (bVar1 != 0) {
    *(undefined8 *)((-(ulonglong)((bVar1 & 0xca) < 0x5e) - *param_4) + 0x72) = unaff_RSI;
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
  return;
}

