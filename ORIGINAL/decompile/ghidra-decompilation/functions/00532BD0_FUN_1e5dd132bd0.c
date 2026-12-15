/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd132bd0
 * RVA: 0x532BD0
 * Ghidra symbol: FUN_1e5dd132bd0
 * Signature: undefined FUN_1e5dd132bd0(void)
 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

int FUN_1e5dd132bd0(longlong param_1,longlong param_2,ulonglong param_3,int param_4)

{
  int iVar1;
  ulonglong uVar2;
  ulonglong uVar3;
  undefined1 auStack_1d8 [32];
  undefined1 local_1b8 [384];
  ulonglong local_38;
  
  local_38 = DAT_1e5dd2f8b80 ^ (ulonglong)auStack_1d8;
  uVar3 = *(ulonglong *)(param_1 + 0x60);
  uVar2 = uVar3;
  if (param_4 != 0) {
    uVar2 = uVar3 * 3 >> 1;
  }
  if ((0x100 < param_3) || (0x180 < uVar2 + param_3)) {
    return -5;
  }
  FUN_1e5dd16b110(local_1b8,0,0x180);
  iVar1 = (**(code **)(param_1 + 0x70))(*(undefined8 *)(param_1 + 0x78),local_1b8,uVar3);
  if (iVar1 == 0) {
    uVar3 = *(ulonglong *)(param_1 + 0x60);
    if (param_4 != 0) {
      iVar1 = (**(code **)(param_1 + 0x70))
                        (*(undefined8 *)(param_1 + 0x78),local_1b8 + uVar3,uVar3 >> 1);
      if (iVar1 != 0) goto LAB_1e5dd132ccc;
      uVar3 = uVar3 + (*(ulonglong *)(param_1 + 0x60) >> 1);
    }
    if ((param_2 != 0) && (param_3 != 0)) {
      FUN_1e5dd16b4d0(local_1b8 + uVar3,param_2,param_3);
      uVar3 = uVar3 + param_3;
    }
    iVar1 = FUN_1e5dd132f00(param_1,local_1b8,uVar3);
    if (iVar1 == 0) {
      *(undefined4 *)(param_1 + 0x58) = 1;
    }
    FUN_1e5dd1016b0(local_1b8,uVar3);
  }
  else {
LAB_1e5dd132ccc:
    iVar1 = -9;
  }
  return iVar1;
}

