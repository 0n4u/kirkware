/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd05f7a0
 * RVA: 0x45F7A0
 * Ghidra symbol: FUN_1e5dd05f7a0
 * Signature: undefined FUN_1e5dd05f7a0(void)
 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

uint FUN_1e5dd05f7a0(undefined1 *param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                    undefined4 param_5)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  undefined1 auStack_2a8 [32];
  undefined1 local_288 [208];
  undefined1 local_1b8 [128];
  undefined1 local_138 [160];
  undefined1 local_98 [32];
  undefined1 local_78 [64];
  ulonglong local_38;
  
  local_38 = DAT_1e5dd2f8b80 ^ (ulonglong)auStack_2a8;
  iVar1 = FUN_1e5dd064b00(param_1 + 0x20);
  if ((((iVar1 == 0) || (iVar1 = FUN_1e5dd0634c0(param_1), iVar1 != 0)) ||
      (iVar1 = FUN_1e5dd063660(param_4), iVar1 == 0)) ||
     ((iVar1 = FUN_1e5dd0634c0(param_4), iVar1 != 0 ||
      (iVar1 = FUN_1e5dd0631e0(local_138,param_4), iVar1 != 0)))) {
    uVar2 = 0xffffffff;
  }
  else {
    FUN_1e5dd05f6a0(local_288,param_5);
    FUN_1e5dd05bc10(local_288,param_1,0x20);
    FUN_1e5dd05bc10(local_288,param_4,0x20);
    FUN_1e5dd05bc10(local_288,param_2,param_3);
    FUN_1e5dd05bb50(local_288,local_78);
    FUN_1e5dd066c10(local_78);
    FUN_1e5dd062e20(local_1b8,local_78,local_138,param_1 + 0x20);
    FUN_1e5dd0640a0(local_98,local_1b8);
    uVar2 = FUN_1e5dd05d070(param_1,local_98,0x20);
    uVar3 = FUN_1e5dd05cfa0(local_98,param_1);
    uVar2 = uVar2 | uVar3;
    if (local_98 == param_1) {
      uVar2 = 0xffffffff;
    }
  }
  return uVar2;
}

