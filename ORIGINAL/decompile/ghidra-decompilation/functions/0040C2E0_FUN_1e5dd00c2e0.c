/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd00c2e0
 * RVA: 0x40C2E0
 * Ghidra symbol: FUN_1e5dd00c2e0
 * Signature: undefined FUN_1e5dd00c2e0(void)
 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

longlong * FUN_1e5dd00c2e0(longlong *param_1,longlong param_2,undefined8 param_3,undefined4 param_4)

{
  longlong lVar1;
  longlong *plVar2;
  int iVar3;
  longlong lVar4;
  longlong *plVar5;
  ulonglong uVar6;
  undefined1 auStack_98 [32];
  undefined8 *local_78;
  undefined4 local_68;
  undefined4 uStack_64;
  undefined4 uStack_60;
  undefined4 uStack_5c;
  undefined4 local_58;
  undefined4 uStack_54;
  int iStack_50;
  undefined4 uStack_4c;
  undefined8 local_48;
  undefined8 uStack_40;
  ulonglong local_38;
  
  local_38 = DAT_1e5dd2f8b80 ^ (ulonglong)auStack_98;
  lVar1 = *(longlong *)(param_2 + 0x10);
  uVar6 = 0;
  *param_1 = 0;
  param_1[1] = 0;
  if (*(longlong *)(lVar1 + 0x98) != 0) {
    plVar5 = (longlong *)(lVar1 + 0x30);
    do {
      plVar2 = (longlong *)*plVar5;
      local_48 = 0;
      uStack_40 = 0;
      if (plVar2 != (longlong *)0x0) {
        local_78 = &local_48;
        iVar3 = (**(code **)(*plVar2 + 0x70))(plVar2,param_3,param_4,0);
        if ((iVar3 == 0) && ((local_48 != 0 || ((int)uStack_40 != 0)))) {
          local_68 = (undefined4)*param_1;
          uStack_64 = *(undefined4 *)((longlong)param_1 + 4);
          uStack_60 = (undefined4)param_1[1];
          uStack_5c = *(undefined4 *)((longlong)param_1 + 0xc);
          local_58 = (undefined4)local_48;
          uStack_54 = local_48._4_4_;
          iStack_50 = (int)uStack_40;
          uStack_4c = uStack_40._4_4_;
          lVar4 = FUN_1e5dd010c40(&local_58,&local_68);
          if (0 < lVar4) {
            *param_1 = local_48;
            param_1[1] = uStack_40;
          }
        }
      }
      uVar6 = uVar6 + 1;
      plVar5 = plVar5 + 7;
    } while (uVar6 < *(ulonglong *)(lVar1 + 0x98));
  }
  return param_1;
}

