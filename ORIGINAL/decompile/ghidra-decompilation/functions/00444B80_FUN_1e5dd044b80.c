/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd044b80
 * RVA: 0x444B80
 * Ghidra symbol: FUN_1e5dd044b80
 * Signature: undefined FUN_1e5dd044b80(void)
 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void FUN_1e5dd044b80(longlong param_1,undefined8 param_2)

{
  longlong lVar1;
  undefined8 uVar2;
  int iVar3;
  undefined1 auStack_118 [32];
  char local_f8 [224];
  ulonglong local_18;
  
  local_18 = DAT_1e5dd2f8b80 ^ (ulonglong)auStack_118;
  if (param_1 == 0) {
    FUN_1e5dd045270();
  }
  else {
    FUN_1e5dd044d00(param_1,local_f8,param_2);
    iVar3 = 0;
    if (local_f8[0] == '#') {
      iVar3 = 1;
      lVar1 = 1;
      do {
        if (local_f8[lVar1] == ' ') break;
        if (local_f8[lVar1 + 1] == ' ') {
          iVar3 = iVar3 + 1;
          break;
        }
        lVar1 = lVar1 + 2;
        iVar3 = iVar3 + 2;
      } while (lVar1 < 0xf);
    }
    if (*(code **)(param_1 + 0x120) == (code *)0x0) {
      uVar2 = FUN_1e5dd0cbfc0(2);
      FUN_1e5dcdc43c0(uVar2,"libpng warning: %s",local_f8 + iVar3);
      uVar2 = FUN_1e5dd0cbfc0(2);
      FUN_1e5dcdc43c0(uVar2,&DAT_1e5dd261cfc);
    }
    else {
      (**(code **)(param_1 + 0x120))(param_1,local_f8 + iVar3);
    }
  }
  return;
}

