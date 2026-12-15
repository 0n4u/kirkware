/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd010a30
 * RVA: 0x410A30
 * Ghidra symbol: FUN_1e5dd010a30
 * Signature: undefined FUN_1e5dd010a30(void)
 */

LPSTR FUN_1e5dd010a30(LPCSTR param_1)

{
  uint nSize;
  DWORD DVar1;
  LPSTR pCVar2;
  LPSTR pCVar3;
  
  pCVar2 = (LPSTR)(*(code *)PTR__realloc_base_1e5dd2f6da8)(0,1);
  pCVar3 = (LPSTR)0x0;
  nSize = 1;
  while ((((pCVar2 != (LPSTR)0x0 &&
           (DVar1 = GetEnvironmentVariableA(param_1,pCVar2,nSize), pCVar3 = pCVar2, DVar1 != 0)) &&
          (DVar1 != nSize)) && (DVar1 < 0x8001))) {
    if (DVar1 < nSize) {
      return pCVar2;
    }
    pCVar2 = (LPSTR)(*(code *)PTR__realloc_base_1e5dd2f6da8)(pCVar2,DVar1);
    nSize = DVar1;
  }
  (*(code *)PTR_thunk_FUN_1e5dd0e06e0_1e5dd2f6da0)(pCVar3);
  return (LPSTR)0x0;
}

