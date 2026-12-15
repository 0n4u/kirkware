/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd003210
 * RVA: 0x403210
 * Ghidra symbol: FUN_1e5dd003210
 * Signature: undefined FUN_1e5dd003210(void)
 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void FUN_1e5dd003210(undefined8 param_1,longlong param_2)

{
  longlong *plVar1;
  undefined1 auStack_78 [32];
  undefined8 *local_58;
  undefined4 local_48;
  undefined4 uStack_44;
  int iStack_40;
  undefined4 uStack_3c;
  undefined8 local_38;
  undefined8 uStack_30;
  undefined8 local_28;
  undefined8 uStack_20;
  ulonglong local_18;
  
  local_18 = DAT_1e5dd2f8b80 ^ (ulonglong)auStack_78;
  plVar1 = *(longlong **)(param_2 + 0x268);
  if (plVar1 != (longlong *)0x0) {
    local_58 = &local_38;
    local_38 = 0;
    uStack_30 = 0;
    (**(code **)(*plVar1 + 0x70))(plVar1,param_1,4);
    if ((local_38 != 0) || ((int)uStack_30 != 0)) {
      local_48 = (undefined4)local_38;
      uStack_44 = local_38._4_4_;
      iStack_40 = (int)uStack_30;
      uStack_3c = uStack_30._4_4_;
      FUN_1e5dd0073d0(param_1,5,&local_48);
    }
    local_58 = &local_28;
    local_28 = 0;
    uStack_20 = 0;
    (**(code **)(*plVar1 + 0x70))(plVar1,param_1,5);
    if ((local_28 != 0) || ((int)uStack_20 != 0)) {
      local_48 = (undefined4)local_28;
      uStack_44 = local_28._4_4_;
      iStack_40 = (int)uStack_20;
      uStack_3c = uStack_20._4_4_;
      FUN_1e5dd0073d0(param_1,6,&local_48);
    }
  }
  return;
}

