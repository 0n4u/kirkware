/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd0e31bc
 * RVA: 0x4E31BC
 * Ghidra symbol: FUN_1e5dd0e31bc
 * Signature: undefined FUN_1e5dd0e31bc(void)
 */

bool FUN_1e5dd0e31bc(void)

{
  char cVar1;
  int local_res8 [8];
  
  local_res8[0] = 0;
  cVar1 = FUN_1e5dd0e6610();
  if (cVar1 == '\0') {
    FUN_1e5dd0e26a8(local_res8);
  }
  return local_res8[0] != 1;
}

