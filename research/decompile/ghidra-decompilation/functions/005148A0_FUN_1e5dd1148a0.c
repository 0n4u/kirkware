/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd1148a0
 * RVA: 0x5148A0
 * Ghidra symbol: FUN_1e5dd1148a0
 * Signature: undefined FUN_1e5dd1148a0(void)
 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

int FUN_1e5dd1148a0(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined4 param_4,
                   undefined8 param_5,longlong param_6,undefined8 param_7,undefined8 param_8,
                   undefined8 *param_9)

{
  int iVar1;
  undefined4 uVar2;
  undefined1 auStack_208 [32];
  undefined4 local_1e8;
  uint local_1d8 [2];
  undefined4 local_1d0;
  undefined1 local_1cc [4];
  undefined1 local_1c8 [232];
  undefined1 local_e0 [152];
  ulonglong local_48;
  
  local_48 = DAT_1e5dd2f8b80 ^ (ulonglong)auStack_208;
  local_1d8[0] = 0;
  local_1d0 = 0;
  FUN_1e5dd16b110(local_1cc,0,0x17c);
  local_1e8 = param_4;
  iVar1 = FUN_1e5dd115000(local_1d8,param_1,param_2,param_3);
  if (iVar1 == 0) {
    if (param_6 != 0) {
      if (local_1d8[0] == 0) {
        return -0x89;
      }
      if ((local_1d8[0] & 0xffc07fff) == 0x3c00200) {
        uVar2 = FUN_1e5dd12e7d0(&local_1d0,param_5);
        iVar1 = FUN_1e5dd0f9d70(uVar2);
      }
      else {
        if ((local_1d8[0] & 0x7fc00000) != 0x3800000) {
          iVar1 = -0x89;
          goto LAB_1e5dd1149ae;
        }
        iVar1 = FUN_1e5dd0fb4c0(local_1c8,param_5);
      }
      if (iVar1 != 0) goto LAB_1e5dd1149ae;
    }
    iVar1 = FUN_1e5dd114f50(local_1d8,param_7,param_8);
    if (iVar1 == 0) {
      *param_9 = param_8;
    }
  }
LAB_1e5dd1149ae:
  if (local_1d8[0] != 0) {
    if ((local_1d8[0] & 0xffc07fff) == 0x3c00200) {
      FUN_1e5dd12b610(&local_1d0);
    }
    else if ((local_1d8[0] & 0x7fc00000) == 0x3800000) {
      FUN_1e5dd1016b0(local_e0,0x90);
      FUN_1e5dd0fb130(local_1c8);
    }
  }
  return iVar1;
}

