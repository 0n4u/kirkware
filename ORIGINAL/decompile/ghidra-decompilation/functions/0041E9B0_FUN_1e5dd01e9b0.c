/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd01e9b0
 * RVA: 0x41E9B0
 * Ghidra symbol: FUN_1e5dd01e9b0
 * Signature: undefined FUN_1e5dd01e9b0(void)
 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

ulonglong FUN_1e5dd01e9b0(undefined8 param_1,longlong param_2,char *param_3,ulonglong param_4,
                         int *param_5)

{
  undefined4 uVar1;
  int iVar2;
  ulonglong uVar3;
  undefined8 uVar5;
  undefined1 auStack_38 [32];
  undefined4 local_18;
  undefined2 local_14;
  ulonglong local_10;
  ulonglong uVar4;
  
  local_10 = DAT_1e5dd2f8b80 ^ (ulonglong)auStack_38;
  uVar3 = 0;
  uVar4 = local_10;
  if ((((param_4 < 4) || (uVar4 = 0, 9 < (byte)(*param_3 - 0x30U))) ||
      (uVar4 = 0, 9 < (byte)(param_3[1] - 0x30U))) || (uVar4 = 0, 9 < (byte)(param_3[2] - 0x30U))) {
    uVar3 = uVar4 & 0xffffffffffffff00;
  }
  else if ((param_3[3] == ' ') || (param_4 == 5)) {
    local_18 = 0;
    local_14 = 0;
    uVar3 = 1;
    uVar5 = 3;
    if (param_4 == 5) {
      uVar5 = 5;
    }
    FUN_1e5dd16b4d0(&local_18,param_3,uVar5);
    uVar1 = FUN_1e5dd0c6a98(&local_18,0,10);
    iVar2 = FUN_1e5dcfe84b0(uVar1);
    *param_5 = iVar2;
    if (iVar2 == 1) {
      *param_5 = 0;
    }
  }
  else if ((param_3[3] == '-') &&
          ((*(int *)(param_2 + 0x760) == 2 || (*(int *)(param_2 + 0x760) == 7)))) {
    *param_5 = 1;
    uVar3 = 1;
  }
  return uVar3;
}

