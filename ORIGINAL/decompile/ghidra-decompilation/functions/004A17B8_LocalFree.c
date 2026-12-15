/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd0a17b8
 * RVA: 0x4A17B8
 * Ghidra symbol: LocalFree
 * Signature: HLOCAL __stdcall LocalFree(HLOCAL hMem)
 */

HLOCAL __stdcall LocalFree(HLOCAL hMem)

{
  HLOCAL pvVar1;
  
                    /* WARNING: Could not recover jumptable at 0x01e5dd0a17b8. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  pvVar1 = LocalFree(hMem);
  return pvVar1;
}

