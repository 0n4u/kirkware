/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dda6b150
 * RVA: 0xE6B150
 * Ghidra symbol: FUN_1e5dda6b150
 * Signature: undefined FUN_1e5dda6b150(void)
 */

/* WARNING: Heritage AFTER dead removal. Example location: s0xffffffffffffffe0 : 0x01e5dda6b1fa */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Restarted to delay deadcode elimination for space: stack */

void FUN_1e5dda6b150(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4)

{
  undefined4 in_EAX;
  longlong unaff_RSI;
  longlong unaff_RDI;
  
  *(int *)(unaff_RSI + 0x2c) = *(int *)(unaff_RSI + 0x2c) + -0x6bf8fa5e;
  *(char *)(unaff_RDI + 0x7f) = *(char *)(unaff_RDI + 0x7f) + (char)param_2;
  DAT_484ffd3d98689c3b = (undefined1)in_EAX;
  LOCK();
  UNLOCK();
  LOCK();
  UNLOCK();
  _DAT_6796344268f5db95 = in_EAX;
  thunk_FUN_1e5dd995586(param_1,param_2,param_3,param_4);
  return;
}

