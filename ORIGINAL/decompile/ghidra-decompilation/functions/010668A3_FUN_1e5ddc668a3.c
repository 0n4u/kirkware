/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5ddc668a3
 * RVA: 0x10668A3
 * Ghidra symbol: FUN_1e5ddc668a3
 * Signature: undefined FUN_1e5ddc668a3(void)
 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Heritage AFTER dead removal. Example location: s0x00000000 : 0x01e5ddc66992 */
/* WARNING: Restarted to delay deadcode elimination for space: stack */

void FUN_1e5ddc668a3(undefined8 param_1,undefined8 param_2)

{
  byte bVar1;
  undefined8 unaff_RBX;
  longlong unaff_RDI;
  byte in_CF;
  
  bVar1 = (byte)((ulonglong)unaff_RBX >> 8);
  if (SBORROW1(DAT_6b2445a711cf2d26,'W') !=
      SBORROW1(DAT_6b2445a711cf2d26 + -0x57,
               CARRY1(bVar1,(&stack0xffffffffffffffd9)[unaff_RDI]) ||
               CARRY1(bVar1 + (&stack0xffffffffffffffd9)[unaff_RDI],in_CF))) {
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
  LOCK();
  UNLOCK();
  LOCK();
  UNLOCK();
  LOCK();
  UNLOCK();
  LOCK();
  UNLOCK();
  LOCK();
  UNLOCK();
  thunk_FUN_1e5dd97d586(param_1,param_2);
  return;
}

