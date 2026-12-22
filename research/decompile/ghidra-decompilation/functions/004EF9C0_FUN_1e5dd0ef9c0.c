/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd0ef9c0
 * RVA: 0x4EF9C0
 * Ghidra symbol: FUN_1e5dd0ef9c0
 * Signature: undefined FUN_1e5dd0ef9c0(void)
 */

uint FUN_1e5dd0ef9c0(undefined4 param_1)

{
  uint local_res10 [6];
  
  local_res10[0] = 0;
  FUN_1e5dd0eea30(local_res10,param_1);
  return local_res10[0] & 0x1f;
}

