/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd95be5f
 * RVA: 0xD5BE5F
 * Ghidra symbol: FUN_1e5dd95be5f
 * Signature: undefined FUN_1e5dd95be5f(void)
 */

void FUN_1e5dd95be5f(void)

{
  undefined8 in_R10;
  longlong in_R11;
  
  LOCK();
  UNLOCK();
  *(undefined8 *)(in_R11 + 8) = *(undefined8 *)(in_R11 + 0x10);
  *(undefined8 *)(in_R11 + 8) = in_R10;
  FUN_1e5dd95ba65();
  return;
}

