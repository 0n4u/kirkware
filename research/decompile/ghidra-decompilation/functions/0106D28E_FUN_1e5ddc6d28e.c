/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5ddc6d28e
 * RVA: 0x106D28E
 * Ghidra symbol: FUN_1e5ddc6d28e
 * Signature: undefined FUN_1e5ddc6d28e(void)
 */

/* WARNING: Heritage AFTER dead removal. Example location: s0xffffffffffffffd8 : 0x01e5ddc6d36e */
/* WARNING: Restarted to delay deadcode elimination for space: stack */

void FUN_1e5ddc6d28e(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4)

{
  byte bVar1;
  uint in_EAX;
  byte *pbVar2;
  longlong unaff_RBP;
  
  from_bcd(*(unkbyte10 *)(unaff_RBP + 0xf));
  pbVar2 = (byte *)(ulonglong)(in_EAX & 0xec81489c);
  bVar1 = (byte)(in_EAX & 0xec81489c);
  *pbVar2 = *pbVar2 | bVar1;
  *pbVar2 = *pbVar2 + bVar1;
  LOCK();
  UNLOCK();
  LOCK();
  UNLOCK();
  thunk_FUN_1e5dd97d586(param_1,param_2,param_3,param_4);
  return;
}

