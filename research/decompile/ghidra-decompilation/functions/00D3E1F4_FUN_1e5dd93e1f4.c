/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd93e1f4
 * RVA: 0xD3E1F4
 * Ghidra symbol: FUN_1e5dd93e1f4
 * Signature: undefined FUN_1e5dd93e1f4(void)
 */

void FUN_1e5dd93e1f4(undefined8 param_1,undefined8 param_2,ulonglong param_3)

{
  ulonglong *in_RAX;
  
  LOCK();
  UNLOCK();
  *in_RAX = in_RAX[1];
  *in_RAX = param_3;
  *in_RAX = *in_RAX ^ (ulonglong)(in_RAX + 2) ^ *in_RAX;
  FUN_1e5dd93dd68();
  return;
}

