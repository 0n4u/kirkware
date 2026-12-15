/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd0a2878
 * RVA: 0x4A2878
 * Ghidra symbol: FUN_1e5dd0a2878
 * Signature: undefined FUN_1e5dd0a2878(void)
 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

undefined4 FUN_1e5dd0a2878(longlong param_1,longlong param_2,longlong param_3)

{
  BOOL BVar1;
  int iVar2;
  DWORD DVar3;
  undefined4 uVar4;
  undefined1 auStack_68 [32];
  undefined1 local_48 [16];
  ulonglong local_38;
  
  local_38 = DAT_1e5dd2f8b80 ^ (ulonglong)auStack_68;
  uVar4 = 0;
  if (param_3 == 0) {
    *(int *)(param_2 + 0x4c) = *(int *)(param_2 + 0x4c) + -1;
    *(undefined4 *)(param_2 + 0x48) = 0xffffffff;
    BVar1 = SleepConditionVariableSRW
                      ((PCONDITION_VARIABLE)(param_1 + 8),(PSRWLOCK)(param_2 + 0x10),0xffffffff,0);
    if (BVar1 == 0) {
                    /* WARNING: Subroutine does not return */
      abort();
    }
  }
  else {
    FUN_1e5dd0a2714(local_48);
    *(int *)(param_2 + 0x4c) = *(int *)(param_2 + 0x4c) + -1;
    *(undefined4 *)(param_2 + 0x48) = 0xffffffff;
    DVar3 = FUN_1e5dd0a2750(param_3,local_48);
    BVar1 = SleepConditionVariableSRW
                      ((PCONDITION_VARIABLE)(param_1 + 8),(PSRWLOCK)(param_2 + 0x10),DVar3,0);
    uVar4 = 0;
    if (BVar1 == 0) {
      FUN_1e5dd0a2714(local_48);
      iVar2 = FUN_1e5dd0a2750(param_3,local_48);
      uVar4 = 0;
      if (iVar2 == 0) {
        uVar4 = 2;
      }
    }
  }
  DVar3 = GetCurrentThreadId();
  *(int *)(param_2 + 0x4c) = *(int *)(param_2 + 0x4c) + 1;
  *(DWORD *)(param_2 + 0x48) = DVar3;
  return uVar4;
}

