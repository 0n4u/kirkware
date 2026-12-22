/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd09bdfc
 * RVA: 0x49BDFC
 * Ghidra symbol: _Init_thread_footer
 * Signature: undefined _Init_thread_footer(void)
 */

/* Library Function - Single Match
    _Init_thread_footer
   
   Library: Visual Studio 2019 Release */

void _Init_thread_footer(int *param_1)

{
  ulonglong uVar1;
  longlong unaff_GS_OFFSET;
  
  AcquireSRWLockExclusive((PSRWLOCK)&DAT_1e5dd3e41c8);
  uVar1 = (ulonglong)_tls_index;
  DAT_1e5dd2f8b40 = DAT_1e5dd2f8b40 + 1;
  *param_1 = DAT_1e5dd2f8b40;
  *(int *)(*(longlong *)(*(longlong *)(unaff_GS_OFFSET + 0x58) + uVar1 * 8) + 0x10) =
       DAT_1e5dd2f8b40;
  ReleaseSRWLockExclusive((PSRWLOCK)&DAT_1e5dd3e41c8);
                    /* WARNING: Could not recover jumptable at 0x01e5dd09be5e. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  WakeAllConditionVariable((PCONDITION_VARIABLE)&DAT_1e5dd3e41c0);
  return;
}

