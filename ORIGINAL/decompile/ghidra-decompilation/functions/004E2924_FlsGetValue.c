/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd0e2924
 * RVA: 0x4E2924
 * Ghidra symbol: FlsGetValue
 * Signature: PVOID __stdcall FlsGetValue(DWORD dwFlsIndex)
 */

PVOID __stdcall FlsGetValue(DWORD dwFlsIndex)

{
  PVOID pvVar1;
  
                    /* WARNING: Could not recover jumptable at 0x01e5dd0e2924. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  pvVar1 = FlsGetValue(dwFlsIndex);
  return pvVar1;
}

