/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dda6aea9
 * RVA: 0xE6AEA9
 * Ghidra symbol: FUN_1e5dda6aea9
 * Signature: undefined FUN_1e5dda6aea9(void)
 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Heritage AFTER dead removal. Example location: s0xffffffffffff2b4e : 0x01e5dda6afce */
/* WARNING: Restarted to delay deadcode elimination for space: stack */

void FUN_1e5dda6aea9(longlong param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4)

{
  undefined1 uVar1;
  int iVar2;
  undefined4 in_EAX;
  undefined1 *unaff_RDI;
  byte in_CF;
  unkbyte10 in_ST2;
  
  iVar2 = *(int *)(param_1 + -0x56);
  ffree(in_ST2);
  uVar1 = in((short)param_2);
  *unaff_RDI = uVar1;
  if (param_1 + -1 == 0 || (int)&stack0xfffffffffffffff8 - iVar2 != (uint)in_CF) {
    out((short)param_2,in_EAX);
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
  LOCK();
  UNLOCK();
  LOCK();
  UNLOCK();
  LOCK();
  UNLOCK();
  thunk_FUN_1e5dd97d586(param_1 + -1,param_2,param_3,param_4);
  return;
}

