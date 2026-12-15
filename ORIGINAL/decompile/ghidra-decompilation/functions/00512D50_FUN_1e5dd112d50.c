/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd112d50
 * RVA: 0x512D50
 * Ghidra symbol: FUN_1e5dd112d50
 * Signature: undefined FUN_1e5dd112d50(void)
 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

undefined8 FUN_1e5dd112d50(longlong *param_1)

{
  undefined8 uVar1;
  ulonglong uVar2;
  undefined1 auStack_c8 [32];
  undefined8 *local_a8;
  undefined2 uStack_a0;
  ushort uStack_9e;
  undefined4 uStack_9c;
  undefined8 *local_98;
  undefined8 uStack_90;
  undefined8 local_88;
  undefined8 uStack_80;
  undefined8 local_78;
  ulonglong uStack_70;
  undefined8 local_68;
  undefined8 uStack_60;
  undefined8 local_58;
  undefined8 uStack_50;
  undefined8 local_48;
  undefined8 uStack_40;
  undefined8 local_38;
  ulonglong uStack_30;
  undefined4 local_28;
  undefined4 uStack_24;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  undefined8 local_18;
  ulonglong local_10;
  
  local_10 = DAT_1e5dd2f8b80 ^ (ulonglong)auStack_c8;
  if (*(ushort *)((longlong)param_1 + 10) < 8) {
    uVar1 = 0;
  }
  else {
    uStack_9e = *(ushort *)((longlong)param_1 + 10) - 7;
    uStack_a0 = 1;
    if (uStack_9e < 8) {
      local_a8 = &local_88;
      local_88 = 0;
      uStack_80 = 0;
      local_78 = 0;
      uStack_70 = 0;
      local_68 = 0;
      uStack_60 = 0;
      local_58 = 0;
      uStack_50 = 0;
      FUN_1e5dd16b4d0(&local_88,*param_1 + 0x38,(ulonglong)uStack_9e << 3);
      uVar2 = 7;
      do {
        *(undefined8 *)(*param_1 + uVar2 * 8) = 0;
        uVar2 = uVar2 + 1;
      } while (uVar2 < *(ushort *)((longlong)param_1 + 10));
      uVar1 = FUN_1e5dd1052d0(param_1,param_1,&local_a8);
      if ((int)uVar1 == 0) {
        uStack_90 = CONCAT44(uStack_9c,CONCAT22(uStack_9e,uStack_a0));
        local_98 = &local_48;
        local_48 = local_88;
        uStack_40 = uStack_80;
        local_38 = local_78;
        uStack_30 = uStack_70;
        local_28 = (undefined4)local_68;
        uStack_24 = local_68._4_4_;
        uStack_20 = (undefined4)uStack_60;
        uStack_1c = uStack_60._4_4_;
        local_18 = local_58;
        uVar1 = FUN_1e5dd10b0e0(&local_98,0xe0);
        if (((int)uVar1 == 0) &&
           (uVar1 = FUN_1e5dd1052d0(param_1,param_1,&local_98), (int)uVar1 == 0)) {
          uStack_70 = uStack_70 & 0xffffffff;
          if (4 < (ulonglong)uStack_9e) {
            FUN_1e5dd16b110(&local_68,0,(ulonglong)uStack_9e * 8 + -0x20);
          }
          uVar1 = FUN_1e5dd1052d0(&local_a8,&local_a8,&local_98);
          if ((int)uVar1 == 0) {
            uStack_9e = 8;
            uVar1 = FUN_1e5dd10b010(&local_a8,0xe0);
            if ((int)uVar1 == 0) {
              uVar1 = FUN_1e5dd1052d0(param_1,param_1,&local_a8);
            }
          }
        }
      }
    }
    else {
      uVar1 = 0xffffb080;
    }
  }
  return uVar1;
}

