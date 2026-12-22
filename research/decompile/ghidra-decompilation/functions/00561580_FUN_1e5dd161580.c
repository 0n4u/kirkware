/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd161580
 * RVA: 0x561580
 * Ghidra symbol: FUN_1e5dd161580
 * Signature: undefined FUN_1e5dd161580(void)
 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

uint FUN_1e5dd161580(longlong param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                    undefined8 param_5,longlong param_6,longlong param_7,uint *param_8,code *param_9
                    ,undefined8 param_10,undefined8 param_11)

{
  uint uVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  undefined1 auStack_158 [32];
  undefined8 local_138;
  longlong local_130;
  undefined8 *local_128;
  undefined8 local_120;
  uint local_118 [2];
  undefined8 local_110;
  undefined8 local_108;
  undefined8 local_100;
  undefined8 local_f8;
  uint local_f0 [2];
  undefined8 local_e8;
  undefined4 local_e0;
  undefined8 local_d8;
  undefined4 local_d0;
  undefined8 local_c8;
  undefined4 local_c0;
  undefined8 local_b8;
  undefined4 local_b0;
  undefined8 local_a8;
  undefined4 local_a0;
  undefined8 local_98;
  undefined4 local_90;
  undefined8 local_88;
  undefined4 local_80;
  undefined8 local_78;
  undefined4 local_70;
  undefined8 local_68;
  undefined4 local_60;
  uint local_58;
  ulonglong local_48;
  
  local_48 = DAT_1e5dd2f8b80 ^ (ulonglong)auStack_158;
  *param_8 = 0;
  local_118[0] = 0;
  local_f8 = 0;
  local_f0[0] = 0xffffffff;
  local_e8 = 0;
  local_e0 = 0xffffffff;
  local_d8 = 0;
  local_d0 = 0xffffffff;
  local_c8 = 0;
  local_c0 = 0xffffffff;
  local_b8 = 0;
  local_b0 = 0xffffffff;
  local_a8 = 0;
  local_a0 = 0xffffffff;
  local_98 = 0;
  local_90 = 0xffffffff;
  local_88 = 0;
  local_80 = 0xffffffff;
  local_78 = 0;
  local_70 = 0xffffffff;
  local_68 = 0;
  local_60 = 0xffffffff;
  local_58 = 0;
  if (param_6 == 0) {
    uVar3 = 0xffffd800;
  }
  else {
    local_110 = param_4;
    local_108 = param_3;
    local_100 = param_2;
    if (param_7 != 0) {
      FUN_1e5dd161390(param_1,param_7,local_118);
    }
    uVar4 = local_118[0];
    iVar2 = FUN_1e5dd0febc0(param_1 + 0x168);
    if ((iVar2 == 0) || ((*(uint *)(param_6 + 4) >> (iVar2 - 1U & 0x1f) & 1) == 0)) {
      uVar4 = uVar4 | 0x8000;
    }
    iVar2 = FUN_1e5dd162270(param_6,param_1 + 0x168);
    if (iVar2 != 0) {
      uVar4 = uVar4 | 0x10000;
    }
    local_120 = param_11;
    local_128 = &local_f8;
    local_130 = param_6;
    local_138 = param_5;
    uVar3 = FUN_1e5dd161030(param_1,local_100,local_108,local_110);
    if (uVar3 == 0) {
      local_f0[0] = local_f0[0] | uVar4;
      uVar4 = local_58;
      while( true ) {
        if (uVar4 == 0) {
          return -(uint)(*param_8 != 0) & 0xffffd900;
        }
        uVar1 = uVar4 - 1;
        local_118[0] = local_f0[(ulonglong)uVar1 * 4];
        if ((param_9 != (code *)0x0) &&
           (uVar3 = (*param_9)(param_10,*(undefined8 *)(local_f0 + (ulonglong)uVar1 * 4 + -2),
                               uVar4 - 1,local_118), uVar3 != 0)) break;
        *param_8 = *param_8 | local_118[0];
        uVar4 = uVar1;
      }
    }
    if (uVar3 == 0xffffd900) {
      uVar3 = 0xffffd000;
    }
  }
  *param_8 = 0xffffffff;
  return uVar3;
}

