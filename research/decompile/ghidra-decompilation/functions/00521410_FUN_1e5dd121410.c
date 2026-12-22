/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd121410
 * RVA: 0x521410
 * Ghidra symbol: FUN_1e5dd121410
 * Signature: undefined FUN_1e5dd121410(void)
 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

int FUN_1e5dd121410(longlong param_1,ulonglong param_2,undefined4 *param_3)

{
  int iVar1;
  uint uVar2;
  undefined1 auStack_b8 [32];
  undefined8 local_98;
  undefined4 local_90;
  undefined4 local_8c;
  undefined4 local_88;
  undefined4 local_84;
  undefined8 local_80;
  undefined8 uStack_78;
  undefined8 local_70;
  undefined8 uStack_68;
  undefined8 local_60;
  undefined8 uStack_58;
  undefined8 local_50;
  undefined8 uStack_48;
  ulonglong local_38;
  
  local_38 = DAT_1e5dd2f8b80 ^ (ulonglong)auStack_b8;
  local_98 = 0;
  local_90 = 0x67452301;
  local_8c = 0xefcdab89;
  local_88 = 0x98badcfe;
  local_84 = 0x10325476;
  local_80 = 0;
  uStack_78 = 0;
  local_70 = 0;
  uStack_68 = 0;
  local_60 = 0;
  uStack_58 = 0;
  local_50 = 0;
  uStack_48 = 0;
  if (param_2 != 0) {
    local_98 = param_2 & 0xffffffff;
    for (; 0x3f < param_2; param_2 = param_2 - 0x40) {
      iVar1 = FUN_1e5dd120b50(&local_98,param_1);
      if (iVar1 != 0) goto LAB_1e5dd12157a;
      param_1 = param_1 + 0x40;
    }
    if (param_2 != 0) {
      FUN_1e5dd16b4d0(&local_80,param_1,param_2);
    }
  }
  *(undefined1 *)((longlong)&local_80 + (ulonglong)((uint)local_98 & 0x3f)) = 0x80;
  uVar2 = ((uint)local_98 & 0x3f) + 1;
  if (uVar2 < 0x39) {
    FUN_1e5dd16b110((longlong)&local_80 + (ulonglong)uVar2,0,0x38 - uVar2);
  }
  else {
    FUN_1e5dd16b110((longlong)&local_80 + (ulonglong)uVar2,0,0x40 - uVar2);
    iVar1 = FUN_1e5dd120b50(&local_98,&local_80);
    if (iVar1 != 0) goto LAB_1e5dd12156c;
    local_80 = 0;
    uStack_78 = 0;
    local_50 = 0;
    local_70 = 0;
    uStack_68 = 0;
    local_60 = 0;
    uStack_58 = 0;
  }
  uStack_48 = CONCAT44(local_98._4_4_ * 8 | (uint)local_98 >> 0x1d,(uint)local_98 * 8);
  iVar1 = FUN_1e5dd120b50(&local_98,&local_80);
  if (iVar1 == 0) {
    *param_3 = local_90;
    param_3[1] = local_8c;
    param_3[2] = local_88;
    param_3[3] = local_84;
  }
LAB_1e5dd12156c:
  FUN_1e5dd1016b0(&local_98,0x58);
LAB_1e5dd12157a:
  FUN_1e5dd1016b0(&local_98,0x58);
  return iVar1;
}

