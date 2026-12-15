/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd111fb0
 * RVA: 0x511FB0
 * Ghidra symbol: FUN_1e5dd111fb0
 * Signature: undefined FUN_1e5dd111fb0(void)
 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

undefined8 FUN_1e5dd111fb0(longlong *param_1)

{
  ulonglong uVar1;
  longlong lVar2;
  undefined1 auStack_68 [32];
  undefined8 local_48;
  undefined1 local_38 [32];
  ulonglong local_18;
  
  local_18 = DAT_1e5dd2f8b80 ^ (ulonglong)auStack_68;
  lVar2 = *param_1;
  uVar1 = (ulonglong)*(ushort *)((longlong)param_1 + 10) - 4;
  if (4 < *(ushort *)((longlong)param_1 + 10)) {
    if (4 < uVar1) {
      return 0xffffb080;
    }
    FUN_1e5dd16b4d0(local_38,lVar2 + 0x20,uVar1 * 8);
    FUN_1e5dd16b110(lVar2 + 0x20,0,uVar1 * 8);
    local_48 = 0x26;
    FUN_1e5dd1297c0(*param_1,5,local_38,uVar1);
  }
  return 0;
}

