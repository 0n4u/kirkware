/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5ddc74292
 * RVA: 0x1074292
 * Ghidra symbol: FUN_1e5ddc74292
 * Signature: undefined FUN_1e5ddc74292(void)
 */

void FUN_1e5ddc74292(longlong param_1)

{
  char *pcVar1;
  char in_AL;
  undefined7 in_register_00000001;
  
  *(char *)CONCAT71(in_register_00000001,in_AL) =
       *(char *)CONCAT71(in_register_00000001,in_AL) + in_AL;
  pcVar1 = (char *)(param_1 * 5 + 0x5c);
  *pcVar1 = *pcVar1 + (char)param_1;
  thunk_FUN_1e5dd97d586();
  return;
}

