/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcffe370
 * RVA: 0x3FE370
 * Ghidra symbol: FUN_1e5dcffe370
 * Signature: undefined FUN_1e5dcffe370(void)
 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

undefined8 FUN_1e5dcffe370(undefined8 *param_1)

{
  undefined8 uVar1;
  int iVar2;
  int iVar3;
  undefined1 auStack_48 [32];
  char local_28 [8];
  undefined1 local_20 [16];
  ulonglong local_10;
  
  local_10 = DAT_1e5dd2f8b80 ^ (ulonglong)auStack_48;
  uVar1 = param_1[0xe];
  FUN_1e5dcfe9aa0(local_20,0xc,&DAT_1e5dd264b58,*(undefined4 *)((longlong)param_1 + 0xc));
  iVar2 = FUN_1e5dd031800(param_1[2],local_20,param_1 + 8,param_1 + 7);
  if (iVar2 != 0) {
    iVar3 = WSAGetLastError();
    if (iVar3 == 0) {
      *(int *)(param_1 + 6) = iVar2;
    }
    else {
      iVar2 = WSAGetLastError();
      *(int *)(param_1 + 6) = iVar2;
      if (iVar2 == 0) {
        *(undefined4 *)(param_1 + 6) = 8;
      }
    }
  }
  EnterCriticalSection((LPCRITICAL_SECTION)*param_1);
  if (*(char *)(param_1 + 1) == '\0') {
    if (param_1[5] != 0xffffffffffffffff) {
      local_28[0] = '\x01';
      iVar2 = send(param_1[5],local_28,1,0);
      if (iVar2 < 0) {
        iVar2 = WSAGetLastError();
        *(int *)(param_1 + 6) = iVar2;
      }
    }
    *(undefined1 *)(param_1 + 1) = 1;
    LeaveCriticalSection((LPCRITICAL_SECTION)*param_1);
  }
  else {
    LeaveCriticalSection((LPCRITICAL_SECTION)*param_1);
    FUN_1e5dcffe2f0(param_1);
    (*(code *)PTR_thunk_FUN_1e5dd0e06e0_1e5dd2f6da0)(uVar1);
  }
  return 0;
}

