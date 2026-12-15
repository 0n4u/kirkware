/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd0d6444
 * RVA: 0x4D6444
 * Ghidra symbol: FUN_1e5dd0d6444
 * Signature: undefined FUN_1e5dd0d6444(void)
 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

int FUN_1e5dd0d6444(undefined8 param_1,undefined8 param_2)

{
  undefined1 *puVar1;
  int iVar2;
  undefined1 *puVar3;
  undefined4 uVar4;
  undefined1 auStack_508 [32];
  undefined1 local_4e8 [8];
  undefined1 *local_4e0;
  longlong local_4d8;
  longlong local_4d0;
  char local_4c0;
  undefined1 *local_4b8;
  undefined8 local_4b0;
  undefined1 *local_4a8;
  undefined8 local_4a0;
  undefined8 local_498;
  char local_490;
  undefined1 *local_488;
  undefined8 local_480;
  undefined1 *local_478;
  undefined8 local_470;
  undefined8 local_468;
  char local_460;
  undefined1 local_458 [528];
  undefined1 local_248 [528];
  ulonglong local_38;
  
  local_38 = DAT_1e5dd2f8b80 ^ (ulonglong)auStack_508;
  local_498 = 0;
  local_4b8 = local_458;
  local_468 = 0;
  puVar3 = local_458;
  local_488 = local_248;
  local_4b0 = 0x104;
  local_478 = local_248;
  local_4a0 = 0x104;
  local_480 = 0x104;
  local_470 = 0x104;
  local_490 = '\0';
  local_460 = '\0';
  local_4a8 = puVar3;
  _LocaleUpdate::_LocaleUpdate((_LocaleUpdate *)&local_4d8,(__crt_locale_pointers *)0x0);
  uVar4 = 0xfde9;
  if (*(int *)(local_4d0 + 0xc) == 0xfde9) {
    if (local_4c0 != '\0') {
      *(uint *)(local_4d8 + 0x3a8) = *(uint *)(local_4d8 + 0x3a8) & 0xfffffffd;
    }
  }
  else {
    iVar2 = FUN_1e5dd0e2760();
    if (iVar2 == 0) {
      if (local_4c0 != '\0') {
        *(uint *)(local_4d8 + 0x3a8) = *(uint *)(local_4d8 + 0x3a8) & 0xfffffffd;
      }
      uVar4 = 1;
    }
    else {
      if (local_4c0 != '\0') {
        *(uint *)(local_4d8 + 0x3a8) = *(uint *)(local_4d8 + 0x3a8) & 0xfffffffd;
      }
      uVar4 = 0;
    }
  }
  iVar2 = FUN_1e5dd0d2e50(param_1,&local_488,local_4e8,uVar4);
  puVar1 = local_478;
  if (iVar2 == 0) {
    local_4e0 = local_478;
    iVar2 = FUN_1e5dd0d68ac(&local_4b8,&local_4e0);
    puVar3 = local_4a8;
    if (iVar2 == 0) {
      iVar2 = FUN_1e5dd0d2ff0(local_4a8,param_2,local_4e8,uVar4);
    }
  }
  if (local_460 != '\0') {
    FUN_1e5dd0e06e0(puVar1);
  }
  if (local_490 != '\0') {
    FUN_1e5dd0e06e0(puVar3);
  }
  return iVar2;
}

