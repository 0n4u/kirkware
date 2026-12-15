/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5ddbc8fa1
 * RVA: 0xFC8FA1
 * Ghidra symbol: FUN_1e5ddbc8fa1
 * Signature: undefined FUN_1e5ddbc8fa1(void)
 */

/* WARNING: Heritage AFTER dead removal. Example location: s0x00000008 : 0x01e5ddbc9030 */
/* WARNING: Restarted to delay deadcode elimination for space: stack */

void FUN_1e5ddbc8fa1(undefined8 param_1,undefined2 param_2,undefined8 param_3,undefined8 param_4)

{
  byte bVar1;
  undefined8 in_RAX;
  byte *pbVar2;
  
  bVar1 = in(param_2);
  pbVar2 = (byte *)CONCAT71((int7)((ulonglong)in_RAX >> 8),bVar1);
  *pbVar2 = *pbVar2 | bVar1;
  *pbVar2 = *pbVar2 + bVar1;
  LOCK();
  UNLOCK();
  LOCK();
  UNLOCK();
  LOCK();
  UNLOCK();
  LOCK();
  UNLOCK();
  thunk_FUN_1e5dd995586(param_1,param_2,param_3,param_4);
  return;
}

