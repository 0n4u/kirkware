/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd11fc00
 * RVA: 0x51FC00
 * Ghidra symbol: FUN_1e5dd11fc00
 * Signature: undefined FUN_1e5dd11fc00(void)
 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

int FUN_1e5dd11fc00(int *param_1,int param_2,undefined8 param_3,undefined8 param_4,
                   undefined8 param_5,ulonglong param_6,undefined8 param_7,ulonglong param_8,
                   undefined8 param_9)

{
  uint uVar1;
  ulonglong uVar2;
  int iVar3;
  int iVar4;
  longlong lVar5;
  longlong lVar6;
  undefined1 auStack_208 [32];
  ulonglong local_1e8;
  undefined8 local_1e0;
  undefined8 local_1d8;
  undefined1 *local_1d0;
  uint local_1c8 [2];
  longlong local_1c0;
  undefined4 local_1b8;
  undefined4 local_1b4;
  undefined4 local_1b0;
  longlong local_1a8;
  undefined8 local_1a0;
  undefined8 local_198;
  int local_190 [2];
  ulonglong local_188;
  undefined8 local_180;
  ulonglong local_170;
  longlong local_168;
  int local_160 [2];
  longlong local_158;
  longlong local_150;
  undefined1 local_148 [8];
  longlong local_140;
  longlong *local_138;
  undefined1 local_130 [24];
  undefined1 local_118 [32];
  undefined1 local_f8 [96];
  undefined1 local_98 [32];
  undefined1 local_78 [32];
  ulonglong local_58;
  
  local_58 = DAT_1e5dd2f8b80 ^ (ulonglong)auStack_208;
  local_1a8 = *(longlong *)(param_1 + 4);
  lVar6 = *(longlong *)(param_1 + 2) + local_1a8;
  local_1b8 = 0;
  local_1c8[0] = 0;
  local_1b4 = 5;
  if (*param_1 != 0x30) {
    return -0x2f62;
  }
  local_1a0 = param_4;
  local_198 = param_3;
  iVar3 = FUN_1e5dd11e140(&local_1a8,lVar6,local_148,local_160);
  if (iVar3 != 0) {
    return iVar3 + -0x2f00;
  }
  if (local_140 != 9) {
    return -0x2e80;
  }
  if (*local_138 != 0x5010df78648862a) {
    return -0x2e80;
  }
  if ((char)local_138[1] != '\f') {
    return -0x2e80;
  }
  lVar5 = local_158 + local_150;
  local_1c0 = local_150;
  if (local_160[0] != 0x30) {
    return -0x2f62;
  }
  iVar3 = FUN_1e5dd11e750(&local_1c0,lVar5,&local_170,4);
  if (iVar3 == 0) {
    local_168 = local_1c0;
    local_1c0 = local_1c0 + local_170;
    iVar3 = FUN_1e5dd11e5c0(&local_1c0,lVar5,&local_1b8);
    if (iVar3 != 0) goto LAB_1e5dd11fd7d;
    if (local_1c0 != lVar5) {
      iVar3 = FUN_1e5dd11e5c0(&local_1c0,lVar5,local_1c8);
      if ((iVar3 != 0) && (iVar3 != -0x62)) goto LAB_1e5dd11fd7d;
      if (local_1c0 != lVar5) {
        iVar3 = FUN_1e5dd11e280(&local_1c0,lVar5,local_130);
        if (iVar3 != 0) goto LAB_1e5dd11fd7d;
        iVar3 = FUN_1e5dd11ed70(local_130,&local_1b4);
        if (iVar3 != 0) {
          return -0x2e80;
        }
        if (local_1c0 != lVar5) {
          return -0x2f66;
        }
      }
    }
  }
  else {
LAB_1e5dd11fd7d:
    if (iVar3 + -0x2f00 != 0) {
      return iVar3 + -0x2f00;
    }
  }
  iVar3 = FUN_1e5dd11e140(&local_1a8,lVar6,local_118,local_190);
  if (iVar3 != 0) {
    return iVar3 + -0x2f00;
  }
  iVar3 = FUN_1e5dd11eaa0(local_118);
  if ((iVar3 != 0) || (lVar6 = FUN_1e5dd12b670(local_1b0), lVar6 == 0)) {
    return -0x2e80;
  }
  local_1c8[0] = (*(uint *)(lVar6 + 8) >> 2 & 0x3c0) >> 3;
  if ((local_190[0] != 4) || (uVar1 = *(uint *)(lVar6 + 8), local_188 != (uVar1 >> 3 & 0x1c))) {
    return -0x2f00;
  }
  uVar2 = param_6;
  if (param_2 != 0) {
    if (param_2 != 1) goto LAB_1e5dd11fe59;
    uVar2 = ((uVar1 & 0x1f) - (int)(param_6 % (ulonglong)(uVar1 & 0x1f))) + param_6;
  }
  if (param_8 < uVar2) {
    return -0x6c;
  }
LAB_1e5dd11fe59:
  FUN_1e5dd12b740(local_f8);
  FUN_1e5dd16b4d0(local_78,local_180,local_188);
  local_1d0 = local_98;
  local_1d8 = CONCAT44(local_1d8._4_4_,local_1c8[0]);
  local_1e0 = CONCAT44(local_1e0._4_4_,local_1b8);
  local_1e8 = local_170;
  iVar3 = FUN_1e5dd11ffb0(local_1b4,local_198,local_1a0,local_168);
  if ((((iVar3 == 0) && (iVar3 = FUN_1e5dd12b8d0(local_f8,lVar6), iVar3 == 0)) &&
      (iVar3 = FUN_1e5dd12b820(local_f8,local_98,local_1c8[0] * 8,param_2), iVar3 == 0)) &&
     (iVar3 = FUN_1e5dd12b760(local_f8,0), iVar3 == 0)) {
    local_1d8 = param_9;
    local_1e0 = param_7;
    local_1e8 = param_6;
    iVar4 = FUN_1e5dd12b2b0(local_f8,local_78,local_188,param_5);
    iVar3 = 0;
    if (iVar4 != 0) {
      iVar3 = -0x2e00;
    }
  }
  FUN_1e5dd12b610(local_f8);
  return iVar3;
}

