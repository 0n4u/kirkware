/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dda6b8b3
 * RVA: 0xE6B8B3
 * Ghidra symbol: FUN_1e5dda6b8b3
 * Signature: undefined FUN_1e5dda6b8b3(void)
 */

/* WARNING: Control flow encountered bad instruction data */

void FUN_1e5dda6b8b3(longlong param_1,char param_2)

{
  int *piVar1;
  uint unaff_EBX;
  longlong unaff_RSI;
  longlong unaff_RDI;
  float10 in_ST0;
  
  in(0xe);
  *(float *)(unaff_RSI + 0x3f) = (float)in_ST0;
  LOCK();
  *(char *)((ulonglong)(uint)(*(int *)(unaff_RDI + 0x50244411 + param_1) * 0xa9d37e9) - 0x6d) =
       (char)param_1;
  UNLOCK();
  if ((char)(param_2 + (char)param_1) == '\0') {
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
  piVar1 = (int *)(ulonglong)unaff_EBX;
  *piVar1 = *piVar1 + unaff_EBX;
  *piVar1 = *piVar1 + unaff_EBX;
  func_0x01e65d659623();
  do {
                    /* WARNING: Do nothing block with infinite loop */
  } while( true );
}

