/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5ddacd21f
 * RVA: 0xECD21F
 * Ghidra symbol: FUN_1e5ddacd21f
 * Signature: undefined FUN_1e5ddacd21f(void)
 */

void FUN_1e5ddacd21f(undefined8 param_1,longlong param_2)

{
  undefined4 in_EAX;
  
  *(char *)(param_2 + 0xf) = *(char *)(param_2 + 0xf) + '\x01';
  FUN_1e5ddb1b5c3(param_1,param_2,in_EAX);
  return;
}

