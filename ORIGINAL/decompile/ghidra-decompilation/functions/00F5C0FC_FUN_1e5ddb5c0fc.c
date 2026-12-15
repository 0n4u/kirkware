/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5ddb5c0fc
 * RVA: 0xF5C0FC
 * Ghidra symbol: FUN_1e5ddb5c0fc
 * Signature: undefined FUN_1e5ddb5c0fc(void)
 */

/* WARNING: Heritage AFTER dead removal. Example location: s0xffffffffffffffe8 : 0x01e5ddb5c254 */
/* WARNING: Restarted to delay deadcode elimination for space: stack */

void FUN_1e5ddb5c0fc(undefined8 param_1,undefined1 param_2,undefined8 param_3,undefined8 param_4)

{
  longlong unaff_RDI;
  float10 in_ST0;
  
  *(int *)(unaff_RDI + -0x693e7d92) = (int)ROUND(in_ST0);
  LOCK();
  UNLOCK();
  thunk_FUN_1e5dd995586(param_1,CONCAT11(7,param_2),param_3,param_4);
  return;
}

