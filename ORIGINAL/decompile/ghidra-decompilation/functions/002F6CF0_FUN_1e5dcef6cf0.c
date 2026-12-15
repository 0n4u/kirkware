/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcef6cf0
 * RVA: 0x2F6CF0
 * Ghidra symbol: FUN_1e5dcef6cf0
 * Signature: undefined FUN_1e5dcef6cf0(void)
 */

float FUN_1e5dcef6cf0(float param_1,float param_2)

{
  int iVar1;
  
  iVar1 = FUN_1e5dd0c241c();
  return ((float)iVar1 / 32767.0) * (param_2 - param_1) + param_1;
}

