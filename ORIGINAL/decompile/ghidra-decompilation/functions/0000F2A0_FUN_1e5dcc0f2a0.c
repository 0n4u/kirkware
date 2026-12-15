/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcc0f2a0
 * RVA: 0xF2A0
 * Ghidra symbol: FUN_1e5dcc0f2a0
 * Signature: undefined FUN_1e5dcc0f2a0(void)
 */

ulonglong FUN_1e5dcc0f2a0(ulonglong param_1)

{
  ulonglong local_res8 [4];
  
  local_res8[0] = param_1 & 0xffffffff00000000;
  FUN_1e5dcc10bf0(param_1,local_res8);
  return param_1;
}

