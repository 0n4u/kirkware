/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd0a100c
 * RVA: 0x4A100C
 * Ghidra symbol: FUN_1e5dd0a100c
 * Signature: undefined FUN_1e5dd0a100c(void)
 */

DWORD FUN_1e5dd0a100c(HANDLE param_1,LPWIN32_FIND_DATAW param_2)

{
  BOOL BVar1;
  DWORD DVar2;
  
  BVar1 = FindNextFileW(param_1,param_2);
  if (BVar1 != 0) {
    return 0;
  }
                    /* WARNING: Could not recover jumptable at 0x01e5dd0a1025. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  DVar2 = GetLastError();
  return DVar2;
}

