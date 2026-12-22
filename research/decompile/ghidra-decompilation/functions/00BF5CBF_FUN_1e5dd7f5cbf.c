/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd7f5cbf
 * RVA: 0xBF5CBF
 * Ghidra symbol: FUN_1e5dd7f5cbf
 * Signature: undefined FUN_1e5dd7f5cbf(void)
 */

void FUN_1e5dd7f5cbf(void)

{
  undefined8 in_R9;
  longlong unaff_R12;
  longlong unaff_R13;
  
  LOCK();
  UNLOCK();
  *(undefined8 *)(unaff_R13 + -8) = *(undefined8 *)(unaff_R12 + 0x122);
  *(undefined8 *)(unaff_R13 + -0x10) = in_R9;
  *(ulonglong *)(unaff_R13 + -8) = *(ulonglong *)(unaff_R13 + -8) ^ 0x37effc90;
  FUN_1e5dd7f5bc4();
  return;
}

