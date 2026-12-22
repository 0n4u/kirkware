/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5ddb644e3
 * RVA: 0xF644E3
 * Ghidra symbol: FUN_1e5ddb644e3
 * Signature: undefined FUN_1e5ddb644e3(void)
 */

void FUN_1e5ddb644e3(byte param_1)

{
  longlong in_RAX;
  
  *(byte *)(in_RAX + -0x77) = *(byte *)(in_RAX + -0x77) | param_1;
  LOCK();
  UNLOCK();
  thunk_FUN_1e5dd99d586();
  return;
}

