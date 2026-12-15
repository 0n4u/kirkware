/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5ddbd7298
 * RVA: 0xFD7298
 * Ghidra symbol: FUN_1e5ddbd7298
 * Signature: undefined FUN_1e5ddbd7298(void)
 */

/* WARNING: Heritage AFTER dead removal. Example location: s0x00000000 : 0x01e5ddbd72ee */
/* WARNING: Restarted to delay deadcode elimination for space: stack */

void FUN_1e5ddbd7298(undefined8 param_1,undefined8 param_2)

{
  longlong unaff_RDI;
  
  *(byte *)(unaff_RDI + -0xdfdbbc) = *(byte *)(unaff_RDI + -0xdfdbbc) | (byte)param_1;
  LOCK();
  UNLOCK();
  LOCK();
  UNLOCK();
  thunk_FUN_1e5dd99d586(param_1,param_2);
  return;
}

