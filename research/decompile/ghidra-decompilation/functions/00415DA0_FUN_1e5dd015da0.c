/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd015da0
 * RVA: 0x415DA0
 * Ghidra symbol: FUN_1e5dd015da0
 * Signature: undefined FUN_1e5dd015da0(void)
 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

ulonglong FUN_1e5dd015da0(longlong param_1,longlong param_2,longlong param_3,undefined8 param_4)

{
  ushort uVar1;
  ulonglong uVar2;
  uint uVar3;
  ulonglong uVar4;
  ulonglong uVar5;
  bool bVar6;
  undefined1 auStack_68 [32];
  longlong local_48;
  undefined4 local_40;
  ulonglong local_18;
  
  local_18 = DAT_1e5dd2f8b80 ^ (ulonglong)auStack_68;
  if (((param_1 == -1) && (param_2 == -1)) && (param_3 == -1)) {
    uVar2 = FUN_1e5dd015f00(param_4);
  }
  else {
    uVar5 = 0;
    bVar6 = param_1 != -1;
    if (bVar6) {
      local_40 = 0x700;
      local_48 = param_1;
    }
    uVar4 = (ulonglong)bVar6;
    uVar2 = uVar4;
    if (param_2 != -1) {
      uVar2 = (ulonglong)(bVar6 + 1);
      (&local_48)[uVar4 * 2] = param_2;
      (&local_40)[uVar4 * 4] = 0x700;
    }
    uVar4 = uVar2;
    if (param_3 != -1) {
      uVar4 = (ulonglong)((int)uVar2 + 1);
      (&local_48)[uVar2 * 2] = param_3;
      (&local_40)[uVar2 * 4] = 0x410;
    }
    uVar2 = FUN_1e5dd015800(&local_48,uVar4,param_4);
    if (0 < (int)uVar2) {
      uVar2 = uVar5;
      if (param_1 != -1) {
        bVar6 = (local_40 & 0x3030000) != 0;
        uVar5 = 1;
        uVar2 = (ulonglong)(bVar6 | 4);
        if ((local_40 & 0x4040000) == 0) {
          uVar2 = (ulonglong)bVar6;
        }
      }
      if (param_2 != -1) {
        uVar1 = *(ushort *)((longlong)&local_40 + uVar5 * 0x10 + 2);
        uVar3 = (uint)uVar2 | 8;
        if ((uVar1 & 0x303) == 0) {
          uVar3 = (uint)uVar2;
        }
        uVar5 = (ulonglong)((int)uVar5 + 1);
        uVar2 = (ulonglong)(uVar3 | 4);
        if ((uVar1 & 0x404) == 0) {
          uVar2 = (ulonglong)uVar3;
        }
      }
      if (param_3 != -1) {
        uVar1 = *(ushort *)((longlong)&local_40 + uVar5 * 0x10 + 2);
        uVar5 = (ulonglong)((uint)uVar2 | 2);
        if ((uVar1 & 0x10) == 0) {
          uVar5 = uVar2;
        }
        uVar2 = uVar5;
        if ((uVar1 & 0x407) != 0) {
          uVar2 = (ulonglong)((uint)uVar2 | 4);
        }
      }
    }
  }
  return uVar2;
}

