/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd05cde0
 * RVA: 0x45CDE0
 * Ghidra symbol: FUN_1e5dd05cde0
 * Signature: undefined FUN_1e5dd05cde0(void)
 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

undefined8 FUN_1e5dd05cde0(longlong param_1,undefined1 *param_2,ulonglong param_3)

{
  undefined1 *puVar1;
  ulonglong uVar2;
  ulonglong uVar3;
  undefined1 auStack_168 [32];
  undefined1 local_148 [256];
  undefined1 local_48 [32];
  ulonglong local_28;
  
  local_28 = DAT_1e5dd2f8b80 ^ (ulonglong)auStack_168;
  if (param_3 != 0) {
    uVar3 = (ulonglong)((uint)(*(ulonglong *)(param_1 + 0x20) >> 3) & 0x3f);
    uVar2 = 0x40 - uVar3;
    *(ulonglong *)(param_1 + 0x20) = *(ulonglong *)(param_1 + 0x20) + param_3 * 8;
    if (param_3 < uVar2) {
      param_1 = param_1 - (longlong)param_2;
      do {
        param_2[param_1 + uVar3 + 0x28] = *param_2;
        param_2 = param_2 + 1;
        param_3 = param_3 - 1;
      } while (param_3 != 0);
    }
    else {
      if (uVar2 != 0) {
        puVar1 = param_2;
        do {
          puVar1[(param_1 - (longlong)param_2) + uVar3 + 0x28] = *puVar1;
          puVar1 = puVar1 + 1;
          uVar2 = uVar2 - 1;
        } while (uVar2 != 0);
      }
      FUN_1e5dd05bf20(param_1,param_1 + 0x28,local_148,local_48);
      param_2 = param_2 + (0x40 - uVar3);
      uVar3 = (param_3 - 0x40) + uVar3;
      if (0x3f < uVar3) {
        uVar2 = uVar3 >> 6;
        do {
          FUN_1e5dd05bf20(param_1,param_2,local_148,local_48);
          param_2 = param_2 + 0x40;
          uVar2 = uVar2 - 1;
        } while (uVar2 != 0);
      }
      uVar2 = (ulonglong)((uint)uVar3 & 0x3f);
      if ((uVar3 & 0x3f) != 0) {
        param_1 = param_1 - (longlong)param_2;
        do {
          param_2[param_1 + 0x28] = *param_2;
          param_2 = param_2 + 1;
          uVar2 = uVar2 - 1;
        } while (uVar2 != 0);
      }
      FUN_1e5dd05d0d0(local_148,0x120);
    }
  }
  return 0;
}

