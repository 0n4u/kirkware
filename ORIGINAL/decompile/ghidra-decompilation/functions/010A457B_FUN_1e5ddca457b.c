/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5ddca457b
 * RVA: 0x10A457B
 * Ghidra symbol: FUN_1e5ddca457b
 * Signature: undefined FUN_1e5ddca457b(void)
 */

/* WARNING: Control flow encountered bad instruction data */

ulonglong FUN_1e5ddca457b(longlong param_1,undefined2 param_2)

{
  uint *puVar1;
  ulonglong in_RAX;
  undefined1 *unaff_RBX;
  longlong unaff_RSI;
  char *unaff_RDI;
  bool in_ZF;
  char in_SF;
  char in_OF;
  float10 in_ST0;
  undefined1 auStackX_10 [24];
  
  if (in_ZF || in_OF != in_SF) {
    *(short *)(param_1 + 5) = (short)in_ST0;
    return in_RAX;
  }
  puVar1 = (uint *)(unaff_RSI + 0x51cbfca9);
  *puVar1 = *puVar1 | 0x51;
  out(param_2,(int)in_RAX);
  if (-1 < (int)*puVar1) {
    if (*puVar1 == 0) {
      *(int *)(unaff_RSI + 0x6f) = *(int *)(unaff_RSI + 0x6f) >> 0x10;
                    /* WARNING: Bad instruction - Truncating control flow here */
      halt_baddata();
    }
    *(int *)(in_RAX - 0x5c) =
         *(int *)(in_RAX - 0x5c) + (int)unaff_RDI + (uint)((in_RAX & 0x100) != 0);
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
  LOCK();
  *unaff_RBX = (char)param_1;
  UNLOCK();
  if (*unaff_RDI <= (char)in_RAX) {
    return (ulonglong)auStackX_10 & 0xffffffff;
  }
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}

