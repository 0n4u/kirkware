/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd0a82d0
 * RVA: 0x4A82D0
 * Ghidra symbol: FUN_1e5dd0a82d0
 * Signature: undefined FUN_1e5dd0a82d0(void)
 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void FUN_1e5dd0a82d0(longlong *param_1,undefined8 param_2,longlong param_3,undefined1 param_4,
                    int param_5)

{
  char cVar1;
  longlong *plVar2;
  longlong *plVar3;
  undefined8 uVar4;
  longlong lVar5;
  undefined4 uVar6;
  ulonglong uVar7;
  undefined1 auStack_2c8 [32];
  undefined4 *local_2a8;
  undefined8 local_2a0;
  undefined2 *local_298;
  undefined1 local_290;
  undefined1 local_288 [8];
  longlong local_280;
  longlong local_278;
  longlong local_270;
  undefined8 uStack_268;
  longlong *local_260;
  longlong *local_258;
  undefined2 local_250 [8];
  undefined8 uStack_240;
  undefined4 local_238;
  undefined4 uStack_234;
  undefined4 uStack_230;
  undefined4 uStack_22c;
  undefined1 local_228;
  undefined2 *local_220;
  undefined1 *local_218;
  undefined4 local_210 [2];
  undefined8 local_208;
  undefined4 local_200;
  undefined1 local_1f8 [32];
  undefined1 local_1d8;
  undefined1 local_1d0 [80];
  undefined2 local_180;
  undefined1 local_178;
  undefined7 uStack_177;
  undefined8 uStack_170;
  undefined8 local_168;
  undefined8 uStack_160;
  undefined1 local_158;
  longlong local_150;
  undefined8 uStack_148;
  undefined8 local_140;
  ulonglong uStack_138;
  longlong local_130;
  undefined8 uStack_128;
  undefined8 local_120;
  ulonglong uStack_118;
  longlong local_110;
  undefined8 uStack_108;
  undefined8 local_100;
  ulonglong uStack_f8;
  undefined4 local_e8;
  undefined8 local_e0;
  undefined4 local_d8;
  longlong local_d0;
  undefined8 uStack_c8;
  undefined8 local_c0;
  ulonglong local_b8;
  undefined1 local_b0;
  undefined1 local_a8 [32];
  longlong local_88;
  undefined8 local_80;
  undefined1 local_78 [32];
  ulonglong local_58;
  
  local_58 = DAT_1e5dd2f8b80 ^ (ulonglong)auStack_2c8;
  lVar5 = 0;
  uVar6 = 0;
  if ((param_5 != 0) && (param_5 != 1)) {
    if (param_5 == 2) {
      uVar6 = 4;
    }
    else if (param_5 == 3) {
      uVar6 = 5;
    }
    else {
      uVar6 = 3;
      if (param_5 == 4) {
        uVar6 = 6;
      }
    }
  }
  local_e8 = 0;
  local_e0 = 0;
  local_d8 = 0;
  uStack_c8 = 0;
  local_c0 = 0;
  local_b8 = 0xf;
  local_d0 = 0;
  local_288[0] = param_5 == 1;
  uStack_108 = 0;
  local_100 = 0;
  uStack_f8 = 0xf;
  local_110 = 0;
  local_180 = 0;
  local_b0 = param_4;
  FUN_1e5dcc0f400(&local_178,&local_110);
  local_158 = 0;
  uStack_128 = 0;
  local_120 = 0;
  uStack_118 = 0xf;
  local_130 = 0;
  local_270 = 0;
  uStack_268 = 0;
  local_270 = FUN_1e5dd09bee4(0x60);
  *(longlong *)local_270 = local_270;
  *(longlong *)(local_270 + 8) = local_270;
  *(longlong *)(local_270 + 0x10) = local_270;
  *(undefined2 *)(local_270 + 0x18) = 0x101;
  uStack_148 = 0;
  local_140 = 0;
  uStack_138 = 0xf;
  local_150 = 0;
  FUN_1e5dcc0f400(local_a8,&local_150);
  local_88 = 0;
  local_80 = 0;
  local_260 = &local_88;
  local_258 = &local_88;
  local_88 = FUN_1e5dd09bee4(0x60);
  *(longlong *)local_88 = local_88;
  *(longlong *)(local_88 + 8) = local_88;
  *(longlong *)(local_88 + 0x10) = local_88;
  *(undefined2 *)(local_88 + 0x18) = 0x101;
  FUN_1e5dd0a70d0(&local_88,&local_270);
  FUN_1e5dcc0f400(local_78,&local_130);
  local_280 = FUN_1e5dd09bee4(0xe0);
  uVar7 = 0xf;
  if (local_280 != 0) {
    local_220 = local_250;
    local_218 = local_1d0;
    local_250[0] = local_180;
    uStack_240 = uStack_170;
    local_238 = (undefined4)local_168;
    uStack_234 = local_168._4_4_;
    uStack_230 = (undefined4)uStack_160;
    uStack_22c = uStack_160._4_4_;
    local_168 = 0;
    uStack_160 = 0xf;
    local_178 = 0;
    local_228 = 0;
    uVar4 = FUN_1e5dd0a76e0(local_1d0,local_a8);
    local_210[0] = 0;
    local_208 = 0;
    local_200 = 0;
    FUN_1e5dcc0f400(local_1f8,&local_d0);
    local_1d8 = local_b0;
    local_290 = local_288[0];
    local_298 = local_250;
    local_2a8 = local_210;
    local_2a0 = uVar4;
    lVar5 = FUN_1e5dd0a7570(local_280,uVar6,param_2,param_3);
    uVar7 = local_b8;
  }
  plVar2 = *(longlong **)(*param_1 + 0x5c0);
  local_278 = lVar5;
  if (plVar2 != (longlong *)0x0) {
    (**(code **)(*plVar2 + 0x10))(plVar2,&local_278);
    lVar5 = local_278;
    if (local_278 != 0) {
      FUN_1e5dd0a7be0(local_278 + 0xa8);
      FUN_1e5dd0a7dd0(lVar5 + 0x58);
      FUN_1e5dd0a7c40(lVar5 + 0x18);
      thunk_FUN_1e5dcd2e250(lVar5,0xe0);
    }
    FUN_1e5dd0a7dd0(local_a8);
    if (0xf < uStack_138) {
      if (0xfff < uStack_138 + 1) {
        if (0x1f < (local_150 - *(longlong *)(local_150 + -8)) - 8U) {
                    /* WARNING: Subroutine does not return */
          FUN_1e5dd0c1ff4(*(longlong *)(local_150 + -8),uStack_138 + 0x28);
        }
      }
      thunk_FUN_1e5dcd2e250();
    }
    cVar1 = *(char *)((longlong)*(longlong **)(local_270 + 8) + 0x19);
    plVar2 = *(longlong **)(local_270 + 8);
    while (cVar1 == '\0') {
      FUN_1e5dcd0b010(&local_270,&local_270,plVar2[2]);
      plVar3 = (longlong *)*plVar2;
      FUN_1e5dcc06540(plVar2 + 4);
      thunk_FUN_1e5dcd2e250(plVar2,0x60);
      plVar2 = plVar3;
      cVar1 = *(char *)((longlong)plVar3 + 0x19);
    }
    thunk_FUN_1e5dcd2e250(local_270,0x60);
    if (0xf < uStack_118) {
      if (0xfff < uStack_118 + 1) {
        if (0x1f < (local_130 - *(longlong *)(local_130 + -8)) - 8U) {
                    /* WARNING: Subroutine does not return */
          FUN_1e5dd0c1ff4(*(longlong *)(local_130 + -8),uStack_118 + 0x28);
        }
      }
      thunk_FUN_1e5dcd2e250();
    }
    if (0xf < uStack_160) {
      if (0xfff < uStack_160 + 1) {
        lVar5 = *(longlong *)(CONCAT71(uStack_177,local_178) + -8);
        if (0x1f < (CONCAT71(uStack_177,local_178) - lVar5) - 8U) {
                    /* WARNING: Subroutine does not return */
          FUN_1e5dd0c1ff4(lVar5,uStack_160 + 0x28);
        }
      }
      thunk_FUN_1e5dcd2e250();
    }
    if (0xf < uStack_f8) {
      if (0xfff < uStack_f8 + 1) {
        if (0x1f < (local_110 - *(longlong *)(local_110 + -8)) - 8U) {
                    /* WARNING: Subroutine does not return */
          FUN_1e5dd0c1ff4(*(longlong *)(local_110 + -8),uStack_f8 + 0x28);
        }
      }
      thunk_FUN_1e5dcd2e250();
    }
    if (DAT_1e5dd3e5358 != (longlong *)0x0) {
      local_288[0] = 1;
      local_280 = param_3;
      if (DAT_1e5dd3e5358 == (longlong *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_1e5dd09d5fc();
      }
      (**(code **)(*DAT_1e5dd3e5358 + 0x10))(DAT_1e5dd3e5358,&local_280,local_288);
    }
    if (0xf < uVar7) {
      if (0xfff < uVar7 + 1) {
        if (0x1f < (local_d0 - *(longlong *)(local_d0 + -8)) - 8U) {
                    /* WARNING: Subroutine does not return */
          FUN_1e5dd0c1ff4(*(longlong *)(local_d0 + -8),uVar7 + 0x28);
        }
      }
      thunk_FUN_1e5dcd2e250();
    }
    return;
  }
                    /* WARNING: Subroutine does not return */
  FUN_1e5dd09d5fc();
}

