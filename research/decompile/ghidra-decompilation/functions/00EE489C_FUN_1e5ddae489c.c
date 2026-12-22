/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5ddae489c
 * RVA: 0xEE489C
 * Ghidra symbol: FUN_1e5ddae489c
 * Signature: undefined FUN_1e5ddae489c(void)
 */

void FUN_1e5ddae489c(void)

{
  longlong lVar1;
  undefined8 in_R9;
  undefined8 in_R11;
  longlong unaff_R12;
  
  LOCK();
  *(longlong *)((ulonglong)&stack0x00000000 & 0xffffffff) = unaff_R12 + 0x10;
  UNLOCK();
  lVar1 = *(longlong *)((ulonglong)&stack0x00000000 & 0xffffffff);
  *(undefined8 *)(lVar1 + -8) = in_R9;
  *(undefined8 *)(lVar1 + -0x10) = in_R11;
  *(undefined8 *)(lVar1 + -8) = 0x32fe77;
  thunk_FUN_1e5dd995586();
  return;
}

