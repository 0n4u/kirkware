/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dda282d3
 * RVA: 0xE282D3
 * Ghidra symbol: FUN_1e5dda282d3
 * Signature: undefined FUN_1e5dda282d3(void)
 */

void FUN_1e5dda282d3(longlong param_1)

{
  char *pcVar1;
  
  pcVar1 = (char *)(param_1 * 5 + 0x5c);
  *pcVar1 = *pcVar1 + (char)param_1;
  thunk_FUN_1e5dd97b586();
  return;
}

