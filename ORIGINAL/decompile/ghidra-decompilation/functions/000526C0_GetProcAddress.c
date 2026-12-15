/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcc526c0
 * RVA: 0x526C0
 * Ghidra symbol: GetProcAddress
 * Signature: FARPROC __stdcall GetProcAddress(HMODULE hModule, LPCSTR lpProcName)
 */

FARPROC __stdcall GetProcAddress(HMODULE hModule,LPCSTR lpProcName)

{
  FARPROC pFVar1;
  
                    /* WARNING: Could not recover jumptable at 0x01e5dcc526c0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  pFVar1 = GetProcAddress(hModule,lpProcName);
  return pFVar1;
}

