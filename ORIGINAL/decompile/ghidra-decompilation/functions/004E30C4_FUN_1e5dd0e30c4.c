/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd0e30c4
 * RVA: 0x4E30C4
 * Ghidra symbol: FUN_1e5dd0e30c4
 * Signature: undefined FUN_1e5dd0e30c4(void)
 */

bool FUN_1e5dd0e30c4(void)

{
  BOOL BVar1;
  DWORD local_res8 [8];
  
  local_res8[0] = 0;
  BVar1 = VirtualProtect(&DAT_1e5dd7b8000,0x100,2,local_res8);
  return BVar1 != 0;
}

