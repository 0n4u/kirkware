/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd1206f0
 * RVA: 0x5206F0
 * Ghidra symbol: FUN_1e5dd1206f0
 * Signature: undefined FUN_1e5dd1206f0(void)
 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

ulonglong FUN_1e5dd1206f0(undefined8 param_1,int param_2,undefined4 param_3,undefined4 param_4,
                         longlong param_5,longlong param_6,undefined8 param_7,undefined1 *param_8,
                         ulonglong param_9,undefined1 *param_10,longlong *param_11)

{
  undefined1 *puVar1;
  uint uVar2;
  longlong lVar3;
  ulonglong uVar4;
  uint uVar5;
  uint uVar6;
  undefined1 auStack_148 [32];
  undefined1 *local_128;
  ulonglong local_120;
  longlong *local_118;
  ulonglong local_110;
  undefined4 local_108;
  longlong local_100;
  undefined8 local_f8;
  ulonglong local_f0;
  undefined8 local_e8;
  undefined1 local_d8 [96];
  longlong local_78 [2];
  undefined1 local_68 [32];
  ulonglong local_48;
  
  local_48 = DAT_1e5dd2f8b80 ^ (ulonglong)auStack_148;
  local_e8 = param_7;
  local_f0 = param_9;
  local_100 = 0;
  if ((param_5 == 0) && (param_6 != 0)) {
    return 0xffffe080;
  }
  local_108 = param_4;
  local_f8 = param_1;
  lVar3 = FUN_1e5dd12b670(param_3);
  if (lVar3 == 0) {
    return 0xffffe100;
  }
  uVar5 = *(uint *)(lVar3 + 8);
  uVar6 = (uVar5 >> 2 & 0x3c0) >> 3;
  puVar1 = param_8;
  if (param_2 != 0) {
    if (param_2 != 1) goto LAB_1e5dd1207d2;
    puVar1 = param_8 + ((uVar5 & 0x1f) - (int)((ulonglong)param_8 % (ulonglong)(uVar5 & 0x1f)));
  }
  if (param_10 < puVar1) {
    return 0xffffff94;
  }
LAB_1e5dd1207d2:
  local_118 = local_78;
  local_120 = (ulonglong)uVar6;
  uVar5 = uVar5 >> 3 & 0x1c;
  local_110 = (ulonglong)uVar5;
  local_128 = local_68;
  uVar4 = FUN_1e5dd120970(local_f8,local_108,param_5,param_6);
  if ((int)uVar4 == 0) {
    FUN_1e5dd12b740(local_d8);
    uVar2 = FUN_1e5dd12b8d0(local_d8,lVar3);
    uVar4 = (ulonglong)uVar2;
    if (uVar2 == 0) {
      uVar6 = FUN_1e5dd12b820(local_d8,local_68,uVar6 * 8,param_2);
      uVar4 = (ulonglong)uVar6;
      if (uVar6 == 0) {
        uVar6 = FUN_1e5dd12b760(local_d8,0);
        uVar4 = (ulonglong)uVar6;
        if (uVar6 == 0) {
          local_118 = &local_100;
          local_120 = local_f0;
          local_128 = param_8;
          uVar5 = FUN_1e5dd12b2b0(local_d8,local_78,uVar5,local_e8);
          if (uVar5 == 0xffff9e00) {
            uVar5 = 0xffffe200;
          }
          uVar4 = (ulonglong)uVar5;
          *param_11 = *param_11 + local_100;
        }
      }
    }
    FUN_1e5dd1016b0(local_68,0x20);
    FUN_1e5dd1016b0(local_78,0x10);
    FUN_1e5dd12b610(local_d8);
  }
  return uVar4;
}

