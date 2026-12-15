/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd0ab060
 * RVA: 0x4AB060
 * Ghidra symbol: FUN_1e5dd0ab060
 * Signature: undefined FUN_1e5dd0ab060(void)
 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

undefined8 FUN_1e5dd0ab060(void)

{
  int iVar1;
  undefined4 extraout_var;
  undefined1 auStack_1d8 [32];
  WSADATA local_1b8;
  ulonglong local_18;
  
  local_18 = DAT_1e5dd2f8b80 ^ (ulonglong)auStack_1d8;
  iVar1 = WSAStartup(0x202,&local_1b8);
  return CONCAT71((int7)(CONCAT44(extraout_var,iVar1) >> 8),iVar1 == 0);
}

