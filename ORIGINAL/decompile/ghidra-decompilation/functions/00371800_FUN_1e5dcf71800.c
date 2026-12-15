/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcf71800
 * RVA: 0x371800
 * Ghidra symbol: FUN_1e5dcf71800
 * Signature: undefined FUN_1e5dcf71800(void)
 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

undefined1
FUN_1e5dcf71800(longlong param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4)

{
  undefined1 uVar1;
  longlong lVar2;
  ulonglong uVar3;
  undefined1 auStack_a8 [32];
  undefined8 local_88;
  undefined8 local_80;
  longlong local_78 [3];
  ulonglong local_60;
  longlong local_58 [3];
  ulonglong local_40;
  longlong local_38 [3];
  ulonglong local_20;
  ulonglong local_18;
  
  local_18 = DAT_1e5dd2f8b80 ^ (ulonglong)auStack_a8;
  local_88 = param_2;
  local_80 = param_4;
  FUN_1e5dcc0f400(local_78,param_1 + 0x10);
  FUN_1e5dcc0f400(local_58,param_1 + 0x30);
  FUN_1e5dcc0f400(local_38,param_1 + 0x50);
  uVar1 = FUN_1e5dcf69180(param_3,&local_88);
  if (0xf < local_20) {
    uVar3 = local_20 + 1;
    lVar2 = local_38[0];
    if (0xfff < uVar3) {
      uVar3 = local_20 + 0x28;
      lVar2 = *(longlong *)(local_38[0] + -8);
      if (0x1f < (local_38[0] - lVar2) - 8U) goto LAB_1e5dcf71942;
    }
    thunk_FUN_1e5dcd2e250(lVar2,uVar3);
  }
  if (0xf < local_40) {
    uVar3 = local_40 + 1;
    lVar2 = local_58[0];
    if (0xfff < uVar3) {
      uVar3 = local_40 + 0x28;
      lVar2 = *(longlong *)(local_58[0] + -8);
      if (0x1f < (local_58[0] - lVar2) - 8U) goto LAB_1e5dcf71942;
    }
    thunk_FUN_1e5dcd2e250(lVar2,uVar3);
  }
  if (0xf < local_60) {
    if (0xfff < local_60 + 1) {
      uVar3 = local_60 + 0x28;
      lVar2 = *(longlong *)(local_78[0] + -8);
      if (0x1f < (local_78[0] - lVar2) - 8U) {
LAB_1e5dcf71942:
                    /* WARNING: Subroutine does not return */
        FUN_1e5dd0c1ff4(lVar2,uVar3);
      }
    }
    thunk_FUN_1e5dcd2e250();
  }
  return uVar1;
}

