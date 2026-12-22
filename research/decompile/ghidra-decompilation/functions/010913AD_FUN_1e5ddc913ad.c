/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5ddc913ad
 * RVA: 0x10913AD
 * Ghidra symbol: FUN_1e5ddc913ad
 * Signature: undefined FUN_1e5ddc913ad(void)
 */

/* WARNING: Heritage AFTER dead removal. Example location: RCX : 0x01e5ddc913d8 */
/* WARNING: Restarted to delay deadcode elimination for space: register */

void FUN_1e5ddc913ad(undefined8 param_1,undefined8 param_2)

{
  longlong unaff_RSI;
  
  LOCK();
  *(char *)(unaff_RSI + 0x3f) = (char)((ulonglong)param_1 >> 8);
  UNLOCK();
  thunk_FUN_1e5dd999586(param_1,param_2);
  return;
}

