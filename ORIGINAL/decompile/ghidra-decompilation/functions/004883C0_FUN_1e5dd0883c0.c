/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd0883c0
 * RVA: 0x4883C0
 * Ghidra symbol: FUN_1e5dd0883c0
 * Signature: undefined FUN_1e5dd0883c0(void)
 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

ulonglong FUN_1e5dd0883c0(int *param_1,undefined8 param_2,undefined8 param_3,undefined8 *param_4,
                         ulonglong *param_5,ulonglong param_6,ulonglong *param_7,ulonglong param_8,
                         int param_9)

{
  int iVar1;
  undefined8 uVar2;
  ulonglong uVar3;
  longlong lVar4;
  undefined1 auStack_f8 [32];
  ulonglong *local_d8;
  ulonglong local_d0;
  ulonglong *local_c8;
  ulonglong local_c0;
  undefined4 local_b8;
  ulonglong local_a8;
  undefined8 *local_a0;
  undefined8 local_98;
  undefined4 local_90 [2];
  undefined8 local_88;
  int local_80;
  undefined8 local_7c;
  undefined8 uStack_74;
  undefined8 local_6c;
  undefined8 local_64;
  ulonglong local_58;
  
  local_58 = DAT_1e5dd2f8b80 ^ (ulonglong)auStack_f8;
  lVar4 = (longlong)param_9;
  uVar3 = *param_7;
  local_a0 = param_4;
  local_98 = param_3;
  local_a8 = param_6;
  do {
    if (param_8 <= uVar3) {
      return 0;
    }
    switch(*param_1) {
    case 0:
    case 2:
    case 5:
      local_d0 = param_8;
      local_d8 = param_7;
      FUN_1e5dd087520(param_1 + 0x78,param_1 + 0x74,*(undefined8 *)(param_1 + 0x76),local_a8);
      if (*(ulonglong *)(param_1 + 0x74) < *(ulonglong *)(param_1 + 0x76)) {
        return 0;
      }
      if (*param_1 == 5) {
        return 1;
      }
      param_1[0x74] = 0;
      param_1[0x75] = 0;
      iVar1 = *param_1 + 1;
      break;
    case 1:
      if ((ulonglong *)*local_a0 == param_5) {
        if (lVar4 != 3) {
          return (ulonglong)(param_9 != 0);
        }
        uVar3 = FUN_1e5dd08b620(param_1 + 0x5e,param_2,*(undefined8 *)(param_1 + 0x72));
        if ((int)uVar3 != 0) {
          return uVar3;
        }
        iVar1 = param_9 + 1;
      }
      else {
        if ((char)param_1[1] == '\0') {
          param_1[0x1a] = -1;
          param_1[0x1b] = -1;
          param_1[0x1c] = -1;
          param_1[0x1d] = -1;
          uVar3 = FUN_1e5dd08a340(param_1 + 0x16);
          if ((int)uVar3 != 0) {
            return uVar3;
          }
          uVar3 = FUN_1e5dd08b280(param_1 + 2,param_2,param_1 + 0x16);
          if ((int)uVar3 != 0) {
            return uVar3;
          }
        }
        *(undefined1 *)(param_1 + 1) = 0;
        iVar1 = FUN_1e5dd08a1f0(param_1 + 0x16,param_1 + 0x78);
        if (iVar1 != 0) {
          return 0xb;
        }
        *(ulonglong *)(param_1 + 0x76) = (ulonglong)(uint)param_1[0x17];
        iVar1 = 2;
      }
      break;
    case 3:
      local_b8 = *(undefined4 *)(&DAT_1e5dd1cb5e0 + lVar4 * 4);
      local_c0 = param_8;
      local_c8 = param_7;
      local_d8 = param_5;
      local_d0 = local_a8;
      uVar3 = (**(code **)(param_1 + 8))(*(undefined8 *)(param_1 + 2),param_2);
      if ((int)uVar3 != 1) {
        return uVar3;
      }
      if (lVar4 == 1) {
        return uVar3;
      }
      uVar2 = FUN_1e5dd08a410(param_1 + 0x16);
      uVar3 = FUN_1e5dd08a990(*(undefined8 *)(param_1 + 0x72),param_2,uVar2,
                              *(undefined8 *)(param_1 + 0x1c));
      if ((int)uVar3 != 0) {
        return uVar3;
      }
      iVar1 = 1;
      break;
    case 4:
      local_b8 = 0;
      local_c0 = param_8;
      local_c8 = param_7;
      local_d8 = (ulonglong *)0x0;
      local_d0 = local_a8;
      uVar3 = (**(code **)(param_1 + 100))(*(undefined8 *)(param_1 + 0x5e),param_2,0,0);
      if ((int)uVar3 != 1) {
        return uVar3;
      }
      local_90[0] = 0;
      local_88 = FUN_1e5dd08b030(*(undefined8 *)(param_1 + 0x72));
      local_80 = param_1[0x18];
      local_7c = 0;
      uStack_74 = 0;
      local_6c = 0;
      local_64 = 0;
      iVar1 = FUN_1e5dd08a100(local_90,param_1 + 0x78);
      if (iVar1 != 0) {
        return 0xb;
      }
      param_1[0x76] = 0xc;
      param_1[0x77] = 0;
      iVar1 = 5;
      break;
    default:
      return 0xb;
    }
    *param_1 = iVar1;
    uVar3 = *param_7;
  } while( true );
}

