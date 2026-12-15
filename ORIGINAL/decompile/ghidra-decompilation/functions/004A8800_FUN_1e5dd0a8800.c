/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd0a8800
 * RVA: 0x4A8800
 * Ghidra symbol: FUN_1e5dd0a8800
 * Signature: undefined FUN_1e5dd0a8800(void)
 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

undefined8 FUN_1e5dd0a8800(undefined8 param_1,longlong param_2)

{
  longlong lVar1;
  int iVar2;
  undefined4 uVar3;
  undefined8 uVar4;
  undefined1 auStack_a8 [32];
  longlong local_88;
  longlong local_80 [3];
  ulonglong local_68;
  undefined **local_58;
  longlong local_50;
  undefined ***local_20;
  ulonglong local_18;
  
  local_18 = DAT_1e5dd2f8b80 ^ (ulonglong)auStack_a8;
  if (*(char *)(param_2 + 0x720) != '\0') {
    lVar1 = param_2 + 0x538;
    local_88 = lVar1;
    iVar2 = FUN_1e5dd0a02c8(lVar1);
    if (iVar2 != 0) {
                    /* WARNING: Subroutine does not return */
      FUN_1e5dd0a0268(5);
    }
    if (*(int *)(param_2 + 0x584) == 0x7fffffff) {
      *(undefined4 *)(param_2 + 0x584) = 0x7ffffffe;
                    /* WARNING: Subroutine does not return */
      FUN_1e5dd0a0268(6);
    }
    FUN_1e5dcc0f400(local_80,param_2 + 0x450);
    FUN_1e5dd0a02d0(lVar1);
    FUN_1e5dd0b1c40(local_80);
    if (0xf < local_68) {
      if (0xfff < local_68 + 1) {
        if (0x1f < (local_80[0] - *(longlong *)(local_80[0] + -8)) - 8U) {
                    /* WARNING: Subroutine does not return */
          FUN_1e5dd0c1ff4(*(longlong *)(local_80[0] + -8),local_68 + 0x28);
        }
      }
      thunk_FUN_1e5dcd2e250();
    }
  }
  uVar4 = 1;
  while( true ) {
    FUN_1e5dd0a8a50(param_2,uVar4);
    uVar4 = 0;
    iVar2 = FUN_1e5dd0b06f0(param_2);
    if (((iVar2 != 0) && ((iVar2 == 1 || ((iVar2 != 2 && (iVar2 != 3)))))) ||
       ((*(char *)(param_2 + 0x5c8) != '\0' && (iVar2 = FUN_1e5dd0b06f0(param_2), iVar2 != 0))))
    break;
    uVar3 = FUN_1e5dd0b0700(param_2);
    local_58 = &PTR_LAB_1e5dd1f3580;
    local_20 = &local_58;
    local_50 = param_2;
    FUN_1e5dd0af210(param_2,uVar3,&local_58);
    if (local_20 != (undefined ***)0x0) {
      (*(code *)(*local_20)[4])
                (local_20,CONCAT71((int7)((ulonglong)&local_58 >> 8),local_20 != &local_58));
    }
  }
  return 0;
}

