/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd114f50
 * RVA: 0x514F50
 * Ghidra symbol: FUN_1e5dd114f50
 * Signature: undefined FUN_1e5dd114f50(void)
 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

undefined8 FUN_1e5dd114f50(uint *param_1,undefined8 param_2,undefined8 param_3)

{
  int iVar1;
  undefined8 uVar2;
  undefined1 auStack_58 [32];
  undefined1 local_38 [16];
  ulonglong local_28;
  
  local_28 = DAT_1e5dd2f8b80 ^ (ulonglong)auStack_58;
  if ((*param_1 & 0xffc07fff) == 0x3c00200) {
    iVar1 = FUN_1e5dd12e470(param_1 + 2,local_38);
    if (iVar1 == 0) {
      FUN_1e5dd16b4d0(param_2,local_38,param_3);
    }
    FUN_1e5dd1016b0(local_38,0x10);
    uVar2 = FUN_1e5dd0f9d70(iVar1);
  }
  else if ((*param_1 & 0x7fc00000) == 0x3800000) {
    uVar2 = FUN_1e5dd114ae0(param_1 + 2,param_2);
  }
  else {
    uVar2 = 0xffffff77;
  }
  return uVar2;
}

