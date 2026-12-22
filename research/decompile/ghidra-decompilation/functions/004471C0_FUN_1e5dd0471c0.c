/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd0471c0
 * RVA: 0x4471C0
 * Ghidra symbol: FUN_1e5dd0471c0
 * Signature: undefined FUN_1e5dd0471c0(void)
 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

longlong FUN_1e5dd0471c0(longlong param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                        undefined8 param_5,undefined8 param_6,undefined8 param_7)

{
  char *pcVar1;
  int iVar2;
  char *pcVar3;
  undefined8 uVar4;
  longlong lVar5;
  int iVar6;
  uint uVar7;
  undefined1 auStack_708 [32];
  longlong local_6e8;
  undefined1 local_6d8 [256];
  code *local_5d8;
  undefined1 *local_5d0;
  undefined8 local_5c8;
  uint local_570;
  code *local_530;
  code *local_528;
  longlong local_520;
  undefined4 local_294;
  undefined4 local_290;
  undefined4 local_28c;
  undefined8 local_288;
  undefined1 local_280 [184];
  undefined1 local_1c8 [256];
  undefined1 local_c8 [128];
  ulonglong local_48;
  
  local_48 = DAT_1e5dd2f8b80 ^ (ulonglong)auStack_708;
  local_6e8 = param_1;
  FUN_1e5dd16b110(local_6d8,0,0x444);
  FUN_1e5dd16b110(local_280,0,0xb8);
  local_294 = 1000000;
  local_290 = 1000000;
  local_28c = 1000;
  local_288 = 8000000;
  FUN_1e5dd04e0c0(local_6d8,param_5,param_6,param_7);
  FUN_1e5dd045130(local_6d8,param_2,param_3,param_4);
  iVar2 = FUN_1e5dd16af30(local_1c8,auStack_708);
  lVar5 = local_6e8;
  if (iVar2 == 0) {
    local_5d0 = local_1c8;
    local_5d8 = longjmp;
    local_5c8 = 0;
    if (local_6e8 == 0) {
      uVar7 = local_570 | 0x20000;
      local_570 = uVar7;
    }
    else {
      pcVar3 = (char *)(local_6e8 + -1);
      uVar7 = local_570;
      iVar2 = 0;
      do {
        pcVar1 = pcVar3 + (longlong)("1.6.45" + (1 - local_6e8));
        pcVar3 = pcVar3 + 1;
        if (*pcVar3 != *pcVar1) {
          uVar7 = uVar7 | 0x20000;
          local_570 = uVar7;
        }
        iVar6 = iVar2 + 1;
        if (*pcVar3 != '.') {
          iVar6 = iVar2;
        }
      } while (((iVar6 < 2) && (*pcVar3 != '\0')) && (iVar2 = iVar6, *pcVar1 != '\0'));
    }
    if ((uVar7 >> 0x11 & 1) == 0) {
      lVar5 = FUN_1e5dd04df60(local_6d8,0x510);
      if (lVar5 != 0) {
        local_530 = FUN_1e5dd048bf0;
        local_5d0 = (undefined1 *)0x0;
        local_528 = thunk_FUN_1e5dd04de40;
        local_5c8 = 0;
        local_5d8 = (code *)0x0;
        local_520 = lVar5;
        FUN_1e5dd16b4d0(lVar5,local_6d8,0x510);
        return lVar5;
      }
    }
    else {
      uVar4 = FUN_1e5dd0450f0(local_c8,0x80,0,"Application built with libpng-");
      uVar4 = FUN_1e5dd0450f0(local_c8,0x80,uVar4,lVar5);
      uVar4 = FUN_1e5dd0450f0(local_c8,0x80,uVar4," but running with ");
      FUN_1e5dd0450f0(local_c8,0x80,uVar4,"1.6.45");
      FUN_1e5dd045270(local_6d8,local_c8);
    }
  }
  return 0;
}

