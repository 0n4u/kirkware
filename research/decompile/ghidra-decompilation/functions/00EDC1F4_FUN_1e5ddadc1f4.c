/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5ddadc1f4
 * RVA: 0xEDC1F4
 * Ghidra symbol: FUN_1e5ddadc1f4
 * Signature: undefined FUN_1e5ddadc1f4(void)
 */

/* WARNING: Control flow encountered bad instruction data */

void FUN_1e5ddadc1f4(undefined1 param_1,undefined8 param_2)

{
  uint in_EAX;
  longlong unaff_RDI;
  bool in_PF;
  
  if (!in_PF) {
    *(undefined8 *)((ulonglong)in_EAX - 8) = param_2;
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
  LOCK();
  *(undefined1 *)(unaff_RDI + 1) = param_1;
  UNLOCK();
  out(0xb5,(char)in_EAX);
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}

