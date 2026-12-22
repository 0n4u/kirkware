/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd09be68
 * RVA: 0x49BE68
 * Ghidra symbol: FUN_1e5dd09be68
 * Signature: undefined FUN_1e5dd09be68(void)
 */

void FUN_1e5dd09be68(int *param_1)

{
  longlong unaff_GS_OFFSET;
  
  AcquireSRWLockExclusive((PSRWLOCK)&DAT_1e5dd3e41c8);
  do {
    if (*param_1 == 0) {
      *param_1 = -1;
LAB_1e5dd09bed0:
                    /* WARNING: Could not recover jumptable at 0x01e5dd09bedc. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      ReleaseSRWLockExclusive((PSRWLOCK)&DAT_1e5dd3e41c8);
      return;
    }
    if (*param_1 != -1) {
      *(undefined4 *)
       (*(longlong *)(*(longlong *)(unaff_GS_OFFSET + 0x58) + (ulonglong)_tls_index * 8) + 0x10) =
           DAT_1e5dd2f8b40;
      goto LAB_1e5dd09bed0;
    }
    SleepConditionVariableSRW
              ((PCONDITION_VARIABLE)&DAT_1e5dd3e41c0,(PSRWLOCK)&DAT_1e5dd3e41c8,0xffffffff,0);
  } while( true );
}

