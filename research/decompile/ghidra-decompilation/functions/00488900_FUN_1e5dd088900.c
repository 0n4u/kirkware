/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd088900
 * RVA: 0x488900
 * Ghidra symbol: FUN_1e5dd088900
 * Signature: undefined FUN_1e5dd088900(void)
 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

ulonglong FUN_1e5dd088900(int *param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4)

{
  uint uVar1;
  ulonglong uVar2;
  undefined1 auStack_a8 [32];
  undefined8 local_88;
  undefined8 uStack_80;
  undefined8 local_78;
  undefined8 uStack_70;
  undefined8 local_68;
  undefined8 uStack_60;
  undefined8 local_58;
  undefined8 uStack_50;
  undefined8 local_48;
  undefined8 uStack_40;
  ulonglong local_38;
  
  local_38 = DAT_1e5dd2f8b80 ^ (ulonglong)auStack_a8;
  uVar2 = FUN_1e5dd089b00(param_3,&local_88,param_2);
  if ((int)uVar2 != 0) {
    return uVar2;
  }
  if (*param_1 < 2) {
    *(undefined1 *)(param_1 + 1) = 0;
    *(undefined8 **)(param_1 + 0x1e) = &local_88;
    param_1[0x1a] = -1;
    param_1[0x1b] = -1;
    param_1[0x1c] = -1;
    param_1[0x1d] = -1;
    uVar1 = FUN_1e5dd08a340(param_1 + 0x16);
    uVar2 = (ulonglong)uVar1;
    if (uVar1 == 0) {
      uVar1 = FUN_1e5dd08b280(param_1 + 2,param_2,param_1 + 0x16);
      uVar2 = (ulonglong)uVar1;
      *(int **)(param_1 + 0x1e) = param_1 + 0x4a;
      if (uVar1 == 0) {
        *(undefined1 *)(param_1 + 1) = 1;
LAB_1e5dd0889c4:
        FUN_1e5dd089ce0(param_1 + 0x4a,param_2);
        *(undefined8 *)(param_1 + 0x4a) = local_88;
        *(undefined8 *)(param_1 + 0x4c) = uStack_80;
        *(undefined8 *)(param_1 + 0x4e) = local_78;
        *(undefined8 *)(param_1 + 0x50) = uStack_70;
        *(undefined8 *)(param_1 + 0x52) = local_68;
        *(undefined8 *)(param_1 + 0x54) = uStack_60;
        *(undefined8 *)(param_1 + 0x56) = local_58;
        *(undefined8 *)(param_1 + 0x58) = uStack_50;
        *(undefined8 *)(param_1 + 0x5a) = local_48;
        *(undefined8 *)(param_1 + 0x5c) = uStack_40;
        return 0;
      }
    }
    else {
      *(int **)(param_1 + 0x1e) = param_1 + 0x4a;
    }
  }
  else if (*param_1 < 4) {
    uVar1 = (**(code **)(param_1 + 0x12))(*(undefined8 *)(param_1 + 2),param_2,param_3,param_4);
    uVar2 = (ulonglong)uVar1;
    if (uVar1 == 0) goto LAB_1e5dd0889c4;
  }
  else {
    uVar2 = 0xb;
  }
  FUN_1e5dd089ce0(&local_88,param_2);
  return uVar2;
}

