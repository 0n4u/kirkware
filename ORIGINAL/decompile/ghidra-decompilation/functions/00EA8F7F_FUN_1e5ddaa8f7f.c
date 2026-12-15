/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5ddaa8f7f
 * RVA: 0xEA8F7F
 * Ghidra symbol: FUN_1e5ddaa8f7f
 * Signature: undefined FUN_1e5ddaa8f7f(void)
 */

void FUN_1e5ddaa8f7f(undefined8 param_1)

{
  byte in_AL;
  undefined7 in_register_00000001;
  undefined8 unaff_retaddr;
  
  *(byte *)(CONCAT71(in_register_00000001,in_AL) & 0xffffffffffffff48) =
       *(char *)(CONCAT71(in_register_00000001,in_AL) & 0xffffffffffffff48) + (in_AL & 0x48);
  *(byte *)(CONCAT71(in_register_00000001,in_AL) & 0xffffffffffffff48) =
       *(char *)(CONCAT71(in_register_00000001,in_AL) & 0xffffffffffffff48) + (in_AL & 0x48);
  thunk_FUN_1e5dd997586(param_1,unaff_retaddr);
  return;
}

