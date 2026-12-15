/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd12f2d0
 * RVA: 0x52F2D0
 * Ghidra symbol: FUN_1e5dd12f2d0
 * Signature: undefined FUN_1e5dd12f2d0(void)
 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

ulonglong FUN_1e5dd12f2d0(longlong param_1,undefined4 param_2,undefined8 param_3,undefined8 param_4,
                         undefined8 param_5,ulonglong param_6,ulonglong *param_7,longlong param_8,
                         undefined1 *param_9)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  ulonglong uVar4;
  longlong lVar5;
  ulonglong uVar6;
  undefined1 auStack_158 [32];
  undefined8 local_138;
  undefined8 local_130;
  undefined4 local_128;
  longlong local_120;
  undefined1 *local_118;
  undefined8 local_110;
  undefined1 *local_108;
  undefined1 local_100 [16];
  undefined1 local_f0 [24];
  undefined8 local_d8;
  undefined8 uStack_d0;
  undefined8 local_c8;
  undefined8 uStack_c0;
  undefined8 local_b8;
  undefined8 uStack_b0;
  undefined8 local_a8;
  undefined8 uStack_a0;
  undefined8 local_98;
  undefined8 uStack_90;
  undefined8 local_88;
  undefined8 uStack_80;
  undefined8 local_78;
  undefined8 uStack_70;
  undefined8 local_68;
  undefined8 uStack_60;
  undefined8 local_58;
  undefined2 local_50;
  undefined1 local_4e;
  undefined1 local_4d [5];
  ulonglong local_48;
  
  local_48 = DAT_1e5dd2f8b80 ^ (ulonglong)auStack_158;
  local_108 = param_9;
  if (param_8 == 0) {
    uVar4 = 0xffffb080;
  }
  else {
    FUN_1e5dd108220(local_100);
    FUN_1e5dd108220(local_f0);
    local_110 = 0;
    local_118 = local_108;
    local_120 = param_8;
    local_138 = param_3;
    local_130 = param_4;
    local_128 = param_2;
    uVar1 = FUN_1e5dd12ea90(param_1,local_100,local_f0,param_1 + 0xc0);
    uVar4 = (ulonglong)uVar1;
    if (uVar1 == 0) {
      local_58 = 0;
      local_50 = 0;
      local_4e = 0;
      local_108 = local_4d;
      local_d8 = 0;
      uStack_d0 = 0;
      local_c8 = 0;
      uStack_c0 = 0;
      local_b8 = 0;
      uStack_b0 = 0;
      local_a8 = 0;
      uStack_a0 = 0;
      local_98 = 0;
      uStack_90 = 0;
      local_88 = 0;
      uStack_80 = 0;
      local_78 = 0;
      uStack_70 = 0;
      local_68 = 0;
      uStack_60 = 0;
      iVar2 = FUN_1e5dd130100(&local_108,&local_d8,local_f0);
      uVar4 = (longlong)iVar2;
      if (-1 < iVar2) {
        iVar3 = FUN_1e5dd130100(&local_108,&local_d8,local_100);
        uVar4 = (ulonglong)iVar3;
        if (-1 < iVar3) {
          lVar5 = (longlong)iVar2 + uVar4;
          iVar2 = FUN_1e5dd12ffb0(&local_108,&local_d8,lVar5);
          uVar4 = (ulonglong)iVar2;
          if (-1 < iVar2) {
            lVar5 = lVar5 + uVar4;
            iVar2 = FUN_1e5dd1301b0(&local_108,&local_d8,0x30);
            uVar4 = (ulonglong)iVar2;
            if (-1 < iVar2) {
              uVar6 = lVar5 + uVar4;
              if (param_6 < uVar6) {
                uVar4 = 0xffffb100;
              }
              else {
                FUN_1e5dd16b4d0(param_5,local_108,uVar6);
                uVar4 = 0;
                *param_7 = uVar6;
              }
            }
          }
        }
      }
    }
    FUN_1e5dd107710(local_100);
    FUN_1e5dd107710(local_f0);
    uVar4 = uVar4 & 0xffffffff;
  }
  return uVar4;
}

