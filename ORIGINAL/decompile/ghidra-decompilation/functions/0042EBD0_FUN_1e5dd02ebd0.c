/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd02ebd0
 * RVA: 0x42EBD0
 * Ghidra symbol: FUN_1e5dd02ebd0
 * Signature: undefined FUN_1e5dd02ebd0(void)
 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

ulonglong FUN_1e5dd02ebd0(longlong param_1,ulonglong param_2)

{
  int iVar1;
  ulonglong uVar2;
  longlong lVar3;
  bool bVar4;
  undefined1 auStack_448 [32];
  undefined8 local_428 [2];
  undefined1 local_418 [1024];
  ulonglong local_18;
  
  local_18 = DAT_1e5dd2f8b80 ^ (ulonglong)auStack_448;
  lVar3 = *(longlong *)(param_1 + 0x1c8) + 0x28;
  uVar2 = FUN_1e5dcc0eaa0(lVar3);
  bVar4 = false;
  if (uVar2 < param_2) {
    uVar2 = FUN_1e5dd0335f0(param_1,local_418,param_2 - uVar2,local_428);
    if ((int)uVar2 != 0) {
      return uVar2;
    }
    iVar1 = thunk_FUN_1e5dcfe86d0(lVar3,local_418,local_428[0]);
    if (iVar1 != 0) {
      return 0x1b;
    }
    uVar2 = FUN_1e5dcc0eaa0(lVar3);
    bVar4 = uVar2 < param_2;
  }
  return (ulonglong)(-(uint)bVar4 & 0x51);
}

