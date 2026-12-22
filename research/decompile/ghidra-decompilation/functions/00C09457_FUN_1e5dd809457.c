/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd809457
 * RVA: 0xC09457
 * Ghidra symbol: FUN_1e5dd809457
 * Signature: undefined FUN_1e5dd809457(void)
 */

void FUN_1e5dd809457(void)

{
  undefined8 uVar1;
  undefined8 *unaff_R14;
  
  LOCK();
  UNLOCK();
  unaff_R14[-1] = *unaff_R14;
  uVar1 = unaff_R14[-1];
  unaff_R14[-1] = 0x2fefa934;
  unaff_R14[-1] = uVar1;
  unaff_R14[-2] = unaff_R14 + 1;
  unaff_R14[-3] = unaff_R14[-1];
  FUN_1e5dd8094e6();
  return;
}

