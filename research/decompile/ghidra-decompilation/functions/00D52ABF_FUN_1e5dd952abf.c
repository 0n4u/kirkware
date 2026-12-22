/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd952abf
 * RVA: 0xD52ABF
 * Ghidra symbol: FUN_1e5dd952abf
 * Signature: undefined FUN_1e5dd952abf(void)
 */

void FUN_1e5dd952abf(void)

{
  undefined8 in_RAX;
  longlong unaff_R12;
  undefined8 unaff_R13;
  longlong unaff_R15;
  
  LOCK();
  UNLOCK();
  *(undefined8 *)(unaff_R12 + -8) = *(undefined8 *)(unaff_R15 + 0x15c);
  *(undefined8 *)(unaff_R12 + -0x10) = in_RAX;
  *(undefined8 *)(unaff_R12 + -0x18) = unaff_R13;
  FUN_1e5dd952ca2();
  return;
}

