/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5ddb03abb
 * RVA: 0xF03ABB
 * Ghidra symbol: FUN_1e5ddb03abb
 * Signature: undefined FUN_1e5ddb03abb(void)
 */

void FUN_1e5ddb03abb(undefined8 param_1,undefined8 param_2,undefined8 param_3)

{
  undefined8 *puVar1;
  uint unaff_retaddr;
  
  puVar1 = (undefined8 *)(ulonglong)unaff_retaddr;
  *puVar1 = 0x3dccda91;
  puVar1[-1] = 0x7267059c;
  puVar1[-1] = param_1;
  *puVar1 = puVar1[-1];
  puVar1[-1] = param_3;
  *puVar1 = 0x32fa50;
  thunk_FUN_1e5dd99d586(param_1,param_2,puVar1[-1]);
  return;
}

