/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd0d3eb4
 * RVA: 0x4D3EB4
 * Ghidra symbol: __acrt_lowio_unlock_fh
 * Signature: undefined __acrt_lowio_unlock_fh(void)
 */

/* Library Function - Single Match
    __acrt_lowio_unlock_fh
   
   Library: Visual Studio 2019 Release */

void __acrt_lowio_unlock_fh(uint param_1)

{
                    /* WARNING: Could not recover jumptable at 0x01e5dd0d3ed4. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  LeaveCriticalSection
            ((LPCRITICAL_SECTION)
             ((&DAT_1e5dd3e5cd0)[(longlong)(int)param_1 >> 6] + (ulonglong)(param_1 & 0x3f) * 0x48))
  ;
  return;
}

