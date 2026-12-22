/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5ddc74637
 * RVA: 0x1074637
 * Ghidra symbol: FUN_1e5ddc74637
 * Signature: undefined FUN_1e5ddc74637(void)
 */

/* WARNING: Control flow encountered bad instruction data */

void FUN_1e5ddc74637(longlong param_1,uint param_2)

{
  undefined1 *puVar1;
  undefined4 *unaff_RSI;
  undefined4 *unaff_RDI;
  undefined8 unaff_R12;
  undefined8 *unaff_retaddr;
  
  *unaff_RDI = *unaff_RSI;
  if (param_2 < (uint)param_1) {
    LOCK();
    UNLOCK();
    *(undefined8 *)((ulonglong)&stack0x00000000 & 0xffffffff) = unaff_R12;
    puVar1 = (undefined1 *)unaff_retaddr;
    unaff_retaddr = (undefined8 *)((ulonglong)&stack0x00000000 & 0xffffffff) + 1;
  }
  else {
    puVar1 = (undefined1 *)(param_1 + -1);
    if (puVar1 == (undefined1 *)0x0 || (uint)param_1 == param_2) {
                    /* WARNING: Bad instruction - Truncating control flow here */
      halt_baddata();
    }
  }
  *unaff_retaddr = 0x336daf;
  thunk_FUN_1e5dd97d586(puVar1);
  return;
}

