/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dda70600
 * RVA: 0xE70600
 * Ghidra symbol: FUN_1e5dda70600
 * Signature: undefined FUN_1e5dda70600(void)
 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Heritage AFTER dead removal. Example location: s0xffffffffffffffb8 : 0x01e5dda7072d */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Restarted to delay deadcode elimination for space: stack */

void FUN_1e5dda70600(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4)

{
  int in_EAX;
  int unaff_EBP;
  longlong unaff_RDI;
  
  if (in_EAX == 0x3dfa640e) {
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
  *(int *)(unaff_RDI + -0x12) =
       *(int *)(unaff_RDI + -0x12) + unaff_EBP + (uint)(0xe6a7d29f < _DAT_19582d60);
  LOCK();
  UNLOCK();
  LOCK();
  UNLOCK();
  LOCK();
  UNLOCK();
  LOCK();
  UNLOCK();
  thunk_FUN_1e5dd997586((byte)param_1 ^ (byte)((ulonglong)param_1 >> 8),param_2,param_3,param_4);
  return;
}

