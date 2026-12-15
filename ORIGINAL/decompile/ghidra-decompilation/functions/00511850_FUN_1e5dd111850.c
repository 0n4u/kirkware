/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd111850
 * RVA: 0x511850
 * Ghidra symbol: FUN_1e5dd111850
 * Signature: undefined FUN_1e5dd111850(void)
 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

undefined8
FUN_1e5dd111850(longlong *param_1,undefined8 param_2,ulonglong param_3,longlong param_4,
               longlong param_5,ulonglong param_6)

{
  ulonglong *puVar1;
  uint uVar2;
  undefined8 uVar3;
  ulonglong uVar4;
  ushort uVar5;
  short sVar6;
  undefined1 auStack_c8 [32];
  undefined8 *local_a8;
  undefined2 local_a0;
  ushort local_9e;
  undefined8 local_98;
  undefined4 local_90;
  undefined8 local_88;
  undefined8 uStack_80;
  undefined8 local_78;
  undefined8 uStack_70;
  undefined8 local_68;
  undefined8 uStack_60;
  ulonglong local_58;
  
  local_58 = DAT_1e5dd2f8b80 ^ (ulonglong)auStack_c8;
  if (*(ushort *)((longlong)param_1 + 10) < param_3) {
    uVar3 = 0;
  }
  else {
    local_a8 = &local_88;
    local_9e = ((short)param_4 - (short)param_3) + *(ushort *)((longlong)param_1 + 10);
    uVar4 = (ulonglong)local_9e;
    local_90 = 0x10001;
    local_a0 = 1;
    if (param_4 + param_3 < uVar4) {
      uVar2 = (int)param_3 + (int)param_4;
      uVar4 = (ulonglong)(uVar2 & 0xffff);
      local_9e = (ushort)uVar2;
    }
    local_88 = 0;
    uStack_80 = 0;
    local_78 = 0;
    uStack_70 = 0;
    local_68 = 0;
    uStack_60 = 0;
    local_98 = param_2;
    FUN_1e5dd16b4d0(&local_88,*param_1 + (param_3 - param_4) * 8,uVar4 << 3);
    sVar6 = 1;
    uVar5 = (ushort)uVar4;
    if (param_5 != 0) {
      uVar3 = FUN_1e5dd10b0e0(&local_a8,param_5);
      if ((int)uVar3 != 0) {
        return uVar3;
      }
      sVar6 = local_90._2_2_;
      uVar5 = local_9e;
    }
    local_9e = uVar5 + sVar6;
    if (param_6 != 0) {
      puVar1 = (ulonglong *)(*param_1 + -8 + param_3 * 8);
      *puVar1 = *puVar1 & param_6;
    }
    uVar4 = param_3;
    if (param_3 < *(ushort *)((longlong)param_1 + 10)) {
      do {
        *(undefined8 *)(*param_1 + uVar4 * 8) = 0;
        uVar4 = uVar4 + 1;
      } while (uVar4 < *(ushort *)((longlong)param_1 + 10));
    }
    uVar3 = FUN_1e5dd10a4d0(&local_a8,&local_a8,&local_98);
    if (((int)uVar3 == 0) && (uVar3 = FUN_1e5dd104f80(param_1,param_1,&local_a8), (int)uVar3 == 0))
    {
      local_9e = (*(short *)((longlong)param_1 + 10) - (short)param_3) + (short)param_4;
      uVar4 = (ulonglong)local_9e;
      if (param_4 + param_3 < uVar4) {
        uVar2 = (int)param_3 + (int)param_4;
        uVar4 = (ulonglong)(uVar2 & 0xffff);
        local_9e = (ushort)uVar2;
      }
      local_88 = 0;
      uStack_80 = 0;
      local_78 = 0;
      uStack_70 = 0;
      local_68 = 0;
      uStack_60 = 0;
      FUN_1e5dd16b4d0(&local_88,*param_1 + (param_3 - param_4) * 8,uVar4 << 3);
      uVar5 = (ushort)uVar4;
      if ((param_5 == 0) ||
         (uVar3 = FUN_1e5dd10b0e0(&local_a8,param_5), uVar5 = local_9e, (int)uVar3 == 0)) {
        local_9e = uVar5 + local_90._2_2_;
        if (param_6 != 0) {
          puVar1 = (ulonglong *)(*param_1 + -8 + param_3 * 8);
          *puVar1 = *puVar1 & param_6;
        }
        if (param_3 < *(ushort *)((longlong)param_1 + 10)) {
          do {
            *(undefined8 *)(*param_1 + param_3 * 8) = 0;
            param_3 = param_3 + 1;
          } while (param_3 < *(ushort *)((longlong)param_1 + 10));
        }
        uVar3 = FUN_1e5dd10a4d0(&local_a8,&local_a8,&local_98);
        if ((int)uVar3 == 0) {
          uVar3 = FUN_1e5dd104f80(param_1,param_1,&local_a8);
        }
      }
    }
  }
  return uVar3;
}

