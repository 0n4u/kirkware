/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5ddbf03a7
 * RVA: 0xFF03A7
 * Ghidra symbol: FUN_1e5ddbf03a7
 * Signature: undefined FUN_1e5ddbf03a7(void)
 */

/* WARNING: Heritage AFTER dead removal. Example location: s0x00000000 : 0x01e5ddbf0437 */
/* WARNING: Restarted to delay deadcode elimination for space: stack */

void FUN_1e5ddbf03a7(undefined8 param_1,undefined8 param_2,undefined8 param_3)

{
  uint *unaff_RSI;
  
  *unaff_RSI = *unaff_RSI | 0x894c1af6;
  LOCK();
  UNLOCK();
  LOCK();
  UNLOCK();
  LOCK();
  UNLOCK();
  thunk_FUN_1e5dd97d586(param_1,param_2,param_3);
  return;
}

