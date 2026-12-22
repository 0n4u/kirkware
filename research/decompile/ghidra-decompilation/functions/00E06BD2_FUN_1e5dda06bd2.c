/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dda06bd2
 * RVA: 0xE06BD2
 * Ghidra symbol: FUN_1e5dda06bd2
 * Signature: undefined FUN_1e5dda06bd2(void)
 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Heritage AFTER dead removal. Example location: s0xffffffffffffffe8 : 0x01e5ddb487bb */
/* WARNING: Restarted to delay deadcode elimination for space: stack */

void FUN_1e5dda06bd2(longlong param_1,undefined8 param_2)

{
  undefined1 in_AL;
  undefined1 uVar1;
  int *unaff_RSI;
  int *unaff_RDI;
  undefined8 **ppuStack_28;
  
  if (param_1 != 1 && *unaff_RSI != *unaff_RDI) {
    *(undefined1 *)(unaff_RDI + 1) = in_AL;
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
  if (param_1 + -2 == 0) {
    uVar1 = in((short)param_2);
    out((short)param_2,uVar1);
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
  LOCK();
  UNLOCK();
  ppuStack_28 = &ppuStack_28;
  thunk_FUN_1e5dd995586(param_1 + -2,param_2);
  return;
}

