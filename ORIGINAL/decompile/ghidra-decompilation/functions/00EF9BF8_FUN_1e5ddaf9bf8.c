/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5ddaf9bf8
 * RVA: 0xEF9BF8
 * Ghidra symbol: FUN_1e5ddaf9bf8
 * Signature: undefined FUN_1e5ddaf9bf8(void)
 */

void FUN_1e5ddaf9bf8(byte param_1)

{
  byte *pbVar1;
  byte in_AL;
  undefined7 in_register_00000001;
  
  pbVar1 = (byte *)(CONCAT71(in_register_00000001,in_AL) + -0x7f);
  *pbVar1 = *pbVar1 | param_1;
  *(byte *)(CONCAT71(in_register_00000001,in_AL) & 0xffffffffffffff48) =
       *(char *)(CONCAT71(in_register_00000001,in_AL) & 0xffffffffffffff48) + (in_AL & 0x48);
  *(byte *)(CONCAT71(in_register_00000001,in_AL) & 0xffffffffffffff48) =
       *(char *)(CONCAT71(in_register_00000001,in_AL) & 0xffffffffffffff48) + (in_AL & 0x48);
  thunk_FUN_1e5dd99d586();
  return;
}

