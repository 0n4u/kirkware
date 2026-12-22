/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd0a0128
 * RVA: 0x4A0128
 * Ghidra symbol: FUN_1e5dd0a0128
 * Signature: undefined FUN_1e5dd0a0128(void)
 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* WARNING: Removing unreachable block (ram,0x01e5dd0a01b5) */
/* WARNING: Removing unreachable block (ram,0x01e5dd0a01db) */
/* WARNING: Removing unreachable block (ram,0x01e5dd0a01df) */
/* WARNING: Removing unreachable block (ram,0x01e5dd0a01e5) */
/* WARNING: Removing unreachable block (ram,0x01e5dd0a01e9) */

undefined8 *
FUN_1e5dd0a0128(undefined8 *param_1,undefined4 param_2,undefined8 param_3,char *param_4)

{
  size_t sVar1;
  undefined1 auStackY_88 [32];
  undefined8 *local_58;
  undefined8 uStack_50;
  longlong local_48 [6];
  
  local_48[4] = DAT_1e5dd2f8b80 ^ (ulonglong)auStackY_88;
  local_48[0] = 0;
  local_48[1] = 0;
  local_48[2] = 0;
  local_48[3] = 0;
  local_58 = param_1;
  sVar1 = strlen(param_4);
  FUN_1e5dcc0ca90(local_48,param_4,sVar1);
  local_58 = (undefined8 *)CONCAT44(local_58._4_4_,param_2);
  uStack_50 = param_3;
  FUN_1e5dcc2e9f0(param_1,&local_58);
  if (0xf < (ulonglong)local_48[3]) {
    if ((0xfff < local_48[3] + 1U) && (0x1f < (local_48[0] - *(longlong *)(local_48[0] + -8)) - 8U))
    {
                    /* WARNING: Subroutine does not return */
      _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
    }
    thunk_FUN_1e5dcd2e250();
  }
  *param_1 = &PTR_FUN_1e5dd190e60;
  return param_1;
}

