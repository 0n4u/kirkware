/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd042020
 * RVA: 0x442020
 * Ghidra symbol: FUN_1e5dd042020
 * Signature: undefined FUN_1e5dd042020(void)
 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void FUN_1e5dd042020(longlong param_1,longlong param_2)

{
  ulonglong uVar1;
  longlong lVar2;
  undefined1 auStack_48 [32];
  undefined1 local_28 [7];
  undefined1 local_21 [9];
  ulonglong local_18;
  
  local_18 = DAT_1e5dd2f8b80 ^ (ulonglong)auStack_48;
  lVar2 = -1;
  uVar1 = 0xffffffffffffffff;
  do {
    uVar1 = uVar1 + 1;
  } while (*(char *)(param_1 + uVar1) != '\0');
  if (uVar1 < 0xe) {
    do {
      lVar2 = lVar2 + 1;
    } while (*(char *)(param_1 + lVar2) != '\0');
  }
  else {
    lVar2 = 0xe;
  }
  FUN_1e5dcfe8300(local_28,param_1,lVar2);
  FUN_1e5dd16b110(local_28 + lVar2,0,0xe - lVar2);
  FUN_1e5dd0421c0(&DAT_1e5dd1be9d8,param_2,local_28);
  FUN_1e5dd0421c0(&DAT_1e5dd1be9d8,param_2 + 8,local_21);
  *(undefined4 *)(param_2 + 0x10) = 0;
  *(undefined1 *)(param_2 + 0x14) = 0;
  return;
}

