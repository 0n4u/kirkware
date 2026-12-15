/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd0403e0
 * RVA: 0x4403E0
 * Ghidra symbol: FUN_1e5dd0403e0
 * Signature: undefined FUN_1e5dd0403e0(void)
 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

undefined4
FUN_1e5dd0403e0(undefined8 param_1,undefined8 param_2,undefined8 param_3,longlong *param_4,
               undefined8 param_5)

{
  int iVar1;
  undefined4 uVar2;
  undefined1 auStack_118 [32];
  undefined4 local_f8;
  undefined4 local_f0;
  undefined4 *local_e8;
  undefined4 local_e0;
  longlong local_d8;
  undefined4 *local_d0;
  undefined1 *local_c8;
  undefined1 *local_c0;
  undefined4 local_b8;
  int local_b4;
  undefined4 *local_b0;
  undefined4 local_a8;
  undefined4 local_a4;
  longlong local_a0;
  undefined1 local_98 [8];
  undefined4 local_90 [2];
  undefined1 *local_88;
  undefined4 local_80;
  undefined4 local_7c;
  undefined4 *local_78;
  undefined4 local_70;
  undefined4 local_6c;
  longlong local_68;
  undefined4 local_60;
  undefined4 local_5c;
  undefined1 *local_58;
  undefined1 local_50 [8];
  undefined1 local_48 [32];
  ulonglong local_28;
  
  local_28 = DAT_1e5dd2f8b80 ^ (ulonglong)auStack_118;
  local_b0 = &local_70;
  local_68 = param_4[0xc];
  local_b8 = 0;
  local_b4 = 1;
  local_6c = 2;
  local_70 = FUN_1e5dcfe84e0(param_4[0xd]);
  if (*param_4 != 0) {
    local_88 = local_48;
    iVar1 = (**(code **)(DAT_1e5dd3e4128 + 0x58))(*param_4,0x1a,local_90);
    if (iVar1 == 0) {
      local_b4 = local_b4 + 1;
      local_60 = local_90[0];
      local_58 = local_88;
      local_5c = 0xe;
    }
  }
  local_78 = &local_a8;
  local_a0 = param_4[0xb];
  local_80 = 0;
  local_7c = 1;
  local_a4 = 2;
  local_a8 = FUN_1e5dcfe84e0(param_4[10]);
  local_d8 = param_4[2];
  local_c0 = local_50;
  local_c8 = local_98;
  local_d0 = &local_80;
  local_e8 = &local_b8;
  local_e0 = 0;
  local_f0 = 0;
  local_f8 = 0;
  iVar1 = (**(code **)(DAT_1e5dd3e4128 + 0x30))(param_4[1],local_d8,param_4[0xe],0);
  if (iVar1 == 0) {
    uVar2 = FUN_1e5dd03eaf0(param_5,param_4[0xb],local_a8);
    FUN_1e5dd0400c0(param_4);
  }
  else {
    FUN_1e5dcfe9190(param_1,"NTLM handshake failure (type-3 message): Status=%lx",iVar1);
    uVar2 = 0x5e;
    if (iVar1 == -0x7ff6fd00) {
      uVar2 = 0x1b;
    }
  }
  return uVar2;
}

