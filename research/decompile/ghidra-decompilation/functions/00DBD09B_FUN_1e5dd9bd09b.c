/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd9bd09b
 * RVA: 0xDBD09B
 * Ghidra symbol: FUN_1e5dd9bd09b
 * Signature: undefined FUN_1e5dd9bd09b(void)
 */

/* WARNING: Heritage AFTER dead removal. Example location: s0xffffffffffffffe0 : 0x01e5dd9bd153 */
/* WARNING: Restarted to delay deadcode elimination for space: stack */

void FUN_1e5dd9bd09b(undefined8 param_1,undefined8 param_2)

{
  byte bVar1;
  ulonglong in_RAX;
  char *pcVar2;
  byte *pbVar3;
  
  pcVar2 = (char *)(in_RAX & 0xffffffffffffff3b);
  *pcVar2 = *pcVar2 + (char)pcVar2;
  pcVar2[-0x7f] = pcVar2[-0x7f] + (char)param_1;
  bVar1 = in((short)param_2);
  pbVar3 = (byte *)CONCAT71((int7)((ulonglong)pcVar2 >> 8),bVar1);
  *pbVar3 = *pbVar3 | bVar1;
  *pbVar3 = *pbVar3 + bVar1;
  LOCK();
  UNLOCK();
  LOCK();
  UNLOCK();
  thunk_FUN_1e5dd99b586(param_1,param_2);
  return;
}

