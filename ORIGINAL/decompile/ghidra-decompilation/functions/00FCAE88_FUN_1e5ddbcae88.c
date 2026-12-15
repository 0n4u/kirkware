/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5ddbcae88
 * RVA: 0xFCAE88
 * Ghidra symbol: FUN_1e5ddbcae88
 * Signature: undefined FUN_1e5ddbcae88(void)
 */

void FUN_1e5ddbcae88(undefined8 param_1,undefined8 param_2)

{
  undefined8 in_RAX;
  undefined8 *puVar1;
  undefined8 unaff_RSI;
  undefined8 in_R11;
  undefined8 unaff_R15;
  undefined8 unaff_retaddr;
  
  puVar1 = (undefined8 *)((ulonglong)&stack0x00000000 & 0xffffffff);
  LOCK();
  UNLOCK();
  puVar1[-1] = in_RAX;
  *puVar1 = puVar1[-1];
  puVar1[3] = *puVar1;
  *puVar1 = 0x5bf67f1b;
  puVar1[-1] = 0x4df7892c;
  puVar1[-2] = unaff_R15;
  puVar1[-1] = unaff_retaddr;
  *puVar1 = puVar1[-1];
  puVar1[5] = *puVar1;
  *puVar1 = puVar1[1];
  puVar1[-1] = in_R11;
  LOCK();
  puVar1[-1] = puVar1 + 1;
  UNLOCK();
  puVar1 = (undefined8 *)puVar1[-1];
  *puVar1 = puVar1[1];
  puVar1[-1] = *puVar1;
  puVar1[1] = 0x7cdf772f;
  puVar1[1] = param_2;
  *puVar1 = 0x7fdcd97c;
  *puVar1 = unaff_RSI;
  puVar1[1] = 0x332bb6;
  thunk_FUN_1e5dd99d586(param_1,param_2);
  return;
}

