/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd0e2914
 * RVA: 0x4E2914
 * Ghidra symbol: FlsAlloc
 * Signature: DWORD __stdcall FlsAlloc(PFLS_CALLBACK_FUNCTION lpCallback)
 */

DWORD __stdcall FlsAlloc(PFLS_CALLBACK_FUNCTION lpCallback)

{
  DWORD DVar1;
  
                    /* WARNING: Could not recover jumptable at 0x01e5dd0e2914. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  DVar1 = FlsAlloc(lpCallback);
  return DVar1;
}

