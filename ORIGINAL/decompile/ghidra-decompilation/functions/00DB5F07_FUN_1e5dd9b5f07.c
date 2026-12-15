/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd9b5f07
 * RVA: 0xDB5F07
 * Ghidra symbol: FUN_1e5dd9b5f07
 * Signature: undefined FUN_1e5dd9b5f07(void)
 */

void FUN_1e5dd9b5f07(char param_1,undefined2 param_2)

{
  char in_AL;
  undefined7 in_register_00000001;
  longlong unaff_RBP;
  
  *(char *)CONCAT71(in_register_00000001,in_AL) =
       *(char *)CONCAT71(in_register_00000001,in_AL) + in_AL;
  *(char *)(unaff_RBP + 1) = *(char *)(unaff_RBP + 1) + param_1;
  in(param_2);
  thunk_FUN_1e5dd9a3586();
  return;
}

