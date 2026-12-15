/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dda77d2e
 * RVA: 0xE77D2E
 * Ghidra symbol: FUN_1e5dda77d2e
 * Signature: undefined FUN_1e5dda77d2e(void)
 */

void FUN_1e5dda77d2e(longlong param_1,undefined2 param_2)

{
  byte *pbVar1;
  
  in(param_2);
  pbVar1 = (byte *)(param_1 * 5 + 0x34);
  *pbVar1 = *pbVar1 | (byte)param_1;
  thunk_FUN_1e5dd99b586();
  return;
}

