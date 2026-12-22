/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5ddbc0347
 * RVA: 0xFC0347
 * Ghidra symbol: FUN_1e5ddbc0347
 * Signature: undefined FUN_1e5ddbc0347(void)
 */

void FUN_1e5ddbc0347(undefined8 param_1)

{
  longlong in_RAX;
  
  *(byte *)(in_RAX + -0x77) = *(byte *)(in_RAX + -0x77) | (byte)param_1;
  thunk_FUN_1e5dd99d586(param_1);
  return;
}

