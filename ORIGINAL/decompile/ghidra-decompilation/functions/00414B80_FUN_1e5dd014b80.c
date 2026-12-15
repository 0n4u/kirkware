/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd014b80
 * RVA: 0x414B80
 * Ghidra symbol: FUN_1e5dd014b80
 * Signature: undefined FUN_1e5dd014b80(void)
 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

undefined8 FUN_1e5dd014b80(undefined8 param_1,FILE *param_2)

{
  int iVar1;
  longlong lVar2;
  longlong lVar3;
  undefined1 auStack_c8 [32];
  undefined1 local_a8 [128];
  ulonglong local_28;
  longlong lVar4;
  
  local_28 = DAT_1e5dd2f8b80 ^ (ulonglong)auStack_c8;
  FUN_1e5dcfe85c0();
  lVar2 = thunk_FUN_1e5dd0d7278(local_a8,0x80,param_2);
  while( true ) {
    if (lVar2 == 0) {
      return 0;
    }
    lVar3 = -1;
    do {
      lVar4 = lVar3;
      lVar3 = lVar4 + 1;
    } while (*(char *)(lVar2 + lVar3) != '\0');
    if (lVar3 == 0) {
      return 0;
    }
    iVar1 = thunk_FUN_1e5dcfe86d0(param_1,lVar2,lVar3);
    if (iVar1 != 0) {
      return 0;
    }
    if (*(char *)(lVar4 + lVar2) == '\n') break;
    iVar1 = feof(param_2);
    if (iVar1 != 0) {
      iVar1 = thunk_FUN_1e5dcfe86d0(param_1,&DAT_1e5dd261cfc,1);
      if (iVar1 != 0) {
        return 0;
      }
      return 1;
    }
    lVar2 = thunk_FUN_1e5dd0d7278(local_a8,0x80,param_2);
  }
  return 1;
}

