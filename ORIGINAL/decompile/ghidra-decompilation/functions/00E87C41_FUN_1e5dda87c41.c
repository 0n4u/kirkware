/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dda87c41
 * RVA: 0xE87C41
 * Ghidra symbol: FUN_1e5dda87c41
 * Signature: undefined FUN_1e5dda87c41(void)
 */

/* WARNING: Heritage AFTER dead removal. Example location: s0x00000000 : 0x01e5dda87cfd */
/* WARNING: Restarted to delay deadcode elimination for space: stack */

void FUN_1e5dda87c41(undefined8 param_1,undefined2 param_2)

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
  thunk_FUN_1e5dd970b70();
  return;
}

