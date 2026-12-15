/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5ddb441db
 * RVA: 0xF441DB
 * Ghidra symbol: FUN_1e5ddb441db
 * Signature: undefined FUN_1e5ddb441db(void)
 */

void FUN_1e5ddb441db(longlong param_1)

{
  char in_AL;
  undefined7 in_register_00000001;
  
  *(char *)CONCAT71(in_register_00000001,in_AL) =
       *(char *)CONCAT71(in_register_00000001,in_AL) + in_AL;
  *(char *)CONCAT71(in_register_00000001,in_AL) =
       *(char *)CONCAT71(in_register_00000001,in_AL) + in_AL;
  *(char *)(param_1 + 0x55) = *(char *)(param_1 + 0x55) + in_AL;
  thunk_FUN_1e5dd995586();
  return;
}

