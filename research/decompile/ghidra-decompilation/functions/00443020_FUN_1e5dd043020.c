/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd043020
 * RVA: 0x443020
 * Ghidra symbol: FUN_1e5dd043020
 * Signature: undefined FUN_1e5dd043020(void)
 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

undefined8
FUN_1e5dd043020(undefined8 param_1,undefined8 param_2,longlong param_3,undefined8 param_4)

{
  undefined4 uVar1;
  longlong lVar2;
  undefined8 uVar3;
  longlong lVar4;
  longlong lVar5;
  undefined1 auStack_108 [32];
  uint local_e8;
  uint local_e0;
  uint local_d8;
  uint local_d0;
  uint local_c8;
  uint local_c0;
  uint local_b8;
  uint local_b0;
  uint local_a8;
  uint local_a0;
  uint local_98;
  uint local_90;
  uint local_88;
  uint local_80;
  undefined8 local_78;
  undefined8 local_70;
  undefined1 local_68;
  undefined1 local_67;
  byte local_66;
  byte local_65;
  byte local_64;
  byte local_63;
  byte local_62;
  byte local_61;
  byte local_60;
  byte local_5f;
  byte local_5e;
  byte local_5d;
  byte local_5c;
  byte local_5b;
  byte local_5a;
  byte local_59;
  ulonglong local_58;
  
  local_58 = DAT_1e5dd2f8b80 ^ (ulonglong)auStack_108;
  lVar5 = -1;
  lVar4 = -1;
  do {
    lVar4 = lVar4 + 1;
  } while (*(char *)(param_3 + lVar4) != '\0');
  local_78 = param_2;
  local_70 = param_4;
  uVar1 = FUN_1e5dcfe84e0();
  lVar4 = FUN_1e5dd03dc80(&PTR_FUN_1e5dd1be5c8,param_3,uVar1);
  if (lVar4 != 0) {
    lVar2 = FUN_1e5dcc0f3b0(param_1);
    if (lVar2 != 0) {
      uVar3 = FUN_1e5dcc0f3b0(param_1);
      uVar1 = FUN_1e5dcfe84e0(uVar3);
      uVar3 = FUN_1e5dcc0eaa0(param_1);
      FUN_1e5dd03ddd0(lVar4,uVar3,uVar1);
    }
    FUN_1e5dd03dc10(lVar4,&local_68);
    local_80 = (uint)local_59;
    local_88 = (uint)local_5a;
    local_90 = (uint)local_5b;
    local_98 = (uint)local_5c;
    local_a0 = (uint)local_5d;
    local_a8 = (uint)local_5e;
    local_b0 = (uint)local_5f;
    local_b8 = (uint)local_60;
    local_c0 = (uint)local_61;
    local_c8 = (uint)local_62;
    local_d0 = (uint)local_63;
    local_d8 = (uint)local_64;
    local_e0 = (uint)local_65;
    local_e8 = (uint)local_66;
    lVar4 = FUN_1e5dcfe99d0("%s %02x%02x%02x%02x%02x%02x%02x%02x%02x%02x%02x%02x%02x%02x%02x%02x",
                            local_78,local_68,local_67);
    if (lVar4 != 0) {
      do {
        lVar5 = lVar5 + 1;
      } while (*(char *)(lVar4 + lVar5) != '\0');
      FUN_1e5dd03eb70(local_70,lVar4,lVar5,thunk_FUN_1e5dd0e06e0);
      return 0;
    }
  }
  return 0x1b;
}

