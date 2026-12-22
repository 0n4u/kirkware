/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd00dc20
 * RVA: 0x40DC20
 * Ghidra symbol: FUN_1e5dd00dc20
 * Signature: undefined FUN_1e5dd00dc20(void)
 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

ulonglong FUN_1e5dd00dc20(longlong param_1,undefined8 param_2,undefined8 param_3,ulonglong param_4,
                         int *param_5)

{
  uint *puVar1;
  int iVar2;
  longlong lVar3;
  longlong lVar4;
  undefined8 uVar5;
  ulonglong uVar6;
  uint uVar7;
  undefined1 auStack_f8 [32];
  undefined1 local_d8;
  int *local_d0;
  int local_c8 [2];
  undefined8 *local_c0;
  longlong local_b8;
  undefined8 local_b0;
  undefined4 local_a8;
  undefined4 local_a4;
  uint *local_a0;
  uint local_98 [2];
  longlong local_90;
  uint local_88;
  undefined4 local_84;
  longlong local_80;
  int local_78;
  undefined4 local_74;
  longlong local_70;
  undefined8 local_68;
  undefined8 local_60;
  ulonglong local_58;
  
  local_58 = DAT_1e5dd2f8b80 ^ (ulonglong)auStack_f8;
  uVar6 = 0xffffffffffffffff;
  lVar3 = *(longlong *)(*(longlong *)(param_1 + 0x10) + 0x40);
  local_c0 = (undefined8 *)(lVar3 + 8);
  puVar1 = (uint *)(lVar3 + 0x10);
  local_b8 = lVar3;
  local_b0 = param_3;
  if ((*(int *)(lVar3 + 0x18) == 0) &&
     (iVar2 = (**(code **)(DAT_1e5dd3e4128 + 0x58))(*local_c0,4,puVar1), iVar2 != 0)) {
    *param_5 = 0x37;
  }
  else {
    if (*(uint *)(lVar3 + 0x18) < param_4) {
      param_4 = (ulonglong)*(uint *)(lVar3 + 0x18);
    }
    lVar3 = (*(code *)PTR__malloc_base_1e5dd2f6d98)
                      ((ulonglong)*(uint *)(lVar3 + 0x14) + *puVar1 + param_4);
    if (lVar3 == 0) {
      *param_5 = 0x1b;
    }
    else {
      local_98[0] = *puVar1;
      local_98[1] = 7;
      local_90 = lVar3;
      local_88 = FUN_1e5dcfe84e0(param_4);
      local_80 = (ulonglong)*puVar1 + lVar3;
      local_84 = 1;
      uVar6 = 0;
      local_78 = *(int *)(local_b8 + 0x14);
      local_74 = 6;
      local_68 = 0;
      local_70 = param_4 + *puVar1 + lVar3;
      local_60 = 0;
      local_a0 = local_98;
      local_a8 = 0;
      local_a4 = 4;
      FUN_1e5dd16b4d0(local_80,local_b0,param_4);
      iVar2 = (**(code **)(DAT_1e5dd3e4128 + 200))(*local_c0,0,&local_a8,0);
      if (iVar2 == 0) {
        uVar7 = local_98[0] + local_88 + local_78;
        param_4 = (ulonglong)uVar7;
        if (uVar7 != 0) {
          do {
            lVar4 = FUN_1e5dd004fa0(param_2,0,0);
            if (lVar4 < 0) {
LAB_1e5dd00de4f:
              FUN_1e5dcfe90a0(param_2,"schannel: timed out sending data (bytes sent: %zd)",uVar6);
              *param_5 = 0x1c;
              uVar6 = 0xffffffffffffffff;
              break;
            }
            if (lVar4 == 0) {
              lVar4 = 0x7fffffffffffffff;
            }
            uVar5 = FUN_1e5dd002310(param_1,param_2);
            iVar2 = FUN_1e5dd015da0(0xffffffffffffffff,0xffffffffffffffff,uVar5,lVar4);
            if (iVar2 < 0) {
              iVar2 = WSAGetLastError();
              FUN_1e5dcfe90a0(param_2,"select/poll on SSL socket, errno: %d",iVar2);
              *param_5 = 0x37;
              uVar6 = 0xffffffffffffffff;
              break;
            }
            if (iVar2 == 0) goto LAB_1e5dd00de4f;
            local_d0 = local_c8;
            local_d8 = 0;
            lVar4 = FUN_1e5dd002560(*(undefined8 *)(param_1 + 8),param_2,lVar3 + uVar6,
                                    param_4 - uVar6);
            if (local_c8[0] != 0x51) {
              if (local_c8[0] != 0) goto LAB_1e5dd00de84;
              uVar6 = uVar6 + lVar4;
            }
          } while (uVar6 < param_4);
        }
      }
      else {
        local_c8[0] = 0x37;
        if (iVar2 == -0x7ff6fd00) {
          local_c8[0] = 0x1b;
        }
LAB_1e5dd00de84:
        uVar6 = 0xffffffffffffffff;
        *param_5 = local_c8[0];
      }
      (*(code *)PTR_thunk_FUN_1e5dd0e06e0_1e5dd2f6da0)(lVar3);
      if (param_4 == uVar6) {
        uVar6 = (ulonglong)local_88;
      }
    }
  }
  return uVar6;
}

