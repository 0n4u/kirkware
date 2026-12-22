/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5ddbcaef5
 * RVA: 0xFCAEF5
 * Ghidra symbol: FUN_1e5ddbcaef5
 * Signature: undefined FUN_1e5ddbcaef5(void)
 */

void FUN_1e5ddbcaef5(undefined8 param_1,undefined8 param_2)

{
  ulonglong uVar1;
  undefined8 unaff_RSI;
  
  uVar1 = (ulonglong)((int)&stack0x00000000 + 8);
  *(undefined8 *)(uVar1 - 8) = 0x7cdf772f;
  *(undefined8 *)(uVar1 - 8) = param_2;
  *(undefined8 *)(uVar1 - 0x10) = 0x7fdcd97c;
  *(undefined8 *)(uVar1 - 0x10) = unaff_RSI;
  *(undefined8 *)(uVar1 - 8) = 0x332bb6;
  thunk_FUN_1e5dd99d586(param_1,param_2);
  return;
}

