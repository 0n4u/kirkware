/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5ddbf2f93
 * RVA: 0xFF2F93
 * Ghidra symbol: FUN_1e5ddbf2f93
 * Signature: undefined FUN_1e5ddbf2f93(void)
 */

/* WARNING: Heritage AFTER dead removal. Example location: s0xffffffffffffffe8 : 0x01e5ddbf3001 */
/* WARNING: Restarted to delay deadcode elimination for space: stack */

void FUN_1e5ddbf2f93(undefined8 param_1,undefined2 param_2,undefined8 param_3)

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
  thunk_FUN_1e5dd97d586(param_1,param_2,param_3);
  return;
}

