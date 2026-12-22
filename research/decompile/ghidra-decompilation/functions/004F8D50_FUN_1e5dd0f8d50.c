/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd0f8d50
 * RVA: 0x4F8D50
 * Ghidra symbol: FUN_1e5dd0f8d50
 * Signature: undefined FUN_1e5dd0f8d50(void)
 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

ulonglong FUN_1e5dd0f8d50(longlong param_1)

{
  longlong *plVar1;
  longlong lVar2;
  uint uVar3;
  longlong lVar4;
  ulonglong uVar5;
  uint uVar6;
  uint uVar7;
  ulonglong uVar8;
  undefined1 auStack_e8 [32];
  longlong local_c8 [2];
  undefined1 local_b8 [128];
  ulonglong local_38;
  
  local_38 = DAT_1e5dd2f8b80 ^ (ulonglong)auStack_e8;
  uVar6 = 0;
  if (*(int *)(param_1 + 0x1c) == 0) {
    return 0xffffffc0;
  }
  uVar7 = uVar6;
  if (0 < *(int *)(param_1 + 0x1c)) {
    do {
      lVar4 = (longlong)(int)uVar6;
      local_c8[0] = 0;
      lVar2 = param_1 + lVar4 * 0x28;
      if (*(int *)(param_1 + 0x40 + lVar4 * 0x28) == 1) {
        uVar7 = 1;
      }
      uVar3 = (**(code **)(lVar2 + 0x20))
                        (*(undefined8 *)(param_1 + 0x28 + lVar4 * 0x28),local_b8,0x80,local_c8);
      uVar8 = (ulonglong)uVar3;
      if (uVar3 != 0) goto LAB_1e5dd0f8e31;
      if (local_c8[0] != 0) {
        uVar5 = FUN_1e5dd0f8e80(param_1,uVar6 & 0xff,local_b8);
        uVar8 = uVar5 & 0xffffffff;
        if ((int)uVar5 != 0) {
          return uVar5;
        }
        plVar1 = (longlong *)(lVar2 + 0x30);
        *plVar1 = *plVar1 + local_c8[0];
      }
      uVar6 = uVar6 + 1;
    } while ((int)uVar6 < *(int *)(param_1 + 0x1c));
    if (uVar7 != 0) goto LAB_1e5dd0f8e31;
  }
  uVar8 = 0xffffffc3;
LAB_1e5dd0f8e31:
  FUN_1e5dd1016b0(local_b8,0x80);
  return uVar8;
}

