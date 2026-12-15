/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5ddb5b701
 * RVA: 0xF5B701
 * Ghidra symbol: FUN_1e5ddb5b701
 * Signature: undefined FUN_1e5ddb5b701(void)
 */

void FUN_1e5ddb5b701(undefined8 param_1)

{
  undefined8 *in_R10;
  ulonglong *puVar1;
  
  puVar1 = in_R10 + 2;
  LOCK();
  UNLOCK();
  in_R10[1] = *puVar1;
  *in_R10 = in_R10[1];
  *puVar1 = in_R10[3];
  in_R10[1] = *puVar1;
  in_R10[3] = 0x6b78aabd;
  in_R10[3] = (ulonglong)&stack0x00000000 & 0xffffffff;
  *puVar1 = 0x767f131e;
  *puVar1 = (ulonglong)&stack0x00000000 & 0xffffffff;
  in_R10[3] = 0x32fe77;
  thunk_FUN_1e5dd995586(param_1,*puVar1);
  return;
}

