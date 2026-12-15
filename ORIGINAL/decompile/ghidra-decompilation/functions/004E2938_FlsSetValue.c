/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd0e2938
 * RVA: 0x4E2938
 * Ghidra symbol: FlsSetValue
 * Signature: BOOL __stdcall FlsSetValue(DWORD dwFlsIndex, PVOID lpFlsData)
 */

BOOL __stdcall FlsSetValue(DWORD dwFlsIndex,PVOID lpFlsData)

{
  BOOL BVar1;
  
                    /* WARNING: Could not recover jumptable at 0x01e5dd0e2938. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  BVar1 = FlsSetValue(dwFlsIndex,lpFlsData);
  return BVar1;
}

