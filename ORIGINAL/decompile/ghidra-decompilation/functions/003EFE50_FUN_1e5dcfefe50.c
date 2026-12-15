/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcfefe50
 * RVA: 0x3EFE50
 * Ghidra symbol: FUN_1e5dcfefe50
 * Signature: undefined FUN_1e5dcfefe50(void)
 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

undefined8 FUN_1e5dcfefe50(longlong param_1,undefined8 param_2,undefined1 *param_3)

{
  int *piVar1;
  int iVar2;
  undefined1 auStack_438 [32];
  char local_418 [1024];
  ulonglong local_18;
  
  local_18 = DAT_1e5dd2f8b80 ^ (ulonglong)auStack_438;
  if (*(char *)(param_1 + 0x24) != '\0') {
    piVar1 = *(int **)(param_1 + 0x10);
    FUN_1e5dcfe91e0(param_2,param_1,"cf_socket_shutdown(%qd)",*(undefined8 *)(piVar1 + 0x26));
    if (((*(longlong *)(piVar1 + 0x26) != -1) && (*piVar1 == 3)) &&
       (iVar2 = FUN_1e5dd015740(*(longlong *)(piVar1 + 0x26),1), -1 < iVar2)) {
      recv(*(SOCKET *)(piVar1 + 0x26),local_418,0x400,0);
    }
  }
  *param_3 = 1;
  return 0;
}

