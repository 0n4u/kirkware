/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dda65ff9
 * RVA: 0xE65FF9
 * Ghidra symbol: FUN_1e5dda65ff9
 * Signature: undefined FUN_1e5dda65ff9(void)
 */

void FUN_1e5dda65ff9(byte param_1)

{
  byte *pbVar1;
  undefined1 in_AL;
  undefined7 in_register_00000001;
  undefined8 unaff_retaddr;
  
  pbVar1 = (byte *)(CONCAT71(in_register_00000001,in_AL) + -0x77);
  *pbVar1 = *pbVar1 | param_1;
  thunk_FUN_1e5dd99d586(unaff_retaddr);
  return;
}

