/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5ddb196fb
 * RVA: 0xF196FB
 * Ghidra symbol: FUN_1e5ddb196fb
 * Signature: undefined FUN_1e5ddb196fb(void)
 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Heritage AFTER dead removal. Example location: s0xffffffffffffffd0 : 0x01e5ddb197ab */
/* WARNING: Restarted to delay deadcode elimination for space: stack */

void FUN_1e5ddb196fb(longlong param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4)

{
  longlong in_RAX;
  undefined4 unaff_EBX;
  char *unaff_RSI;
  char in_ZF;
  
  LOCK();
  *(undefined4 *)unaff_RSI = unaff_EBX;
  UNLOCK();
  param_1 = param_1 + -1;
  if (param_1 == 0 || in_ZF != '\0') {
    *(byte *)(in_RAX + -0x45) = ~*(byte *)(in_RAX + -0x45);
    *unaff_RSI = *unaff_RSI + (char)((ulonglong)param_1 >> 8);
    LOCK();
    UNLOCK();
    LOCK();
    UNLOCK();
    LOCK();
    UNLOCK();
    thunk_FUN_1e5dd995586(param_1,param_2,param_3,param_4);
    return;
  }
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}

