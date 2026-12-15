/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5ddbd2e4f
 * RVA: 0xFD2E4F
 * Ghidra symbol: FUN_1e5ddbd2e4f
 * Signature: undefined FUN_1e5ddbd2e4f(void)
 */

/* WARNING: Heritage AFTER dead removal. Example location: s0xffffffffffffffe8 : 0x01e5ddbd2f31 */
/* WARNING: Restarted to delay deadcode elimination for space: stack */

void FUN_1e5ddbd2e4f(undefined8 param_1,undefined8 param_2,undefined8 param_3)

{
  byte *pbVar1;
  undefined8 in_RAX;
  longlong lVar2;
  undefined8 unaff_RBX;
  longlong unaff_RBP;
  longlong unaff_RSI;
  longlong unaff_retaddr;
  undefined8 local_18;
  
  *(byte *)(unaff_RSI + -0x2f3b1c8b) = *(byte *)(unaff_RSI + -0x2f3b1c8b) & (byte)unaff_RBX;
  lVar2 = CONCAT71((int7)((ulonglong)param_1 >> 8),(byte)param_1 | *(byte *)(unaff_RBP + -0x1e));
  LOCK();
  *(byte *)(unaff_retaddr + lVar2 * 4) =
       (byte)((ulonglong)unaff_RBX >> 8) ^ *(byte *)((longlong)&local_18 + unaff_RBP + 2);
  UNLOCK();
  out((short)param_2,(uint)CONCAT71((int7)((ulonglong)in_RAX >> 8),(char)in_RAX + '?') | 0xe1);
  pbVar1 = (byte *)(lVar2 + 0x52);
  *pbVar1 = *pbVar1 << 1 | *pbVar1 >> 7;
  local_18 = &stack0xfffffffffffffff8;
  LOCK();
  UNLOCK();
  LOCK();
  UNLOCK();
  LOCK();
  UNLOCK();
  LOCK();
  UNLOCK();
  LOCK();
  UNLOCK();
  thunk_FUN_1e5dd995586(lVar2,param_2,param_3,lVar2);
  return;
}

