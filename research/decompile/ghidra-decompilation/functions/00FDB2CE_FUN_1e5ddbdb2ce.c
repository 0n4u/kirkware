/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5ddbdb2ce
 * RVA: 0xFDB2CE
 * Ghidra symbol: FUN_1e5ddbdb2ce
 * Signature: undefined FUN_1e5ddbdb2ce(void)
 */

void FUN_1e5ddbdb2ce(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4)

{
  undefined8 *puVar1;
  
  puVar1 = (undefined8 *)(ulonglong)((int)&stack0x00000000 + 8);
  puVar1[-1] = *puVar1;
  puVar1[-2] = puVar1[-1];
  *puVar1 = param_4;
  puVar1[-1] = param_2;
  puVar1[-2] = 0x336daf;
  *puVar1 = puVar1[-2];
  thunk_FUN_1e5dd97d586(param_1,puVar1[-1],param_3,param_4);
  return;
}

