/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd05bc10
 * RVA: 0x45BC10
 * Ghidra symbol: FUN_1e5dd05bc10
 * Signature: undefined FUN_1e5dd05bc10(void)
 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

undefined8 FUN_1e5dd05bc10(longlong param_1,undefined1 *param_2,ulonglong param_3)

{
  ulonglong uVar1;
  undefined1 *puVar2;
  ulonglong uVar3;
  undefined1 auStack_308 [32];
  undefined1 local_2e8 [640];
  undefined1 local_68 [64];
  ulonglong local_28;
  
  local_28 = DAT_1e5dd2f8b80 ^ (ulonglong)auStack_308;
  if (param_3 != 0) {
    uVar1 = *(ulonglong *)(param_1 + 0x48) + param_3 * 8;
    uVar3 = (ulonglong)((uint)(*(ulonglong *)(param_1 + 0x48) >> 3) & 0x7f);
    *(ulonglong *)(param_1 + 0x48) = uVar1;
    if (uVar1 < param_3 * 8) {
      *(longlong *)(param_1 + 0x40) = *(longlong *)(param_1 + 0x40) + 1;
    }
    *(longlong *)(param_1 + 0x40) = *(longlong *)(param_1 + 0x40) + (param_3 >> 0x3d);
    uVar1 = 0x80 - uVar3;
    if (param_3 < uVar1) {
      param_1 = param_1 - (longlong)param_2;
      do {
        param_2[param_1 + uVar3 + 0x50] = *param_2;
        param_2 = param_2 + 1;
        param_3 = param_3 - 1;
      } while (param_3 != 0);
    }
    else {
      if (uVar1 != 0) {
        puVar2 = param_2;
        do {
          puVar2[(param_1 - (longlong)param_2) + uVar3 + 0x50] = *puVar2;
          puVar2 = puVar2 + 1;
          uVar1 = uVar1 - 1;
        } while (uVar1 != 0);
      }
      FUN_1e5dd05ab70(param_1,param_1 + 0x50,local_2e8,local_68);
      uVar1 = (param_3 - 0x80) + uVar3;
      param_2 = param_2 + (0x80 - uVar3);
      if (0x7f < uVar1) {
        uVar3 = uVar1 >> 7;
        do {
          FUN_1e5dd05ab70(param_1,param_2,local_2e8,local_68);
          param_2 = param_2 + 0x80;
          uVar3 = uVar3 - 1;
        } while (uVar3 != 0);
      }
      uVar3 = (ulonglong)((uint)uVar1 & 0x7f);
      if ((uVar1 & 0x7f) != 0) {
        param_1 = param_1 - (longlong)param_2;
        do {
          param_2[param_1 + 0x50] = *param_2;
          param_2 = param_2 + 1;
          uVar3 = uVar3 - 1;
        } while (uVar3 != 0);
      }
      FUN_1e5dd05d0d0(local_2e8,0x2c0);
    }
  }
  return 0;
}

