/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd9e72df
 * RVA: 0xDE72DF
 * Ghidra symbol: FUN_1e5dd9e72df
 * Signature: undefined FUN_1e5dd9e72df(void)
 */

void FUN_1e5dd9e72df(void)

{
  undefined8 *puVar1;
  undefined8 in_R11;
  
  puVar1 = (undefined8 *)(ulonglong)((int)&stack0x00000000 - 8);
  puVar1[-1] = in_R11;
  *puVar1 = puVar1[-1];
  puVar1[-1] = in_R11;
  puVar1[-1] = puVar1[-1] + 0x12ff6e72;
  *puVar1 = 0x1000676b;
  thunk_FUN_1e5dd99d586();
  return;
}

