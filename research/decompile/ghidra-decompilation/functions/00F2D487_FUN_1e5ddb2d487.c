/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5ddb2d487
 * RVA: 0xF2D487
 * Ghidra symbol: FUN_1e5ddb2d487
 * Signature: undefined FUN_1e5ddb2d487(void)
 */

void FUN_1e5ddb2d487(longlong param_1,char *param_2)

{
  char *pcVar1;
  char in_AL;
  undefined7 in_register_00000001;
  
  *param_2 = *param_2 + '\x01';
  *(char *)CONCAT71(in_register_00000001,in_AL) =
       *(char *)CONCAT71(in_register_00000001,in_AL) + in_AL;
  *(char *)CONCAT71(in_register_00000001,in_AL) =
       *(char *)CONCAT71(in_register_00000001,in_AL) + in_AL;
  pcVar1 = (char *)(param_1 * 5 + 0x5c);
  *pcVar1 = *pcVar1 + (char)param_1;
  thunk_FUN_1e5dd995586();
  return;
}

