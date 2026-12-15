/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd0d3dcc
 * RVA: 0x4D3DCC
 * Ghidra symbol: __acrt_lowio_lock_fh
 * Signature: undefined __acrt_lowio_lock_fh(void)
 */

/* Library Function - Single Match
    __acrt_lowio_lock_fh
   
   Library: Visual Studio 2019 Release */

void __acrt_lowio_lock_fh(uint param_1)

{
                    /* WARNING: Could not recover jumptable at 0x01e5dd0d3dec. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  EnterCriticalSection
            ((LPCRITICAL_SECTION)
             ((&DAT_1e5dd3e5cd0)[(longlong)(int)param_1 >> 6] + (ulonglong)(param_1 & 0x3f) * 0x48))
  ;
  return;
}

