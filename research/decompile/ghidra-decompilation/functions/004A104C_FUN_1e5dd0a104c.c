/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd0a104c
 * RVA: 0x4A104C
 * Ghidra symbol: FUN_1e5dd0a104c
 * Signature: undefined FUN_1e5dd0a104c(void)
 */

DWORD FUN_1e5dd0a104c(LPCWSTR param_1,longlong *param_2,LPVOID param_3)

{
  BOOL BVar1;
  DWORD DVar2;
  undefined1 *puVar3;
  
  if (*param_2 != -1) {
    BVar1 = FindClose((HANDLE)*param_2);
    if (BVar1 == 0) {
                    /* WARNING: Subroutine does not return */
      abort();
    }
  }
  puVar3 = FindFirstFileExW(param_1,FindExInfoBasic,param_3,FindExSearchNameMatch,(LPVOID)0x0,0);
  *param_2 = (longlong)puVar3;
  if (puVar3 == &DAT_ffffffffffffffff) {
    DVar2 = GetLastError();
  }
  else {
    DVar2 = 0;
  }
  return DVar2;
}

