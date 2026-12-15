/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dda70081
 * RVA: 0xE70081
 * Ghidra symbol: FUN_1e5dda70081
 * Signature: undefined FUN_1e5dda70081(void)
 */

void FUN_1e5dda70081(longlong param_1,int param_2)

{
  int iVar1;
  char in_AL;
  byte bVar2;
  undefined6 in_register_00000002;
  undefined8 unaff_R13;
  byte in_CF;
  char in_PF;
  char in_AF;
  char in_ZF;
  char in_SF;
  
  bVar2 = in_SF << 7 | in_ZF << 6 | in_AF << 4 | in_PF << 2 | 2U | in_CF;
  iVar1 = *(int *)(param_1 + 0x48);
  *(char *)CONCAT62(in_register_00000002,CONCAT11(bVar2,in_AL)) =
       *(char *)CONCAT62(in_register_00000002,CONCAT11(bVar2,in_AL)) + in_AL;
  *(char *)CONCAT62(in_register_00000002,CONCAT11(bVar2,in_AL)) =
       *(char *)CONCAT62(in_register_00000002,CONCAT11(bVar2,in_AL)) + in_AL;
  thunk_FUN_1e5dd99b586(unaff_R13,(param_2 - iVar1) - (uint)in_CF);
  return;
}

