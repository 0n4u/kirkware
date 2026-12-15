/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5ddbc5771
 * RVA: 0xFC5771
 * Ghidra symbol: FUN_1e5ddbc5771
 * Signature: undefined FUN_1e5ddbc5771(void)
 */

void FUN_1e5ddbc5771(undefined8 param_1,undefined8 param_2,undefined8 param_3)

{
  byte in_AL;
  undefined7 in_register_00000001;
  
  *(byte *)CONCAT71(in_register_00000001,in_AL) =
       *(byte *)CONCAT71(in_register_00000001,in_AL) | in_AL;
  *(byte *)CONCAT71(in_register_00000001,in_AL) =
       *(char *)CONCAT71(in_register_00000001,in_AL) + in_AL;
  thunk_FUN_1e5dd9a3586(param_1,param_2,param_3);
  return;
}

