/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5ddc6ddc9
 * RVA: 0x106DDC9
 * Ghidra symbol: FUN_1e5ddc6ddc9
 * Signature: undefined FUN_1e5ddc6ddc9(void)
 */

void FUN_1e5ddc6ddc9(undefined8 param_1,undefined8 param_2)

{
  char in_AL;
  undefined7 in_register_00000001;
  
  *(char *)CONCAT71(in_register_00000001,in_AL) =
       *(char *)CONCAT71(in_register_00000001,in_AL) + in_AL;
  *(char *)CONCAT71(in_register_00000001,in_AL) =
       *(char *)CONCAT71(in_register_00000001,in_AL) + in_AL;
  thunk_FUN_1e5dd97d586(param_1,param_2);
  return;
}

