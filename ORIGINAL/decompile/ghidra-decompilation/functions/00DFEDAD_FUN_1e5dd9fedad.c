/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd9fedad
 * RVA: 0xDFEDAD
 * Ghidra symbol: FUN_1e5dd9fedad
 * Signature: undefined FUN_1e5dd9fedad(void)
 */

void FUN_1e5dd9fedad(char *param_1,longlong param_2)

{
  char in_AL;
  uint unaff_EBX;
  
  *(uint *)(param_2 + 0x193d169) = *(uint *)(param_2 + 0x193d169) ^ unaff_EBX;
  *param_1 = *param_1 + in_AL;
  FUN_1e5dda889ba();
  return;
}

