/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd131840
 * RVA: 0x531840
 * Ghidra symbol: FUN_1e5dd131840
 * Signature: undefined FUN_1e5dd131840(void)
 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

int FUN_1e5dd131840(undefined8 param_1,int param_2,undefined8 param_3,ulonglong param_4,
                   undefined8 *param_5,ulonglong *param_6,ulonglong param_7)

{
  uint uVar1;
  int iVar2;
  ulonglong uVar3;
  ulonglong uVar4;
  int iVar5;
  ulonglong uVar6;
  ulonglong uVar7;
  undefined1 auStack_a8 [32];
  undefined8 *local_88;
  ulonglong *local_80;
  int local_78 [2];
  undefined8 local_70;
  undefined8 local_68;
  undefined8 local_60;
  undefined8 local_58;
  undefined8 local_50;
  ulonglong local_48;
  
  local_48 = DAT_1e5dd2f8b80 ^ (ulonglong)auStack_a8;
  *param_6 = 0;
  if (param_7 < param_4 - 8) {
    return -0x6100;
  }
  if (param_2 == 0) {
    if (0x1ffffffffffffe8 < param_4 - 0x18) {
      return -0x6100;
    }
    if ((param_4 & 7) != 0) {
      return -0x6100;
    }
    local_80 = param_6;
    local_88 = param_5;
    iVar2 = FUN_1e5dd131df0(param_1,param_3,param_4 >> 3,&local_68);
    if (iVar2 == 0) {
      local_78[0] = FUN_1e5dd115540(&DAT_1e5dd2154b8,&local_68,8);
      if (local_78[0] == 0) goto LAB_1e5dd131ad1;
      iVar2 = -0x6300;
    }
  }
  else if (param_2 == 1) {
    if (0xfffffff0 < param_4 - 0x10) {
      return -0x6100;
    }
    if ((param_4 & 7) != 0) {
      return -0x6100;
    }
    if (param_4 == 0x10) {
      local_88 = &local_70;
      iVar2 = FUN_1e5dd12b960(param_1,param_3,0x10,&local_58);
      if (iVar2 == 0) {
        local_68 = local_58;
        *param_5 = local_50;
        FUN_1e5dd1016b0(&local_58,0x10);
        *param_6 = 8;
LAB_1e5dd13199f:
        iVar5 = 0;
        iVar2 = FUN_1e5dd115540(&DAT_1e5dd2154c0,&local_68,4);
        if (iVar2 != 0) {
          iVar5 = -0x6300;
        }
        local_88 = (undefined8 *)0x0;
        uVar7 = (ulonglong)
                (local_68._4_4_ >> 0x18 | (local_68._4_4_ & 0xff0000) >> 8 |
                 (local_68._4_4_ & 0xff00) << 8 | local_68._4_4_ << 0x18);
        uVar3 = (param_4 - uVar7) - 8;
        uVar6 = DAT_1e5dd3e8ab8 ^ uVar3;
        uVar4 = (ulonglong)((uint)uVar3 & 7);
        uVar3 = (longlong)
                (-(DAT_1e5dd3e8ab8 >> 1) |
                -((uVar6 ^ DAT_1e5dd3e8ab8 ^ 7) >> 0x3f ^ DAT_1e5dd3e8ab8)) >> 0x3f;
        local_60 = 0;
        uVar1 = (int)((uint)(-(DAT_1e5dd3e8ab8 >> 1) >> 0x20) |
                     (uint)(-(DAT_1e5dd3e8ab8 ^
                             ((DAT_1e5dd3e8ab8 ^ 7) - uVar6 & ~(DAT_1e5dd3e8ab8 ^ uVar3) |
                             uVar3 & uVar6) >> 0x3f) >> 0x20)) >> 0x1f;
        iVar2 = -(-iVar5 & ~((uint)DAT_1e5dd3e8ab8 ^ uVar1) | uVar1 & 0x6300);
        local_78[0] = FUN_1e5dd115580((*param_6 - 8) + (longlong)param_5,&local_60,8,8 - uVar4);
        if (local_78[0] == 0) {
          if (iVar2 == 0) {
            FUN_1e5dd16b110(uVar7 + (longlong)param_5,0,uVar4);
            *param_6 = uVar7;
            goto LAB_1e5dd131ad1;
          }
        }
        else {
          iVar2 = -0x6300;
        }
      }
    }
    else {
      local_80 = param_6;
      local_88 = param_5;
      iVar2 = FUN_1e5dd131df0(param_1,param_3,param_4 >> 3,&local_68);
      if (iVar2 == 0) goto LAB_1e5dd13199f;
    }
  }
  else {
    iVar2 = -0x6080;
  }
  FUN_1e5dd16b110(param_5,0,*param_6);
  *param_6 = 0;
LAB_1e5dd131ad1:
  FUN_1e5dd1016b0(local_78,4);
  FUN_1e5dd1016b0(&local_68,8);
  return iVar2;
}

