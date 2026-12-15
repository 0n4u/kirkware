/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5ddad24f9
 * RVA: 0xED24F9
 * Ghidra symbol: FUN_1e5ddad24f9
 * Signature: undefined FUN_1e5ddad24f9(void)
 */

void FUN_1e5ddad24f9(void)

{
  char in_AL;
  undefined7 in_register_00000001;
  
  *(char *)CONCAT71(in_register_00000001,in_AL) =
       *(char *)CONCAT71(in_register_00000001,in_AL) << 1 |
       *(char *)CONCAT71(in_register_00000001,in_AL) < '\0';
  *(char *)CONCAT71(in_register_00000001,in_AL) =
       *(char *)CONCAT71(in_register_00000001,in_AL) + in_AL;
  FUN_1e5ddb15f79();
  return;
}

