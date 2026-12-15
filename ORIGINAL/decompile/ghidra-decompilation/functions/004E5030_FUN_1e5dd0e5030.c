/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd0e5030
 * RVA: 0x4E5030
 * Ghidra symbol: FUN_1e5dd0e5030
 * Signature: undefined FUN_1e5dd0e5030(void)
 */

bool FUN_1e5dd0e5030(ulonglong param_1)

{
  BOOL BVar1;
  bool bVar2;
  int local_res8 [8];
  
  if (param_1 < 0x4001) {
    local_res8[0] = -1;
    BVar1 = HeapQueryInformation
                      (DAT_1e5dd3e6310,HeapCompatibilityInformation,local_res8,4,(PSIZE_T)0x0);
    bVar2 = false;
    if (BVar1 != 0) {
      bVar2 = local_res8[0] != 2;
    }
  }
  else {
    bVar2 = true;
  }
  return bVar2;
}

