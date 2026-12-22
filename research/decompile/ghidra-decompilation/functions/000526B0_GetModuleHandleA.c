/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcc526b0
 * RVA: 0x526B0
 * Ghidra symbol: GetModuleHandleA
 * Signature: HMODULE __stdcall GetModuleHandleA(LPCSTR lpModuleName)
 */

HMODULE __stdcall GetModuleHandleA(LPCSTR lpModuleName)

{
  HMODULE pHVar1;
  
                    /* WARNING: Could not recover jumptable at 0x01e5dcc526b0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  pHVar1 = GetModuleHandleA(lpModuleName);
  return pHVar1;
}

