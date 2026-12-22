/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd126210
 * RVA: 0x526210
 * Ghidra symbol: FUN_1e5dd126210
 * Signature: undefined FUN_1e5dd126210(void)
 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

int FUN_1e5dd126210(undefined8 param_1,undefined8 param_2,undefined8 param_3,uint param_4)

{
  int iVar1;
  undefined1 auStack_b8 [32];
  undefined8 local_98;
  undefined8 uStack_90;
  undefined8 local_88;
  undefined8 uStack_80;
  undefined8 local_78;
  undefined8 uStack_70;
  undefined8 local_68;
  undefined8 uStack_60;
  undefined8 local_58;
  undefined8 uStack_50;
  undefined8 local_48;
  undefined8 uStack_40;
  undefined8 local_38;
  undefined4 local_30;
  ulonglong local_28;
  
  local_28 = DAT_1e5dd2f8b80 ^ (ulonglong)auStack_b8;
  if (param_4 < 2) {
    local_38 = 0;
    local_98 = 0;
    uStack_90 = 0;
    local_30 = 0;
    local_88 = 0;
    uStack_80 = 0;
    local_78 = 0;
    uStack_70 = 0;
    local_68 = 0;
    uStack_60 = 0;
    local_58 = 0;
    uStack_50 = 0;
    local_48 = 0;
    uStack_40 = 0;
    iVar1 = FUN_1e5dd126480(&local_98,param_4);
    if (iVar1 == 0) {
      iVar1 = FUN_1e5dd126530(&local_98,param_1,param_2);
      if (iVar1 == 0) {
        iVar1 = FUN_1e5dd126330(&local_98,param_3);
      }
    }
    FUN_1e5dd1016b0(&local_98,0x6c);
  }
  else {
    iVar1 = -0x74;
  }
  return iVar1;
}

