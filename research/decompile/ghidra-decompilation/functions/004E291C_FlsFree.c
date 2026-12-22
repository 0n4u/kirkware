/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd0e291c
 * RVA: 0x4E291C
 * Ghidra symbol: FlsFree
 * Signature: BOOL __stdcall FlsFree(DWORD dwFlsIndex)
 */

BOOL __stdcall FlsFree(DWORD dwFlsIndex)

{
  BOOL BVar1;
  
                    /* WARNING: Could not recover jumptable at 0x01e5dd0e291c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  BVar1 = FlsFree(dwFlsIndex);
  return BVar1;
}

