/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd005420
 * RVA: 0x405420
 * Ghidra symbol: FUN_1e5dd005420
 * Signature: undefined FUN_1e5dd005420(void)
 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

longlong * FUN_1e5dd005420(longlong *param_1,longlong param_2,undefined8 param_3,undefined4 param_4)

{
  longlong *plVar1;
  int iVar2;
  longlong lVar3;
  longlong lVar4;
  undefined1 auStack_88 [32];
  undefined8 *local_68;
  undefined4 local_58;
  undefined4 uStack_54;
  undefined4 uStack_50;
  undefined4 uStack_4c;
  undefined4 local_48;
  undefined4 uStack_44;
  int iStack_40;
  undefined4 uStack_3c;
  undefined8 local_38;
  undefined8 uStack_30;
  ulonglong local_28;
  
  local_28 = DAT_1e5dd2f8b80 ^ (ulonglong)auStack_88;
  lVar4 = *(longlong *)(param_2 + 0x10);
  *param_1 = 0;
  param_1[1] = 0;
  lVar3 = *(longlong *)(lVar4 + 0x20);
  local_38 = 0;
  uStack_30 = 0;
  if ((lVar3 != 0) && (plVar1 = *(longlong **)(lVar3 + 0x28), plVar1 != (longlong *)0x0)) {
    local_68 = &local_38;
    iVar2 = (**(code **)(*plVar1 + 0x70))(plVar1,param_3,param_4,0);
    if ((iVar2 == 0) && ((local_38 != 0 || ((int)uStack_30 != 0)))) {
      local_58 = (undefined4)*param_1;
      uStack_54 = *(undefined4 *)((longlong)param_1 + 4);
      uStack_50 = (undefined4)param_1[1];
      uStack_4c = *(undefined4 *)((longlong)param_1 + 0xc);
      local_48 = (undefined4)local_38;
      uStack_44 = local_38._4_4_;
      iStack_40 = (int)uStack_30;
      uStack_3c = uStack_30._4_4_;
      lVar3 = FUN_1e5dd010c40(&local_48,&local_58);
      if (0 < lVar3) {
        *param_1 = local_38;
        param_1[1] = uStack_30;
      }
    }
  }
  lVar4 = *(longlong *)(lVar4 + 0x28);
  local_38 = 0;
  uStack_30 = 0;
  if ((lVar4 != 0) && (plVar1 = *(longlong **)(lVar4 + 0x28), plVar1 != (longlong *)0x0)) {
    local_68 = &local_38;
    iVar2 = (**(code **)(*plVar1 + 0x70))(plVar1,param_3,param_4,0);
    if ((iVar2 == 0) && ((local_38 != 0 || ((int)uStack_30 != 0)))) {
      local_58 = (undefined4)*param_1;
      uStack_54 = *(undefined4 *)((longlong)param_1 + 4);
      uStack_50 = (undefined4)param_1[1];
      uStack_4c = *(undefined4 *)((longlong)param_1 + 0xc);
      local_48 = (undefined4)local_38;
      uStack_44 = local_38._4_4_;
      iStack_40 = (int)uStack_30;
      uStack_3c = uStack_30._4_4_;
      lVar4 = FUN_1e5dd010c40(&local_48,&local_58);
      if (0 < lVar4) {
        *param_1 = local_38;
        param_1[1] = uStack_30;
      }
    }
  }
  return param_1;
}

