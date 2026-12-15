/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5ddbd1ba1
 * RVA: 0xFD1BA1
 * Ghidra symbol: FUN_1e5ddbd1ba1
 * Signature: undefined FUN_1e5ddbd1ba1(void)
 */

void FUN_1e5ddbd1ba1(longlong param_1)

{
  char *pcVar1;
  char in_AL;
  undefined7 in_register_00000001;
  
  *(char *)CONCAT71(in_register_00000001,in_AL) =
       *(char *)CONCAT71(in_register_00000001,in_AL) + in_AL;
  pcVar1 = (char *)(param_1 * 5 + 0x74);
  *pcVar1 = *pcVar1 + (char)param_1;
  thunk_FUN_1e5dd99d586();
  return;
}

