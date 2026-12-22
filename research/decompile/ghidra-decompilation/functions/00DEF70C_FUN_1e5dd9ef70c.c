/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd9ef70c
 * RVA: 0xDEF70C
 * Ghidra symbol: FUN_1e5dd9ef70c
 * Signature: undefined FUN_1e5dd9ef70c(void)
 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Heritage AFTER dead removal. Example location: s0x00000010 : 0x01e5dd9ef7f0 */
/* WARNING: Restarted to delay deadcode elimination for space: stack */

void FUN_1e5dd9ef70c(longlong param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4)

{
  byte *pbVar1;
  longlong unaff_RBX;
  undefined1 *unaff_RSI;
  undefined1 *unaff_RDI;
  byte unaff_R14B;
  bool in_CF;
  bool in_ZF;
  char in_SF;
  char in_OF;
  undefined8 unaff_retaddr;
  
  pbVar1 = unaff_RDI + 1;
  *unaff_RDI = *unaff_RSI;
  if (param_1 != 1) {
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
    thunk_FUN_1e5dd99b586(unaff_retaddr,param_2,param_3,param_4);
    return;
  }
  if (!in_ZF && in_OF == in_SF) {
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
  if (in_CF) {
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
  if (!in_ZF && in_OF == in_SF) {
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
  *(int *)(unaff_RBX * 2) = *(int *)(unaff_RBX * 2) + (int)pbVar1;
  *pbVar1 = *pbVar1 | (byte)param_2;
  *pbVar1 = unaff_R14B;
  FUN_1e5dd9ef6ab();
  return;
}

