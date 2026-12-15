/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5ddb4113d
 * RVA: 0xF4113D
 * Ghidra symbol: FUN_1e5ddb4113d
 * Signature: undefined FUN_1e5ddb4113d(void)
 */

void FUN_1e5ddb4113d(longlong param_1,undefined2 param_2)

{
  char *pcVar1;
  byte *pbVar2;
  char in_AL;
  undefined7 in_register_00000001;
  
  *(char *)CONCAT71(in_register_00000001,in_AL) =
       *(char *)CONCAT71(in_register_00000001,in_AL) + in_AL;
  pcVar1 = (char *)(CONCAT71(in_register_00000001,in_AL) + -0x7d);
  *pcVar1 = *pcVar1 + (byte)param_1;
  in(param_2);
  pbVar2 = (byte *)(param_1 * 5 + 0x2c);
  *pbVar2 = *pbVar2 | (byte)param_1;
  thunk_FUN_1e5dd97624d();
  return;
}

