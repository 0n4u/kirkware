/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5ddb03258
 * RVA: 0xF03258
 * Ghidra symbol: FUN_1e5ddb03258
 * Signature: undefined FUN_1e5ddb03258(void)
 */

/* WARNING: Heritage AFTER dead removal. Example location: s0xfffffffffffffff8 : 0x01e5ddb032ff */
/* WARNING: Restarted to delay deadcode elimination for space: stack */

void FUN_1e5ddb03258(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4)

{
  uint in_EAX;
  uint uVar1;
  
  uVar1 = in_EAX | 0x3f7f;
  *(char *)(ulonglong)uVar1 = *(char *)(ulonglong)uVar1 + (char)uVar1;
  LOCK();
  UNLOCK();
  LOCK();
  UNLOCK();
  LOCK();
  UNLOCK();
  thunk_FUN_1e5dd97b586(param_1,param_2,param_3,param_4);
  return;
}

