/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5ddbc7820
 * RVA: 0xFC7820
 * Ghidra symbol: FUN_1e5ddbc7820
 * Signature: undefined FUN_1e5ddbc7820(void)
 */

void FUN_1e5ddbc7820(void)

{
  byte *in_RAX;
  undefined8 unaff_RBP;
  undefined8 *unaff_R14;
  undefined8 unaff_retaddr;
  
  *in_RAX = *in_RAX | (byte)in_RAX;
  *in_RAX = *in_RAX + (byte)in_RAX;
  LOCK();
  UNLOCK();
  unaff_R14[-1] = *unaff_R14;
  unaff_R14[-2] = unaff_R14[-1];
  *unaff_R14 = unaff_retaddr;
  unaff_R14[-1] = unaff_retaddr;
  unaff_R14[-2] = unaff_RBP;
  unaff_R14[-1] = unaff_R14[-1] ^ 0x57ff1c82;
  *unaff_R14 = 0x32fe77;
  thunk_FUN_1e5dd995586();
  return;
}

