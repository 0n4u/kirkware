/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5ddbd7719
 * RVA: 0xFD7719
 * Ghidra symbol: FUN_1e5ddbd7719
 * Signature: undefined FUN_1e5ddbd7719(void)
 */

void FUN_1e5ddbd7719(byte param_1,undefined2 param_2)

{
  byte *pbVar1;
  undefined1 uVar2;
  undefined7 in_register_00000001;
  
  uVar2 = in(param_2);
  pbVar1 = (byte *)(CONCAT71(in_register_00000001,uVar2) + -0x77);
  *pbVar1 = *pbVar1 | param_1;
  thunk_FUN_1e5dd995586();
  return;
}

