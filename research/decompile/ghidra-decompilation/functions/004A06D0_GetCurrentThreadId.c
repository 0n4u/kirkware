/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd0a06d0
 * RVA: 0x4A06D0
 * Ghidra symbol: GetCurrentThreadId
 * Signature: DWORD __stdcall GetCurrentThreadId(void)
 */

DWORD __stdcall GetCurrentThreadId(void)

{
  DWORD DVar1;
  
                    /* WARNING: Could not recover jumptable at 0x01e5dd0a06d0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  DVar1 = GetCurrentThreadId();
  return DVar1;
}

