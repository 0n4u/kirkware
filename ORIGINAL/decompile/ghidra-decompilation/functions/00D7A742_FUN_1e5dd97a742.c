/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd97a742
 * RVA: 0xD7A742
 * Ghidra symbol: FUN_1e5dd97a742
 * Signature: undefined FUN_1e5dd97a742(void)
 */

void FUN_1e5dd97a742(longlong param_1)

{
  longlong in_R11;
  
  LOCK();
  UNLOCK();
  *(undefined8 *)(in_R11 + -8) = *(undefined8 *)(param_1 + 0x794e053e);
  *(longlong *)(in_R11 + -8) = *(longlong *)(in_R11 + -8) + 0x73ffacef;
  *(undefined8 *)(in_R11 + -0x10) = *(undefined8 *)(in_R11 + -8);
  FUN_1e5dd97a704();
  return;
}

